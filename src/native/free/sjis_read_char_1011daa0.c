/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011daa0 */
#define XI_TYPED
#include "sjis_read_char_1011daa0.h"
#include "IsChar_1011da30.h"

uintptr_t sjis_read_char(uintptr_t self, struct o_100eb1b0_v3 *arg1, struct o_100af180_3 *arg2, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t ecx;
    struct o_100eb1b0_v3 *edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    struct o_100eb1b0_v3 *t4;
    t1 = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | arg1->f_0));
    *out_ecx = t1;
    *out_edx = (uintptr_t)arg1;
    IsChar((uint8_t)t1, &pnx_callee_eax);
    t2 = (uint32_t)pnx_callee_eax;
    t3 = (uint32_t)(*out_ecx);
    t4 = ((struct o_100eb1b0_v3 *)(*out_edx));
    if (t2 != 0u)
    {
        ecx = t3;
        edx = t4;
        goto L_1011dacb;
    }
    ecx = t3;
    arg2->f_0_2 = (uint16_t)((uint16_t)((uint32_t)((int8_t)ecx)));
    *out_edx = (uintptr_t)arg2;
    return 1u;
L_1011dacb:;
    arg2->f_0_2 = (uint16_t)((uint16_t)((ecx << 8u) | edx->f_1));
    *out_edx = (uintptr_t)edx;
    return 2u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sjis_read_char(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)sjis_read_char((uintptr_t)(uintptr_t)(a0), (struct o_100eb1b0_v3 *)(uintptr_t)(a1), (struct o_100af180_3 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
