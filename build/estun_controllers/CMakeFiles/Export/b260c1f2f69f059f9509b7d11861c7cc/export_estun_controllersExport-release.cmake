#----------------------------------------------------------------
# Generated CMake target import file for configuration "Release".
#----------------------------------------------------------------

# Commands may need to know the format version.
set(CMAKE_IMPORT_FILE_VERSION 1)

# Import target "estun_controllers::estun_controllers" for configuration "Release"
set_property(TARGET estun_controllers::estun_controllers APPEND PROPERTY IMPORTED_CONFIGURATIONS RELEASE)
set_target_properties(estun_controllers::estun_controllers PROPERTIES
  IMPORTED_LOCATION_RELEASE "${_IMPORT_PREFIX}/lib/libestun_controllers.so"
  IMPORTED_SONAME_RELEASE "libestun_controllers.so"
  )

list(APPEND _cmake_import_check_targets estun_controllers::estun_controllers )
list(APPEND _cmake_import_check_files_for_estun_controllers::estun_controllers "${_IMPORT_PREFIX}/lib/libestun_controllers.so" )

# Commands beyond this point should not need to know the version.
set(CMAKE_IMPORT_FILE_VERSION)
