/**
 * \file config.h
 * \brief Angband configuration for Windows builds (Visual Studio)
 *
 * This file provides the necessary configuration defines for building
 * Angband on Windows with Visual Studio.
 */

#ifndef INCLUDED_CONFIG_H
#define INCLUDED_CONFIG_H

/*
 * Package information
 */
#define PACKAGE "angband"
#define VERSION "4.2.5"
#define PACKAGE_NAME "Angband"
#define PACKAGE_STRING "Angband 4.2.5"
#define PACKAGE_VERSION "4.2.5"
#define PACKAGE_BUGREPORT "bugs@rephial.org"

/*
 * Use the Windows interface
 */
#define USE_WIN 1

/*
 * Use private paths for save/score files (in user's AppData)
 * This is defined via preprocessor in the project settings
 */
/* #define USE_PRIVATE_PATHS 1 */

/*
 * Windows has these standard headers
 * Note: HAVE_FCNTL_H and HAVE_STAT are already defined in h-basic.h
 */
#define HAVE_STDINT_H 1
#define HAVE_STDBOOL_H 1
/* HAVE_FCNTL_H and HAVE_STAT defined in h-basic.h */

/*
 * Sound support - enabled via preprocessor in project settings
 */
/* #define SOUND 1 */

#endif /* INCLUDED_CONFIG_H */
