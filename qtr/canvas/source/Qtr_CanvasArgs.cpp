//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#include <Qtr_CanvasArgs.hpp>
#include <Qtr_Support_JsonWriter.hpp>


namespace Qtr::CanvasArgs
{
   std::ostream&
   operator<<(std::ostream& os, const DrawArc& value)
   {
      Qtr::Support::JsonWriter jos(os);
      jos << R"({"mbr":)" << value.mbr;
      jos << R"(, "angle":)" << value.angle;
      jos << R"(, "sweepAngle":)" << value.sweepAngle;
      jos << R"(, "useCenter":)" << value.useCenter;
      jos << R"(, "paint":)" << value.paint;
      jos << '}';
      return os;
   }

   std::ostream&
   operator<<(std::ostream& os, const DrawCircle& value)
   {
      Qtr::Support::JsonWriter jos(os);
      jos << R"({"center":)" << value.center;
      jos << R"(, "radius":)" << value.radius;
      jos << R"(, "paint":)" << value.paint;
      jos << '}';
      return os;
   }

   std::ostream&
   operator<<(std::ostream& os, const DrawLine& value)
   {
      Qtr::Support::JsonWriter jos(os);
      jos << R"({"fromOffset":)" << value.fromOffset;
      jos << R"(, "toOffset":)" << value.toOffset;
      jos << R"(, "paint":)" << value.paint;
      jos << '}';
      return os;
   }

   std::ostream&
   operator<<(std::ostream& os, const DrawOval& value)
   {
      Qtr::Support::JsonWriter jos(os);
      jos << R"({"mbr":)" << value.mbr;
      jos << R"(, "paint":)" << value.paint;
      jos << '}';

      return os;
   }

   std::ostream&
   operator<<(std::ostream& os, const DrawParagraph& value)
   {
      Qtr::Support::JsonWriter jos(os);
      jos << R"({"paragraph":)" << value.paragraph;
      jos << R"(, "offset":)" << value.offset;
      jos << '}';

      return os;
   }

   std::ostream&
   operator<<(std::ostream& os, const DrawPoints& value)
   {
      Qtr::Support::JsonWriter jos(os);
      jos << R"({"pointMode":)" << value.pointMode;
      jos << R"(, "offsets":)" << value.offsets;
      jos << R"(, "paint":)" << value.paint;
      jos << '}';

      return os;
   }

   std::ostream&
   operator<<(std::ostream& os, const DrawQuad& value)
   {
      Qtr::Support::JsonWriter jos(os);
      jos << R"({"p0":)" << value.p0;
      jos << R"(, "p1":)" << value.p1;
      jos << R"(, "p2":)" << value.p2;
      jos << R"(, "p3":)" << value.p3;
      jos << R"(, "paint":)" << value.paint;
      jos << '}';

      return os;
   }

   std::ostream&
   operator<<(std::ostream& os, const DrawRectangle& value)
   {
      Qtr::Support::JsonWriter jos(os);
      jos << R"({"mbr":)" << value.mbr;
      jos << R"(, "paint":)" << value.paint;
      jos << '}';

      return os;
   }

   std::ostream&
   operator<<(std::ostream& os, const DrawRRectangle& value)
   {
      Qtr::Support::JsonWriter jos(os);
      jos << R"({"rrectangle":)" << value.rrectangle;
      jos << R"(, "paint":)" << value.paint;
      jos << '}';

      return os;
   }

   std::ostream&
   operator<<(std::ostream& os, const DrawText& value)
   {
      Qtr::Support::JsonWriter jos(os);
      jos << R"({"textSpan":)" << value.textSpan;
      jos << R"(, "offset":)" << value.offset;
      jos << '}';

      return os;
   }

   std::ostream&
   operator<<(std::ostream& os, const DrawTriangle& value)
   {
      Qtr::Support::JsonWriter jos(os);
      jos << R"({"corners":)" << value.corners;
      jos << R"(, "paint":)" << value.paint;
      jos << '}';

      return os;
   }
}
