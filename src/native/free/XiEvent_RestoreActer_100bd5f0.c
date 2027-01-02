/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bd5f0 */
#define XI_TYPED
#include "XiEvent_RestoreActer_100bd5f0.h"
#include "CXiSkeletonActor_ReleaseListEntriesMatching_100d44b0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "XiAtelBuff_KillLastAction_10087d40.h"
#include "XiAtelBuff_StopMouth_10087e40.h"
#include "XiSkeletonActor_fn_100d5430_100d5430.h"
#include "operator_delete_10311bf0.h"

uintptr_t XiEvent_RestoreActer(uintptr_t self, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = self;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = ((struct o_100bd5f0_0 *)self)->f_4;
    t2 = ((struct o_100bd5f0_0 *)self)->f_0;
    ((struct o_100bd5f0_0 *)self)->f_8 = t1;
    t3 = ((struct o_100bd5f0_0 *)self)->f_25c;
    ((struct o_100bd5f0_0 *)self)->f_2 = (uint16_t)((uint16_t)t2);
    if (t3 == 0u)
    {
        eax = t3;
    }
    else
    {
        eax = t3;
        ecx = ((uint32_t)self & 0xffff0000u) | t2;
        *out_eax = eax;
        t4 = (uint32_t)(XI_AT(-16) operator_delete(eax, &pnx_callee_eax, &reg_ecx));
        eax = t4;
    }
    ((struct o_100bd5f0_0 *)self)->f_25c = 0u;
    if (g_10480af0.a_0[((struct o_100bd5f0_0 *)self)->f_2] != 0)
    {
        ecx = g_10480af0.a_0[((struct o_100bd5f0_0 *)self)->f_2];
        edx = ((struct o_100bd5f0_0 *)self)->f_2;
        if (((struct o_10077950_v12 *)ecx)->f_a0 != 0)
        {
            edi = ((struct o_10077950_v12 *)ecx)->f_a0;
            *out_edx = edx;
            (XI_AT(-12) XiAtelBuff_KillLastAction((struct o_10087d40_0 *)ecx, (*out_eax), &pnx_callee_eax));
            t5 = (*out_edx);
            t6 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_100bd5f0_0 *)self)->f_2])->f_12c & 0xfffeffffu;
            ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_100bd5f0_0 *)self)->f_2])->f_12c = t6;
            t7 = g_10480af0.a_0[((struct o_100bd5f0_0 *)self)->f_2];
            t8 = CYyObject_IsKindOf((uintptr_t *)edi, (uintptr_t)(&g_10330ebc), t5, &pnx_callee_eax, out_edx);
            if (((uint8_t)t8) == 0u)
            {
                eax = t8;
            }
            else
            {
                t9 = ((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_100bd5f0_0 *)self)->f_2])->f_12c & 0xffff00ffu) | ((((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_100bd5f0_0 *)self)->f_2])->f_12c >> 8u) & 0xfcu) << 8u);
                ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_100bd5f0_0 *)self)->f_2])->f_12c = t9;
                t10 = g_10480af0.a_0[((struct o_100bd5f0_0 *)self)->f_2];
                t11 = ((struct o_100bd5f0_0 *)self)->f_2;
                ((struct o_10077950_v12 *)t10)->f_148 = (uint16_t)0xffffu;
                *out_eax = t10;
                {
                    pnx_callee_eax = (*out_eax);
                    *out_edx = t11;
                    pnx_callee_esi = reg_esi;
                    t12 = (uint32_t)(XiAtelBuff_StopMouth((struct o_10087e40_0 *)g_10480af0.a_0[((struct o_100bd5f0_0 *)self)->f_2], &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
                }
                t13 = (*out_edx);
                (XI_AT(-16) CXiSkeletonActor_ReleaseListEntriesMatching((struct o_100d44b0_0 *)edi, 2u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
                t14 = ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_100bd5f0_0 *)self)->f_2])->f_1a8;
                ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_100bd5f0_0 *)self)->f_2])->f_1a4 = t14;
                ((struct o_100983a0_v17 *)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_100bd5f0_0 *)self)->f_2])->f_a0)->f_7d8 = 0x20202020u;
                *out_eax = g_10480af0.a_0[((struct o_100bd5f0_0 *)self)->f_2];
                t15 = g_10480af0.a_0[((struct o_100bd5f0_0 *)self)->f_2];
                t16 = XiSkeletonActor_fn_100d5430((struct o_100d5430_0 *)((struct o_10077950_v12 *)t15)->f_a0, 0u, out_edx);
                eax = t16;
            }
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_RestoreActer(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) XiEvent_RestoreActer((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
