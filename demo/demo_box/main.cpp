#include <Qtr_Imgui_Setup.hpp>
#include <Qtr_ImGuiFont_RobotoMedium.hpp>

#include <Qtr_Demo_all.hpp>

#include <chrono>
#include <thread>

int
main(int, char**)
{
   auto guiSetup = Qtr::Imgui::Setup{};
   guiSetup.getFonthandler().registerType(Qtr::ImGuiFont::RobotoMedium::name,
                                          Qtr::ImGuiFont::RobotoMedium::compressed_data,
                                          Qtr::ImGuiFont::RobotoMedium::compressed_size);


   for (auto size : {200})
   {
      guiSetup.getFonthandler().loadFont(Qtr::ImGuiFont::RobotoMedium::name, size);
      guiSetup.getFonthandler().loadFont("SourceCodePro-Medium", size);
   }

   auto myProgramCg    = std::make_shared<Qtr::Demo::ColoredBox>();
   auto myProgramOval  = std::make_shared<Qtr::Demo::Oval>();
   auto myProgramStack = std::make_shared<Qtr::Demo::Stack>();
   guiSetup.initRun(myProgramStack);
   while (guiSetup.runStep())
   {
      std::this_thread::sleep_for(std::chrono::milliseconds{20});
   }

   return 0;
}
