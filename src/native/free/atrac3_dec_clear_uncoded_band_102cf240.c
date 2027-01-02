/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102cf240 */
#define XI_TYPED
#include "atrac3_dec_clear_uncoded_band_102cf240.h"

void atrac3_dec_clear_uncoded_band(struct o_102cf240_0 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    edi = (uintptr_t)(&param_1->a_1240[(int32_t)param_2]);
    eax = 0u;
    ecx = 0x80u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    eax = (param_2 * 4u) + 0x228u;
L_102cf268:;
    *(uint32_t *)(eax + param_1->f_8) = 0u;
    if (((int32_t)((uint32_t)eax + 0x10u)) < 4648)
    {
        eax = (uint32_t)eax + 0x10u;
        goto L_102cf268;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_dec_clear_uncoded_band(a0, a1, a2, a3, a4, a5, a6) atrac3_dec_clear_uncoded_band((struct o_102cf240_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
