/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f0450 */
#define XI_TYPED
#include "gcMainEnd_100f0450.h"
#include "FDtXiTerminate_10114e30.h"
#include "XiSkeletonActor_IsDirectionLock_c_wrapper_100e1770.h"
#include "gcLoginProcBreak_100edef0.h"
#include "gcPolMessageTerm_100f76d0.h"
#include "gcZoneEnd_100f9db0.h"

uint32_t gcMainEnd(void *self, uintptr_t in_eax, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t2;
    void *t3;
    uintptr_t t4;
    uintptr_t t5;
    void *t6;
    uintptr_t t7;
    void *t8;
    uintptr_t t9;
    if (g_104df770 == 0)
    {
        eax = g_104df770;
        goto L_100f0498;
    }
    eax = g_104df770;
    t1 = ((struct o_100e19a0_v0 *)eax)->f_1369c;
    {
        pnx_callee_eax = reg_eax;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t2 = ((XI_AT(-8) XiSkeletonActor_IsDirectionLock_c_wrapper((struct o_10004ed0_0 *)t1, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t3 = ((void *)(*out_ecx));
    t4 = (*out_edx);
    t5 = ((XI_AT(-8) FDtXiTerminate(t3, reg_eax, reg_ebp, reg_ebx, reg_edi, t4, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t6 = ((void *)(*out_ecx));
    t7 = (*out_edx);
    *out_ecx = (uintptr_t)t6;
    *out_edx = t7;
    (XI_AT(-12) gcPolMessageTerm(1u, t5, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi));
    t8 = ((void *)(*out_ecx));
    t9 = (*out_edx);
    *out_edx = t9;
    (XI_AT(-4) gcLoginProcBreak(0u, t8, reg_eax, reg_ebx, reg_edi, reg_esi, in_zf, out_ecx, out_edx));
    t10 = (*out_edx);
    if (((int32_t)((struct o_100e19a0_v0 *)g_104df770)->f_11c) < 7)
    {
        eax = ((struct o_100e19a0_v0 *)g_104df770)->f_11c;
        goto L_100f049b;
    }
    eax = ((struct o_100e19a0_v0 *)g_104df770)->f_11c;
    ecx = g_104df770;
    edx = t10;
    if (((int32_t)eax) > 8)
    {
        goto L_100f049b;
    }
    t11 = (XI_AT(-4) gcZoneEnd((*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    if (((uint8_t)t11) == 1u)
    {
        eax = t11;
        goto L_100f049b;
    }
    eax = t11;
L_100f0498:;
    return (uint32_t)eax & 0xffffff00u;
L_100f049b:;
    g_104df770 = 0u;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcMainEnd(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) gcMainEnd((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
