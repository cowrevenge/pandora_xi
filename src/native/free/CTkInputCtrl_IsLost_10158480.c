/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10158480 */
#define XI_TYPED
#include "CTkInputCtrl_IsLost_10158480.h"
#include "CKaTarget_ClearTarget_10159740.h"
#include "CKaTarget_IsLost_10159540.h"
#include "CTkInputCtrl_CTkInputCtrl_ClearTargetIfHasActor_10158590.h"
#include "CTkInputCtrl_FreeNotice_10157660.h"
#include "CTkInputCtrl_ResetTarget_10158510.h"
#include "CTkMenuMng_CTkMenuMng_OnMenuSwitchCtrl_1015f3e0.h"
#include "CTkMenuMng_OnTargetLost_1015ef20.h"

uintptr_t CTkInputCtrl_IsLost(uintptr_t self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    {
        pnx_callee_eax = in_eax;
        *out_edx = in_edx;
        pnx_callee_esi = reg_esi;
        t1 = ((XI_AT(-16) CKaTarget_IsLost(self + 0x28u, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (((uint8_t)t1) != 1u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        *out_eax = eax;
        *out_edx = edx;
        t3 = CKaTarget_ClearTarget((struct o_10159740_0 *)(self + 0x28u));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    if (((struct o_10158480_0 *)self)->f_53 != 1u)
    {
        goto L_101584a8;
    }
    ((struct o_10158480_0 *)self)->f_53 = (uint8_t)0u;
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
L_101584b6:;
    if (((struct o_10158480_0 *)self)->f_59 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10158480_0 *)self)->f_59;
    }
    else
    {
        if (((struct o_10158480_0 *)self)->f_c4 != 0)
        {
            eax = ((struct o_10158480_0 *)self)->f_c4;
        }
        else
        {
            eax = ((struct o_10158480_0 *)self)->f_c4;
            t7 = ((XI_AT(-20) CTkMenuMng_CTkMenuMng_OnMenuSwitchCtrl(0u, (uintptr_t)(&g_10621838), eax, reg_ebp, (*out_ebx), reg_edi, edx, reg_esi, in_zf, reg_ebp, (*out_ebx), reg_edi, reg_esi, 0x10u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t8 = (*out_edx);
            *out_edx = t8;
            t9 = (XI_AT(-16) CTkMenuMng_OnTargetLost((uintptr_t *)(&g_10621838), (*out_eax), (*out_edx), reg_esi, &reg_ecx, out_edx));
            t10 = (*out_edx);
            *out_edx = t10;
            t11 = (XI_AT(-20) CTkInputCtrl_FreeNotice((struct o_10157660_0 *)self, 0u, (*out_edx), &reg_ecx, out_edx));
            t12 = (*out_edx);
            *out_ebx = ebx;
            *out_edx = t12;
            t13 = (XI_AT(-16) CTkInputCtrl_ResetTarget((struct o_10158510_0 *)self, t11, &reg_ecx, out_edx));
            t14 = (*out_edx);
            eax = t13;
            edx = t14;
        }
    }
    *out_eax = eax;
    *out_edx = edx;
    t15 = CTkInputCtrl_CTkInputCtrl_ClearTargetIfHasActor((struct o_10158590_0 *)self, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx);
    t16 = (*out_edx);
    t17 = XI_CALL_AT(-12, (uintptr_t)c_10158ff0, 0x6u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)t16, 0u);
    eax = t17;
L_101584fb:;
    *out_ebx = in_ebx;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)ebx);
L_101584a8:;
    {
        pnx_callee_eax = eax;
        *out_edx = edx;
        pnx_callee_esi = reg_esi;
        t5 = ((XI_AT(-16) CKaTarget_IsLost(self, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t6 = (*out_edx);
    if (((uint8_t)t5) != 1u)
    {
        eax = t5;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)t5);
        goto L_101584fb;
    }
    eax = t5;
    edx = t6;
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)t5);
    goto L_101584b6;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_IsLost(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a8) CTkInputCtrl_IsLost((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
