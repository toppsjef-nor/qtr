//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_Imgui_FontHandler.hpp>
#include <iostream>

namespace Qtr::Imgui
{
   void
   FontHandler::registerType(std::string  name, //
                             const void*  fontData,
                             int          fontDataSize,
                             FontDataType fontDataType)
   {
      m_fontTypes[name] = FontTypeInfo{fontData, fontDataSize, fontDataType};
   }

   void
   FontHandler::registerType(std::string name, std::string ttfFilePath)
   {
      m_fontTypes[name] = FontTypeInfo{nullptr, 0, FontDataType::fileTtf, ttfFilePath};
   }

   bool
   FontHandler::loadFont(std::string name, int pixelHeight)
   {
      std::cout << "loadFont " << name << "  " << pixelHeight << std::endl;

      auto fontType = m_fontTypes.find(name);
      if (fontType == m_fontTypes.cend())
      {
         return false;
      }

      const auto fontData = fontType->second;

      ImFont* font{};

      if (fontData.fontData != nullptr)
      {
         font = ::ImGui::GetIO().Fonts->AddFontFromMemoryCompressedTTF(fontData.fontData, //
                                                                       fontData.fontDataSize,
                                                                       pixelHeight);
      }
      if (fontData.ttfFilepath != "")
      {
         font = ::ImGui::GetIO().Fonts->AddFontFromFileTTF(fontData.ttfFilepath.c_str(), pixelHeight);
         std::cout << "Load file " << fontData.ttfFilepath << "  " << (font != nullptr) << std::endl;
      }

      if (font != nullptr)
      {
         m_fontMap[FontId{name, pixelHeight}] = font;
      }

      return font != nullptr;
   }

   std::vector<std::string>
   FontHandler::fontTypes() const
   {
      auto result = std::vector<std::string>{};
      for (const auto& m : m_fontTypes)
      {
         result.push_back(m.first);
      }
      return result;
   }

   std::vector<int>
   FontHandler::loadedFonts(std::string fontTypeName) const
   {
      auto result = std::vector<int>{};
      for (const auto& m : m_fontMap)
      {
         if (m.first.name == fontTypeName)
         {
            result.push_back(m.first.size);
         }
      }
      return result;
   }

   std::pair<ImFont*, int>
   FontHandler::getFont(std::string name, int size)
   {
      // find nearest that is greater or equal, or hreatest if smaller only

      std::pair<ImFont*, int> result{nullptr, 0};

      for (auto [key, body] : m_fontMap)
      {
         if (key.name == name)
         {
            if ((result.second < size) && (key.size > result.second))
            {
               result.second = key.size;
               result.first  = body;
            }
            else if ((result.second > size) && (key.size < result.second) && (key.size >= size))
            {
               result.second = key.size;
               result.first  = body;
            }
         }
      }

      return result;
   }

   bool
   FontHandler::FontId::operator<(const FontId& rhs) const
   {
      if (name == rhs.name)
         return size < rhs.size;

      return name < rhs.name;
   }

}
