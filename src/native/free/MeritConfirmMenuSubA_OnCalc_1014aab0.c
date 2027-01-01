/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014aab0 */
#define XI_TYPED
#include "MeritConfirmMenuSubA_OnCalc_1014aab0.h"
#include "CTkMenuMng_fn_10161500_10161500.h"
#include "CTkPersonaMainSubB_OnCalc_shared_step_101ec330.h"
#include "MeritConfirmMenuSubA_OnCalc_shared_step_10161270.h"
#include "MeritConfirmMenuSubA_do_GetCurPos_1014b530.h"
#include "YkWindows_InitFields1CTo3C_101ec3c0.h"

uintptr_t MeritConfirmMenuSubA_OnCalc(struct o_1014aab0_0 *self, uint32_t in_edx, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (self->f_58 == 0)
    {
        eax = self->f_58;
        goto L_1014aac8;
    }
    eax = self->f_58;
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_1014aad5;
    }
    t1 = arg_0x4;
    arg_0x4 = t1;
    eax = t1;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t2 = (MeritConfirmMenuSubA_do_GetCurPos((struct o_1014b530_0 *)self, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)arg_0x4) == 0u)
    {
        eax = ((uint32_t)t2 & 0xffffff00u) | ((uint8_t)arg_0x4);
        edx = t3;
        goto L_1014aa9d;
    }
    edx = t3;
    esi = t2;
    t4 = g_106636a0;
    ((struct o_10142170_v36 *)t4)->f_2a_2 = (uint16_t)0xcu;
    if (((int32_t)esi) < 0)
    {
        eax = t4;
        goto L_1014aa92;
    }
    eax = t4;
    if (((int32_t)esi) >= 256)
    {
        goto L_1014aa92;
    }
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t5 = (XI_AT(-12) CTkMenuMng_fn_10161500((uintptr_t)g_10621900, reg_ebp, reg_ebx, reg_edi, reg_esi, esi, out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    (XI_AT(-12) CTkPersonaMainSubB_OnCalc_shared_step((struct o_101ec330_0 *)g_106636a0, t5, out_edx));
    t7 = (*out_edx);
    t8 = g_106636a0;
    ((struct o_10142170_v36 *)t8)->f_38 = esi;
    ((struct o_10142170_v36 *)t8)->f_30 = (uintptr_t)c_1014b060;
    *out_edx = t7;
    return t8;
L_1014a9d0:;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t12 = (MeritConfirmMenuSubA_do_GetCurPos((struct o_1014b530_0 *)self, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t13 = (uint32_t)(*out_edx);
    if (((uint8_t)arg_0x4) == 0u)
    {
        eax = ((uint32_t)t12 & 0xffffff00u) | ((uint8_t)arg_0x4);
        edx = t13;
    }
    else
    {
        edx = t13;
        esi = t12;
        t14 = g_106636a0;
        ((struct o_10142170_v36 *)t14)->f_2a_2 = (uint16_t)0xcu;
        if (((int32_t)esi) <= 0)
        {
            eax = t14;
            *out_edx = (uint32_t)edx;
            t19 = YkWindows_InitFields1CTo3C((struct o_101ec3c0_0 *)g_106636a0);
            t20 = (uint32_t)(*out_edx);
            eax = t19;
            edx = t20;
        }
        else
        {
            eax = t14;
            *out_eax = eax;
            *out_edx = (uint32_t)edx;
            t15 = (XI_AT(-12) MeritConfirmMenuSubA_OnCalc_shared_step(g_10578428, reg_ebp, reg_ebx, reg_edi, reg_esi, esi, out_edx));
            t16 = (*out_edx);
            *out_edx = t16;
            (XI_AT(-12) CTkPersonaMainSubB_OnCalc_shared_step((struct o_101ec330_0 *)g_106636a0, t15, out_edx));
            t17 = (*out_edx);
            t18 = g_106636a0;
            ((struct o_10142170_v36 *)t18)->f_30 = (uintptr_t)c_1014b060;
            ((struct o_10142170_v36 *)t18)->f_38 = esi;
            eax = t18;
            edx = t17;
        }
        if (g_1057844c == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | g_1057844c;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | g_1057844c;
            g_1057844c = (uint8_t)((uint8_t)(((uint8_t)((uint32_t)eax)) - 1u));
            eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) - 1u));
        }
    }
    *out_edx = edx;
    return (uint32_t)eax;
L_1014aa92:;
    *out_edx = (uint32_t)edx;
    t9 = (uint32_t)YkWindows_InitFields1CTo3C((struct o_101ec3c0_0 *)g_106636a0);
    t10 = (uint32_t)(*out_edx);
    eax = t9;
    edx = t10;
L_1014aa9d:;
    *out_edx = (uint32_t)edx;
    return (uint32_t)eax;
L_1014aac8:;
    t11 = arg_0x4;
    arg_0x4 = t11;
    edx = t11;
    goto L_1014a9d0;
L_1014aad5:;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MeritConfirmMenuSubA_OnCalc(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) MeritConfirmMenuSubA_OnCalc((struct o_1014aab0_0 *)(uintptr_t)(a0), (a1), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
