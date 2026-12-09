/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10275690.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqMem_FindArena_10275690.h"

uint32_t SqMem_FindArena(uint32_t arg1)
{
uint32_t eax;
    uint32_t ecx;

    eax = 0x1099cef8u;
    ecx = 0u;
L_1027569b: ;
    if (arg1 < xi_ld32(XI_PTR(unsigned char *, eax) + (84))) goto L_102756a5;
    if (arg1 < xi_ld32(XI_PTR(unsigned char *, eax) + (92))) goto L_102756b0;
L_102756a5: ;
    if ((int32_t)(ecx + 1u) < 8)
    {
        eax = eax + 0x60u;
        ecx = ecx + 1u;
        goto L_1027569b;
    }
    eax = 0u;
L_102756b0: ;
    return eax;
    return eax;
}
