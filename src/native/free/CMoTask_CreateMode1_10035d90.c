/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10035d90 */
#define XI_TYPED
#include "CMoTask_CreateMode1_10035d90.h"
#include "CMoTask_CtorByMode_10035a00.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "glow_tasks_walk_100749b0.h"

uintptr_t CMoTask_CreateMode1(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10010d20_v747 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10035db3;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10035dca;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10035dd3;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = ((struct o_10010d20_v747 *)(XI_AT(-20) Mem_AllocFromArea(((void *)(*out_ecx)), 0x48u, 4u, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
    t2 = (*out_edx);
    t3 = YmTask_fn_100748f0(t1, t2, out_edx);
    t4 = (*out_edx);
    g_1047d13c = (uint8_t)1u;
    if (t1 == 0)
    {
        eax = t3;
    }
    else
    {
        edx = t4;
        esi = (uintptr_t)t1;
    E_10035db3:;
        t5 = (XI_AT(-20) CMoTask_CtorByMode((struct o_10035a00_0 *)esi, arg1, arg2, 1u, arg2, edx, out_edx));
        t6 = (*out_edx);
        if (t5 == 0)
        {
            eax = t5;
        }
        else
        {
            eax = t5;
            edx = t6;
        E_10035dca:;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t7 = ((XI_AT(-12) glow_tasks_walk(eax, 5u, reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            eax = t7;
        }
    }
E_10035dd3:;
    *out_esi = in_esi;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoTask_CreateMode1(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) CMoTask_CreateMode1(((a0) == 0x10035db3u ? 1u : (a0) == 0x10035dcau ? 2u : (a0) == 0x10035dd3u ? 3u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
