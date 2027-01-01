/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011d8d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "font_copy_block_routine_1011d8d0.h"

uint32_t font_copy_block_routine(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;

    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) != 0x20u)
    {
        esi = arg2;
        goto L_1011d8e2;
    }
    eax = in_eax;
    esi = arg2;
L_1011d8da: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) == 0x20u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        esi = esi + 1u;
        goto L_1011d8da;
    }
    esi = esi + 1u;
L_1011d8e2: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
        edx = in_edx;
        goto L_1011d930;
    }
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0)));
    if ((uint8_t)ecx == 0x20u)
    {
        eax = esi;
        goto L_1011d901;
    }
    eax = esi;
L_1011d8ef: ;
    if ((uint8_t)ecx == 0x2cu) goto L_1011d901;
    if ((uint8_t)ecx == 0u) goto L_1011d901;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != 0x20u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        eax = eax + 1u;
        goto L_1011d8ef;
    }
    eax = eax + 1u;
L_1011d901: ;
    if ((int32_t)(eax - esi) <= 0)
    {
        edx = eax - esi;
        goto L_1011d930;
    }
    edx = eax - esi;
    if ((int32_t)edx > 63) goto L_1011d930;
    edi = arg1;
    ecx = edx >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = edx & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, arg1 + edx), (uint8_t)(0u));
    *out_edx = edx;
    return eax;
L_1011d930: ;
    *out_edx = edx;
    return 0u;
    return eax;
}
