/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011d940 */
#define XI_TYPED
#include "font_decode_char_1011d940.h"
#include "Sjis_ToJisIndex_1011c940.h"
#include "char_is_double_byte_lead_1011da80.h"

uintptr_t font_decode_char(void *self, struct o_1011d050_v19 *arg1, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (char_is_double_byte_lead((uintptr_t)arg1, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 1u)
    {
        ecx = t2;
        edx = t3;
        goto L_1011d95b;
    }
    edx = t3;
    *out_edx = edx;
    return ((uint32_t)((int8_t)arg1->f_0)) - 0x20u;
L_1011d95b:;
    *out_edx = edx;
    t4 = Sjis_ToJisIndex(0u, (struct o_1011c940_1 *)arg1, in_eax, ecx, out_edx);
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define font_decode_char(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)font_decode_char((void *)(uintptr_t)(a0), (struct o_1011d050_v19 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
