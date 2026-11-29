# generated from ament/cmake/core/templates/nameConfig.cmake.in

# prevent multiple inclusion
if(_estun_description_CONFIG_INCLUDED)
  # ensure to keep the found flag the same
  if(NOT DEFINED estun_description_FOUND)
    # explicitly set it to FALSE, otherwise CMake will set it to TRUE
    set(estun_description_FOUND FALSE)
  elseif(NOT estun_description_FOUND)
    # use separate condition to avoid uninitialized variable warning
    set(estun_description_FOUND FALSE)
  endif()
  return()
endif()
set(_estun_description_CONFIG_INCLUDED TRUE)

# output package information
if(NOT estun_description_FIND_QUIETLY)
  message(STATUS "Found estun_description: 0.9.0 (${estun_description_DIR})")
endif()

# warn when using a deprecated package
if(NOT "" STREQUAL "")
  set(_msg "Package 'estun_description' is deprecated")
  # append custom deprecation text if available
  if(NOT "" STREQUAL "TRUE")
    set(_msg "${_msg} ()")
  endif()
  # optionally quiet the deprecation message
  if(NOT estun_description_DEPRECATED_QUIET)
    message(DEPRECATION "${_msg}")
  endif()
endif()

# flag package as ament-based to distinguish it after being find_package()-ed
set(estun_description_FOUND_AMENT_PACKAGE TRUE)

# include all config extra files
set(_extras "")
foreach(_extra ${_extras})
  include("${estun_description_DIR}/${_extra}")
endforeach()
