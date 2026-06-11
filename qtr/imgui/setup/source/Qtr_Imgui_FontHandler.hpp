//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <imgui.h>

#include <map>
#include <string>
#include <utility>
#include <vector>

namespace Qtr::Imgui
{
   class FontHandler
   {
    public:
      enum FontDataType
      {
         memoryCompressedTtf,
         fileTtf
      };

      struct FontId
      {
         std::string name{};
         int         size{};
         bool        operator<(const FontId&) const;
      };

      void registerType(std::string name, const void* fontData, int fontDataSize, FontDataType = memoryCompressedTtf);
      void registerType(std::string name, std::string ttfFilePath);

      bool loadFont(std::string name, int pixelHeight);

      auto   fontTypes() const -> std::vector<std::string>;
      auto   loadedFonts(std::string fonTypeName) const -> std::vector<int>;
      FontId getDefaultFont() const;

      auto getFont(std::string name, int size) -> std::pair<ImFont*, int>;

    private:
      struct FontTypeInfo
      {
         const void*  fontData{};
         int          fontDataSize{};
         FontDataType fontDataType{};
         std::string  ttfFilepath{};
      };

      std::map<std::string, FontTypeInfo> m_fontTypes;

      FontId                    m_defaultFont{};
      std::map<FontId, ImFont*> m_fontMap{};
   };
}
