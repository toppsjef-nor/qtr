//
// Copyright 2026 Dag Gunnar Asperud
// Licence: 3-Clause BSD License
//
#pragma once

#include <Qtr_Support_JsonWriter.hpp>
#include <cstring>
#include <iostream>

namespace Qtr::Support
{
   static inline bool showDebug = true;

   inline const char* getFilename(const char* filepath)
   {
      const char* del = std::strrchr(filepath, '/');
      if (del != nullptr)
      {
         return del + 1;
      }
      return filepath;
   }
}

#define QTR_DEB_OFF() ::Qtr::Support::showDebug = false;
#define QTR_DEB_ON()  ::Qtr::Support::showDebug = true;

#define QTR_DEB(txt) \
      if (::Qtr::Support::showDebug)\
      {                             \
         Qtr::Support::JsonWriter(std::cout) << Qtr::Support::getFilename(__FILE__)   \
             << "[" << __LINE__ << "]  " << __FUNCTION__ << "()    " << txt << std::endl;  \
      }


#define QTR_PASS()    QTR_DEB("pass")
#define QTR_DEBE(exp) QTR_DEB(#exp << " => " << (exp))
