
#ifndef CQHPP_EXPORT_H
#define CQHPP_EXPORT_H

#ifdef CQHPP_STATIC_DEFINE
#  define CQHPP_EXPORT
#  define CQHPP_NO_EXPORT
#else
#  ifndef CQHPP_EXPORT
#    ifdef cqhpp_EXPORTS
        /* We are building this library */
#      define CQHPP_EXPORT 
#    else
        /* We are using this library */
#      define CQHPP_EXPORT 
#    endif
#  endif

#  ifndef CQHPP_NO_EXPORT
#    define CQHPP_NO_EXPORT 
#  endif
#endif

#ifndef CQHPP_DEPRECATED
#  define CQHPP_DEPRECATED __attribute__ ((__deprecated__))
#endif

#ifndef CQHPP_DEPRECATED_EXPORT
#  define CQHPP_DEPRECATED_EXPORT CQHPP_EXPORT CQHPP_DEPRECATED
#endif

#ifndef CQHPP_DEPRECATED_NO_EXPORT
#  define CQHPP_DEPRECATED_NO_EXPORT CQHPP_NO_EXPORT CQHPP_DEPRECATED
#endif

/* NOLINTNEXTLINE(readability-avoid-unconditional-preprocessor-if) */
#if 0 /* DEFINE_NO_DEPRECATED */
#  ifndef CQHPP_NO_DEPRECATED
#    define CQHPP_NO_DEPRECATED
#  endif
#endif

#endif /* CQHPP_EXPORT_H */
