/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101579c0 */
#define XI_TYPED
#include "CTkInputCtrl_Loop_101579c0.h"
#include "CKaTarget_SetTargetActor_10159780.h"
#include "CTkInputCtrl_ExecDefaultTask_101581e0.h"
#include "CTkInputCtrl_FreeNotice_10157660.h"
#include "CTkInputCtrl_InputModeCtrl_10157e20.h"
#include "CTkInputCtrl_IsLost_10158480.h"
#include "CTkInputCtrl_Loop_step_GetFlag82_101583f0.h"
#include "CTkInputCtrl_SelectTarget_101585f0.h"
#include "CTkInputCtrl_fn_10087010_10087010.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkInputCtrl_fn_101576f0_101576f0.h"
#include "CTkInputCtrl_fn_101579b0_101579b0.h"
#include "CTkMenuMng_CTkMenuMng_IsNoWindow_1015dce0.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "Target_InvokeFieldCallback_101582f0.h"

void CTkInputCtrl_Loop(uintptr_t self, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    void *t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    void *t5;
    uintptr_t t6;
    uint32_t t7;
    void *t8;
    uintptr_t t9;
    t1 = ((struct o_101579c0_0 *)self)->f_56;
    t2 = ((struct o_101579c0_0 *)self)->f_55;
    ((struct o_101579c0_0 *)self)->f_55 = (uint8_t)0u;
    ((struct o_101579c0_0 *)self)->f_56 = (uint8_t)0u;
    t3 = ((struct o_101579c0_0 *)self)->f_55;
    t4 = CTkMenuMng_CTkMenuMng_IsNoWindow((*out_eax), (uintptr_t)(&g_10621838), &pnx_callee_eax, out_ecx, out_edx);
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    if (((uint8_t)t4) != 0u)
    {
        ecx = (uintptr_t)t5;
        edx = t6;
        ebx = in_ebx & 0xffffff00u;
        loc_4 = ((((uint32_t)self & 0xffffffu) | (t1 << 0x18u)) & 0xff00ffffu) | (t2 << 0x10u);
    }
    else
    {
        eax = t4;
        ecx = (uintptr_t)t5;
        edx = t6;
        loc_4 = ((((uint32_t)self & 0xffffffu) | (t1 << 0x18u)) & 0xff00ffffu) | (t2 << 0x10u);
        *out_ebx = in_ebx & 0xffffff00u;
        *out_edx = edx;
        {
            l_1c.f_0 = 0x3eu;
            l_c.f_0 = in_esi;
            l_8.f_0 = in_ebx;
            l_4.f_0 = loc_4;
            t7 = (uint32_t)(XI_AT(-32) CTkInputCtrl_fn_10123a70(1u, eax, (*out_ebx), (*out_edx), 0x24u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
        }
        t8 = ((void *)(*out_ecx));
        t9 = (*out_edx);
        if (((uint8_t)t7) != 1u)
        {
            ecx = (uintptr_t)t8;
            edx = t9;
            ebx = in_ebx & 0xffffff00u;
        }
        else
        {
            eax = t7;
            *out_edx = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
            t10 = g_10662d40;
            t11 = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
            XI_CALL_AT(-12, (uintptr_t)((struct o_10017f10_v227 *)t11)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)t10, (uintptr_t)0u, 0u);
            t12 = ((void *)(*out_ecx));
            t13 = (*out_edx);
            ecx = (uintptr_t)t12;
            edx = t13;
            ebx = (in_ebx & 0xffffff00u) | 1u;
        }
    }
    if (((struct o_10001240_v326 *)g_10456a28)->f_0 != 0x40u)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_0;
        goto L_10157a23;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_0;
    *out_ebx = in_ebx;
    *out_edx = edx;
    CTkInputCtrl_fn_101579b0((struct o_101579b0_0 *)self);
    return;
L_10157a23:;
    if (eax != 0x60u)
    {
        goto L_10157aff;
    }
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t14 = (uint32_t)CTkInputCtrl_fn_10087010();
    t15 = (uintptr_t)((void *)(*out_ecx));
    t16 = (*out_edx);
    if (((uint8_t)t14) == 0u)
    {
        goto L_10157aff;
    }
    ecx = t15;
    edx = t16;
    *out_edx = edx;
    t17 = (XI_AT(-16) CTkInputCtrl_fn_101576f0());
    t18 = (*out_edx);
    if (((uint8_t)t17) != 1u)
    {
        eax = t17;
        edx = t18;
    }
    else
    {
        eax = t17;
        edx = t18;
        *out_eax = eax;
        *out_edx = edx;
        t19 = (XI_AT(-20) CTkInputCtrl_FreeNotice((struct o_10157660_0 *)self, 0u, (*out_edx), out_ecx, out_edx));
        t20 = (*out_edx);
        eax = t19;
        edx = t20;
    }
    if (((struct o_101579c0_0 *)self)->f_22 == 1u)
    {
        *out_eax = eax;
        *out_edx = edx;
        t21 = (XI_AT(-20) CTkInputCtrl_FreeNotice((struct o_10157660_0 *)self, 0u, (*out_edx), out_ecx, out_edx));
        t22 = (*out_edx);
        eax = t21;
        edx = t22;
    }
    *out_ebx = ebx;
    *out_edx = edx;
    t23 = (XI_AT(-16) CTkInputCtrl_IsLost(self, eax, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t24 = (uintptr_t)((void *)(*out_ecx));
    t25 = (*out_edx);
    *out_edx = t25;
    t26 = (uint32_t)CTkMenuMng_fn_10087070((uintptr_t)((void *)(*out_ecx)), 0u, t23, (*out_edx), out_ecx, out_edx);
    t27 = (*out_edx);
    if (((uint8_t)t26) == 1u)
    {
        eax = t26;
        edx = t27;
        goto L_10157aec;
    }
    eax = t26;
    edx = t27;
    loc_4 = (loc_4 & 0xffff00ffu) | (((uint8_t)t23) << 8u);
    *out_ebx = ebx;
    *out_edx = edx;
    t28 = XI_CALL_AT(-12, (uintptr_t)c_10157fa0, 0x7u, (uintptr_t)((uint32_t)eax), (uintptr_t)self, (uintptr_t)(*out_edx), 0u);
    t29 = (*out_edx);
    if (((uint8_t)t28) == 1u)
    {
        eax = t28;
        edx = t29;
        goto L_10157aec;
    }
    edx = t29;
    t30 = CTkMenuMng_CTkMenuMng_IsNoWindow((*out_eax), (uintptr_t)(&g_10621838), &pnx_callee_eax, out_ecx, out_edx);
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if (((uint8_t)t30) == 1u)
    {
        eax = t30;
        edx = t32;
        goto L_10157aec;
    }
    eax = t30;
    ecx = t31;
    edx = t32;
    if (((uint8_t)(loc_4 >> 8u)) != 1u)
    {
        goto L_10157aaf;
    }
    *out_eax = eax;
    *out_edx = edx;
    t33 = (XI_AT(-20) CTkInputCtrl_FreeNotice((struct o_10157660_0 *)self, 0u, (*out_edx), out_ecx, out_edx));
    t34 = (*out_edx);
    *out_ebx = ebx;
    *out_edx = t34;
    t35 = ((XI_AT(-16) Target_InvokeFieldCallback(0u, (struct o_101582f0_1 *)self, t33, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, reg_ebp, (*out_ebx), reg_edi, (struct o_101582f0_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t36 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t36;
    (XI_AT(0) CTkInputCtrl_Loop_step_GetFlag82(0u, (struct o_101583f0_1 *)self, t35, reg_edi, t36, reg_esi, t35, (struct o_10057fb0_v30922 *)reg_edi, (struct o_101583f0_1 *)reg_esi, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
L_10157aaf:;
    ((struct o_101579c0_0 *)self)->f_55 = (uint8_t)((uint8_t)(loc_4 >> 0x10u));
    ((struct o_101579c0_0 *)self)->f_56 = (uint8_t)(loc_4 >> 0x18u);
    if (((uint8_t)ebx) != 0u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | (loc_4 >> 0x18u);
    }
    else
    {
        edx = ((uint32_t)edx & 0xffffff00u) | (loc_4 >> 0x18u);
        *out_ebx = ebx;
        *out_edx = edx;
        t37 = ((XI_AT(-16) CTkInputCtrl_InputModeCtrl(0u, self, eax, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t38 = (*out_edx);
        eax = t37;
        edx = t38;
    }
    *out_eax = eax;
    *out_edx = edx;
    t39 = CKaTarget_SetTargetActor((struct o_10159780_0 *)self, (*out_eax), (*out_edx), out_ecx, out_edx);
    t40 = (*out_edx);
    if (((struct o_101579c0_0 *)self)->f_68 != 0u)
    {
        eax = t39;
        edx = t40;
    }
    else
    {
        eax = t39;
        edx = t40;
        *out_ebx = ebx;
        *out_eax = eax;
        *out_edx = edx;
        t41 = ((XI_AT(-16) CTkInputCtrl_SelectTarget(self, 0u, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t42 = (*out_edx);
        eax = t41;
        edx = t42;
    }
    *out_ebx = ebx;
    *out_edx = edx;
    t43 = ((XI_AT(-16) CTkInputCtrl_ExecDefaultTask(0u, (struct o_101581e0_1 *)self, eax, (*out_ebx), (*out_edx), reg_esi, (struct o_101581e0_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t44 = (*out_edx);
    ((struct o_101579c0_0 *)self)->f_55 = (uint8_t)0u;
    ((struct o_101579c0_0 *)self)->f_56 = (uint8_t)0u;
    eax = t43;
    edx = t44;
L_10157aec:;
    *out_ebx = ebx;
    *out_edx = edx;
    t45 = ((XI_AT(-16) Target_InvokeFieldCallback(0u, (struct o_101582f0_1 *)self, eax, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, reg_ebp, (*out_ebx), reg_edi, (struct o_101582f0_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t46 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t46;
    (XI_AT(0) CTkInputCtrl_Loop_step_GetFlag82(0u, (struct o_101583f0_1 *)self, t45, reg_edi, t46, reg_esi, t45, (struct o_10057fb0_v30922 *)reg_edi, (struct o_101583f0_1 *)reg_esi, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
L_10157aff:;
    *out_ebx = in_ebx;
    return;
}

#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_Loop(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) CTkInputCtrl_Loop((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
