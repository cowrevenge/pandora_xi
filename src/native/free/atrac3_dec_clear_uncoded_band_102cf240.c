/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102cf240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_dec_clear_uncoded_band_102cf240.h"

void atrac3_dec_clear_uncoded_band(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;

    edi = param_1 + (param_2 << 9u) + 0x1240u;
    eax = 0u;
    ecx = 0x80u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (0u ? (uint32_t)-4 : 4u); ecx--; }
    eax = param_2 * 4u + 0x228u;
L_102cf268: ;
    xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, param_1 + 8u))), (uint32_t)(0u));
    if ((int32_t)(eax + 0x10u) < 4648)
    {
        eax = eax + 0x10u;
        goto L_102cf268;
    }
    return;
}
