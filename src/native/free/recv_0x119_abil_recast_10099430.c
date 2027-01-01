/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10099430 */
#define XI_TYPED
#include "recv_0x119_abil_recast_10099430.h"
#include "recv_0x119_abil_recast_inner_step_10226510.h"
#include "recv_0x119_abil_recast_inner_step_a_10222c00.h"

void recv_0x119_abil_recast(uint32_t param_1, uint32_t param_2, struct o_10099430_2 *param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    eax = (uintptr_t)(&g_10485724);
    ecx = (uintptr_t)(&param_3->p_4);
L_1009943d:;
    ((struct o_1003f440_v384 *)eax)->f_0 = ((struct o_1003f440_v384 *)ecx)->f_0;
    t1 = ((struct o_1003f440_v384 *)ecx)->f_4;
    ((struct o_1003f440_v384 *)eax)->f_4 = t1;
    if ((uintptr_t)((((struct o_1003f440_v384 *)eax) + (1))) < (uintptr_t)(&g_1048581c))
    {
        eax = (uintptr_t)((((struct o_1003f440_v384 *)eax) + (1)));
        ecx = (uintptr_t)((((struct o_1003f440_v384 *)ecx) + (1)));
        goto L_1009943d;
    }
    eax = (uintptr_t)((((struct o_1003f440_v384 *)eax) + (1)));
    ecx = (uintptr_t)((((struct o_1003f440_v384 *)ecx) + (1)));
    edx = t1;
    *out_edx = edx;
    recv_0x119_abil_recast_inner_step_a((uintptr_t)(&g_10485724), (uint32_t)(*out_eax), out_ecx, out_edx);
    t2 = (uint32_t)(*out_edx);
    edx = t2;
    t3 = param_3->f_fc;
    g_1048581c.f_0 = t3;
    t4 = param_3->f_100;
    *((uint32_t *)&g_1048581c.p_4) = t4;
    *out_eax = t3;
    *out_ecx = t4;
    *out_edx = edx;
    t5 = recv_0x119_abil_recast_inner_step((struct o_10003710_t3 *)(&g_1048581c), (uint32_t)(*out_eax), out_ecx, out_edx);
    t6 = (uint32_t)(*out_ecx);
    t7 = (uint32_t)(*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    g_10485824.f_0_1 = (uint8_t)(g_10485824.f_0_1 | 1u);
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = (((uint32_t)eax) & 0xffffff00u) | 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x119_abil_recast(a0, a1, a2, a3, a4, a5) recv_0x119_abil_recast((a0), (a1), (struct o_10099430_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
