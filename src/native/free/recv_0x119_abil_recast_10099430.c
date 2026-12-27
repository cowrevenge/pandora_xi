/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10099430 */
#define XI_TYPED
#include "recv_0x119_abil_recast_10099430.h"
#include "recv_0x119_abil_recast_inner_step_10226510.h"

/* not converted yet: recv_0x119_abil_recast_inner_step_a */
#ifdef XI_JUDGE32
#include "recv_0x119_abil_recast_inner_step_a_10222c00.h"
#define recv_0x119_abil_recast_inner_step_a(a0, a1, a2, a3) (recv_0x119_abil_recast_inner_step_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void recv_0x119_abil_recast_inner_step_a(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void recv_0x119_abil_recast(uint32_t param_1, uint32_t param_2, struct o_10099430_2 *param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (uintptr_t)(&g_10485724);
    uintptr_t puVar1;
    uintptr_t puVar2;
    puVar1 = (uintptr_t)(&g_10485724);
    puVar2 = (uintptr_t)(&param_3->p_4);
    do
    {
        ((struct o_10099430_v1 *)puVar1)->f_0 = ((struct o_100631b0_v34 *)puVar2)->f_0;
        ((struct o_10099430_v1 *)puVar1)->f_4 = ((struct o_100631b0_v34 *)puVar2)->f_4;
        puVar1 = (uintptr_t)((((struct o_10099430_v1 *)puVar1) + (1)));
        puVar2 = (uintptr_t)((((struct o_100631b0_v34 *)puVar2) + (1)));
    }
    while (puVar1 < (uintptr_t)(&g_1048581c));
    (recv_0x119_abil_recast_inner_step_a((uintptr_t)(&g_10485724), (uintptr_t)(&g_10485724), &pnx_callee_ecx, out_edx), 0u);
    g_1048581c = param_3->f_fc;
    g_10485820 = param_3->f_100;
    (recv_0x119_abil_recast_inner_step((uintptr_t)(&g_1048581c), (struct o_10003710_t3 *)(&g_10485724), &pnx_callee_ecx, out_edx), 0u);
    g_10485824.f_0_4 = (uint32_t)(g_10485824.f_0_4 | 1);
    return;
}

#undef recv_0x119_abil_recast_inner_step_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x119_abil_recast(a0, a1, a2, a3, a4, a5) recv_0x119_abil_recast((a0), (a1), (struct o_10099430_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
