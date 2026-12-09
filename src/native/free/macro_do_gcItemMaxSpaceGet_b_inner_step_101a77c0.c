/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a77c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "macro_do_gcItemMaxSpaceGet_b_inner_step_101a77c0.h"

uint32_t macro_do_gcItemMaxSpaceGet_b_inner_step(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;

    eax = arg4 + 2u;
    ecx = 0u;
L_101a77d9: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (-2)) >> 2u != arg1) goto L_101a77ef;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (-1)) != (uint8_t)arg2) goto L_101a77ef;
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) == (uint16_t)arg3) goto L_101a77fe;
L_101a77ef: ;
    if ((int32_t)(ecx + 1u) < 16)
    {
        eax = eax + 4u;
        ecx = ecx + 1u;
        goto L_101a77d9;
    }
    eax = eax + 4u;
    *out_edx = (in_edx & 0xffffff00u) | (uint8_t)arg2;
    return eax & 0xffffff00u;
L_101a77fe: ;
    *out_edx = (in_edx & 0xffffff00u) | (uint8_t)arg2;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
