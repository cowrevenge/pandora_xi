/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10103870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntGameInit_inner_step_10103870.h"

uint32_t ntGameInit_inner_step(unsigned char *self, uint32_t arg1, uint32_t arg2)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;

    eax = 0u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = arg2;
    esi = arg1;
    edi = 0u;
L_1010387e: ;
    if (edi != 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
        goto L_1010389e;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
    if ((uint8_t)ecx == 0x20u) goto L_101038af;
    if ((uint8_t)ecx == 0u) goto L_101038af;
    if ((uint8_t)ecx == 9u) goto L_101038af;
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)ecx));
    eax = eax + 1u;
    edx = edx + 1u;
    esi = esi + 1u;
    edi = 1u;
    goto L_1010387e;
L_1010389e: ;
    if ((uint8_t)ecx == 0x20u) goto L_101038b3;
    if ((uint8_t)ecx == 0u) goto L_101038b3;
    if ((uint8_t)ecx == 9u) goto L_101038b3;
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)ecx));
    esi = esi + 1u;
L_101038af: ;
    eax = eax + 1u;
    edx = edx + 1u;
    goto L_1010387e;
L_101038b3: ;
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0u));
    return eax;
    return eax;
}
