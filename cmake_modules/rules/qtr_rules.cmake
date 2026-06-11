#
# Copyright 2026 Dag Gunnar Asperud
# Licence: 3-Clause BSD License
#

function(qtr_lib_test)

   set(options        -EXE)
   set(multiValueArgs -CPP -DEPENDS)

   cmake_parse_arguments(ARGS "${options}" "${oneValueArgs}" "${multiValueArgs}" ${ARGN})

   list(GET ARGN 0 lib_test_name)

   add_library(               ${lib_test_name} OBJECT  ${ARGS_-CPP})
   target_link_libraries(     ${lib_test_name} PUBLIC  ${ARGS_-DEPENDS})
   target_include_directories(${lib_test_name} PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})

   set_property(TARGET ${lib_test_name} PROPERTY FOLDER  _LIB/TEST)
   set_property(TARGET ${lib_test_name} PROPERTY DEPENDS ${ARGS_DEPENDS})

   if (ARGS_-EXE)
      add_executable(       test_${lib_test_name})
      target_link_libraries(test_${lib_test_name}  PUBLIC ${lib_test_name})

      set_property(TARGET test_${lib_test_name} PROPERTY FOLDER  _EXE/TEST)
      set_property(TARGET test_${lib_test_name} PROPERTY DEPENDS ${lib_test_name})
   endif()
endfunction()


function(qtr_lib)

   set(multiValueArgs -CPP -HPP -DEPENDS -INCLUDES)

   cmake_parse_arguments(ARGS "${options}" "${oneValueArgs}" "${multiValueArgs}" ${ARGN})

   list(GET ARGN 0 lib_name)

   if ("${ARGS_-CPP}" STREQUAL "")
      add_library(               ${lib_name} INTERFACE ${ARGS_-HPP} )
      target_link_libraries(     ${lib_name} INTERFACE ${ARGS_-DEPENDS})
      target_include_directories(${lib_name} INTERFACE ${CMAKE_CURRENT_SOURCE_DIR} ${ARGS_-INCLUDES})
   else()
      add_library(               ${lib_name}        ${ARGS_-CPP}   ${ARGS_-HPP} )
      target_include_directories(${lib_name} PUBLIC ${CMAKE_CURRENT_SOURCE_DIR} ${ARGS_-INCLUDES})
      target_link_libraries     (${lib_name} PUBLIC ${ARGS_-DEPENDS})
   endif()

   set_property(TARGET ${lib_name} PROPERTY FOLDER _LIB)
   set_target_properties(${lib_name} PROPERTIES DEPENDS "${ARGS_-DEPENDS}")

endfunction()


function(qtr_exe)
   set(oneValueArgs -FOLDER)
   set(multiValueArgs -CPP -HPP -DEPENDS -INCLUDES)

   cmake_parse_arguments(ARGS "${options}" "${oneValueArgs}" "${multiValueArgs}" ${ARGN})

   list(GET ARGN 0 name)

   add_executable(${name}
      ${ARGS_-CPP})

   if (NOT "${ARGS_-DEPENDS}" STREQUAL "")
      target_link_libraries(${name} ${ARGS_-DEPENDS})
   endif()
   
   target_include_directories(${name} PUBLIC ${CMAKE_CURRENT_LIST_DIR} ${ARGS-INCLUDES})

   if (NOT "${ARGS_-FOLDER}" STREQUAL "")
      set_property(TARGET ${name} PROPERTY FOLDER ${ARGS_-FOLDER})
   else()
      set_property(TARGET ${name} PROPERTY FOLDER _EXE)
   endif()

   set_property(TARGET ${name} PROPERTY DEPENDS ${ARGS_-DEPENDS})

endfunction()
