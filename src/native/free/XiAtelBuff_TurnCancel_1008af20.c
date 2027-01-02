/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008af20 */
#define XI_TYPED
#include "XiAtelBuff_TurnCancel_1008af20.h"

void XiAtelBuff_TurnCancel(struct o_1008af20_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    struct o_1008af20_v3 *t1;
    struct o_1008af20_v5 *t2;
    uintptr_t t3;
    struct o_1008af20_v3 *t4;
    if ((((uint32_t)param_1->f_120 >> 8u) & 2u) != 0u)
    {
        t1 = param_1->f_a0;
        reg_eax = (uintptr_t)t1->f_0;
        t2 = t1->f_0;
        t3 = XI_CALL((uintptr_t)t2->a_0[5].f_44, 0x12u, (uintptr_t)0u, (uintptr_t)t1, (uintptr_t)0u, 2u, (uintptr_t)0x306c7440u, (uintptr_t)t1);
        eax = t3;
        t4 = param_1->f_a0;
        XI_CALL((uintptr_t)t4->f_0->a_0[5].f_44, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 2u, (uintptr_t)0x30727440u, (uintptr_t)t4);
    }
    reg_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_TurnCancel(a0, a1, a2, a3) XiAtelBuff_TurnCancel((struct o_1008af20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
