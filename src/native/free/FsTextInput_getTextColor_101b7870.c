/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b7870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_getTextColor_101b7870.h"

uint32_t FsTextInput_getTextColor(uint32_t arg)
{
const uint32_t b = arg & 0xFFu;
    uint32_t eax = (b & 0x80u) ? (b | 0xFFFFFF00u) : b;

    /* 101b7875: dec eax */
    eax = eax - 1u;
    /* 101b7876: je 0x101b7888 */
    if (eax == 0u)
    {
        /* 101b7888: mov al, 0x67 */
        return (eax & 0xFFFFFF00u) | 0x67u;
    }

    /* 101b7878: dec eax */
    eax = eax - 1u;
    /* 101b7879: je 0x101b787e */
    if (eax == 0u)
    {
        /* 101b787e: mov al, 0x66 */
        return (eax & 0xFFFFFF00u) | 0x66u;
    }

    /* 101b787b: dec eax */
    eax = eax - 1u;
    /* 101b787c: je 0x101b7883 */
    if (eax == 0u)
    {
        /* 101b7883: mov al, 0x68 */
        return (eax & 0xFFFFFF00u) | 0x68u;
    }

    /* 101b787e: mov al, 0x66 */
    return (eax & 0xFFFFFF00u) | 0x66u;
    return eax;
}
