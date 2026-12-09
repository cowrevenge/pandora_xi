/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bb100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWordCompletion_IsEntryValid_101bb100.h"

uint32_t FsWordCompletion_IsEntryValid(uint32_t arg1)
{
uint32_t eax;

    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (436)) != 0x2eu) goto L_101bb110;
    return arg1 & 0xffffff00u;
L_101bb110: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) < 0x7400u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        goto L_101bb123;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    if (eax >= 0xffffu) goto L_101bb123;
    return eax & 0xffffff00u;
L_101bb123: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
