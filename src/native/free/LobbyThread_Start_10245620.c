/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245620 */
#define XI_TYPED
#include "LobbyThread_Start_10245620.h"
#include "CYyObject_Init_10039440.h"
#include "Mem_AllocDefault_1002c890.h"
#include "sa_task_init_100394d0.h"

void LobbyThread_Start(uintptr_t param_1, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t edx;
    struct o_10245620_t3 *t1;
    uint32_t t2;
    struct o_10245620_t3 *t3;
    uint32_t t4;
    *out_edx = in_edx;
    t1 = ((struct o_10245620_t3 *)(XI_AT(-8) Mem_AllocDefault(0x2cu, (*out_edx), out_ecx, out_edx)));
    t2 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t1;
    edx = t2;
    if (((struct o_10245620_t3 *)eax) == 0)
    {
        eax = 0u;
    }
    else
    {
        *out_eax = (uintptr_t)((struct o_10245620_t3 *)eax);
        *out_edx = edx;
        t3 = (CYyObject_Init((struct o_10039440_0 *)((struct o_10245620_t3 *)eax), &pnx_callee_eax, out_ecx, out_edx), ((struct o_10245620_t3 *)pnx_callee_eax));
        t4 = (uint32_t)(*out_edx);
        eax = (uintptr_t)t3;
        edx = t4;
    }
    *((struct o_100108b0_v26 **)&g_10668c78.a_0[0].p_420) = (struct o_100108b0_v26 *)((struct o_100394d0_v35 *)eax);
    ((XI_AT(-16) sa_task_init(0u, (struct o_100394d0_1 *)((struct o_100394d0_v35 *)eax), (uintptr_t)c_10245670, 0u, 0u, (*out_eax), reg_edi, (uint32_t)(*out_edx), reg_esi, (struct o_100394d0_1 *)reg_edi, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    *((uintptr_t *)&g_10668c78.a_0[0].p_42c) = 0u;
    *((uintptr_t *)&g_10668c78.a_0[0].p_430) = param_1;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyThread_Start(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) LobbyThread_Start((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
