#----------------------------------------------------------------
# Generated CMake target import file for configuration "Release".
#----------------------------------------------------------------

# Commands may need to know the format version.
set(CMAKE_IMPORT_FILE_VERSION 1)

# Import target "estun_libs::estun_servo_stream_engine" for configuration "Release"
set_property(TARGET estun_libs::estun_servo_stream_engine APPEND PROPERTY IMPORTED_CONFIGURATIONS RELEASE)
set_target_properties(estun_libs::estun_servo_stream_engine PROPERTIES
  IMPORTED_LINK_DEPENDENT_LIBRARIES_RELEASE "estun_motion_shared"
  IMPORTED_LOCATION_RELEASE "${_IMPORT_PREFIX}/lib/libestun_servo_stream_engine.so"
  IMPORTED_SONAME_RELEASE "libestun_servo_stream_engine.so"
  )

list(APPEND _cmake_import_check_targets estun_libs::estun_servo_stream_engine )
list(APPEND _cmake_import_check_files_for_estun_libs::estun_servo_stream_engine "${_IMPORT_PREFIX}/lib/libestun_servo_stream_engine.so" )

# Commands beyond this point should not need to know the version.
set(CMAKE_IMPORT_FILE_VERSION)
