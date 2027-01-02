/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f9e10 */
#define XI_TYPED
#include "ntUdpClose_100f9e10.h"
#include "FDtXiGmParamEnd_10113220.h"
#include "call_closesocket_100dc650.h"
#include "gcBazaarEnd_100e0100.h"
#include "gcChatEnd_100e33f0.h"
#include "gcGmEnd_100e84b0.h"
#include "gcShopEnd_100f8920.h"
#include "gcSwitchEnd_100f8cb0.h"
#include "gcTrackingEnd_100f9350.h"
#include "ntUdpClose_inner_step_100e0a00.h"
#include "ntUdpClose_return_true_helper_100e4110.h"
#include "ntUdpClose_return_true_helper_a_100e4330.h"
#include "ntUdpClose_return_true_helper_b_100e5ff0.h"
#include "ntUdpClose_return_true_helper_c_100e61c0.h"
#include "ntUdpClose_return_true_helper_d_100e8b70.h"
#include "ntUdpClose_return_true_helper_e_100eb0a0.h"
#include "ntUdpClose_return_true_helper_f_100f0090.h"
#include "ntUdpClose_return_true_helper_g_100f06b0.h"
#include "ntUdpClose_return_true_helper_h_100f09c0.h"
#include "ntUdpClose_step_free_100e43f0.h"

void ntUdpClose(struct o_100f9df0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uintptr_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (param_1 != 0)
    {
        goto L_100f9e1d;
    }
    reg_esi = in_esi;
    {
        *out_eax = (uint32_t)in_eax & 0xffffff00u;
        return;
    }
L_100f9e1d:;
    if (param_1->f_0 == 0)
    {
        eax = param_1->f_0;
        ecx = self;
        edx = in_edx;
    }
    else
    {
        eax = param_1->f_0;
        t1 = ((struct o_10005a40_v6148 *)eax)->f_4;
        if (((uint8_t)t1) != 2u)
        {
            ecx = self;
            edx = in_edx;
        }
        else
        {
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t2 = (XI_AT(-12) call_closesocket(0u, (struct o_100dc2d0_v97 *)eax, reg_esi, &pnx_callee_eax, &pnx_callee_esi));
            }
            t3 = (uint32_t)(*out_ecx);
            t4 = (uint32_t)(*out_edx);
            eax = t2;
            ecx = t3;
            edx = t4;
        }
    }
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    t5 = FDtXiGmParamEnd(0u, (uint32_t)(*out_edx), out_ecx, out_edx);
    t6 = (uint32_t)(*out_ecx);
    t7 = (uint32_t)(*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = eax;
        t8 = (gcSwitchEnd(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t9 = (uint32_t)(*out_ecx);
    t10 = (uint32_t)(*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (uint32_t)eax;
        t11 = (gcBazaarEnd(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t12 = (uint32_t)(*out_ecx);
    t13 = (uint32_t)(*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (uint32_t)eax;
        t14 = (gcTrackingEnd(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t15 = (uint32_t)(*out_ecx);
    t16 = (uint32_t)(*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (uint32_t)eax;
        t17 = (ntUdpClose_return_true_helper_f(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t18 = (uint32_t)(*out_ecx);
    t19 = (uint32_t)(*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (uint32_t)eax;
        t20 = (ntUdpClose_return_true_helper_b(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t21 = (uint32_t)(*out_ecx);
    t22 = (uint32_t)(*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (uint32_t)eax;
        t23 = (ntUdpClose_return_true_helper_c(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t24 = (uint32_t)(*out_ecx);
    t25 = (uint32_t)(*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (uint32_t)eax;
        t26 = (gcGmEnd(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t27 = (uint32_t)(*out_ecx);
    t28 = (uint32_t)(*out_edx);
    eax = t26;
    ecx = t27;
    edx = t28;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (uint32_t)eax;
        t29 = (ntUdpClose_return_true_helper_d(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t30 = (uint32_t)(*out_ecx);
    t31 = (uint32_t)(*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (uint32_t)eax;
        t32 = (gcShopEnd(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t33 = (uint32_t)(*out_ecx);
    t34 = (uint32_t)(*out_edx);
    eax = t32;
    ecx = t33;
    edx = t34;
    *out_eax = (uint32_t)eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    t35 = ntUdpClose_inner_step();
    t36 = (uint32_t)(*out_ecx);
    t37 = (uint32_t)(*out_edx);
    eax = t35;
    ecx = t36;
    edx = t37;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (uint32_t)eax;
        t38 = (ntUdpClose_return_true_helper_e(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t39 = (uint32_t)(*out_ecx);
    t40 = (uint32_t)(*out_edx);
    eax = t38;
    ecx = t39;
    edx = t40;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (uint32_t)eax;
        t41 = (ntUdpClose_return_true_helper_g(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t42 = (uint32_t)(*out_ecx);
    t43 = (uint32_t)(*out_edx);
    eax = t41;
    ecx = t42;
    edx = t43;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (uint32_t)eax;
        t44 = (ntUdpClose_return_true_helper_h(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t45 = (uint32_t)(*out_ecx);
    t46 = (uint32_t)(*out_edx);
    eax = t44;
    ecx = t45;
    edx = t46;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (uint32_t)eax;
        t47 = (ntUdpClose_return_true_helper(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t48 = (uint32_t)(*out_ecx);
    t49 = (uint32_t)(*out_edx);
    eax = t47;
    ecx = t48;
    edx = t49;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (uint32_t)eax;
        t50 = (gcChatEnd(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t51 = (uint32_t)(*out_ecx);
    t52 = (uint32_t)(*out_edx);
    eax = t50;
    ecx = t51;
    edx = t52;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (uint32_t)eax;
        t53 = (ntUdpClose_return_true_helper_a(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t54 = (uint32_t)(*out_ecx);
    t55 = (uint32_t)(*out_edx);
    eax = t53;
    ecx = t54;
    edx = t55;
    t56 = (XI_AT(-16) ntUdpClose_step_free((void *)ecx, (struct o_100e43f0_1 *)param_1, 0u, (uint32_t)eax, reg_ebx, edx, reg_esi, (uint32_t)eax));
    eax = t56;
    param_1->f_c = (uint8_t)0u;
    g_104dfd98 = 0u;
    reg_esi = in_esi;
    {
        *out_eax = (((uint32_t)eax) & 0xffffff00u) | 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntUdpClose(a0, a1, a2, a3, a4) (XI_SP(a1) ntUdpClose((struct o_100f9df0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
