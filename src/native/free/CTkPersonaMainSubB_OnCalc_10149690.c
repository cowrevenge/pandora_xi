/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10149690 */
#define XI_TYPED
#include "CTkPersonaMainSubB_OnCalc_10149690.h"
#include "CTkPersonaMainSubB_OnCalc_inner_step_100e4c60.h"
#include "CTkPersonaMainSubB_OnCalc_shared_step_101ec330.h"
#include "CTkPersonaMainSubB_OnCalc_step_SetItem_10149490.h"
#include "CTkPersonaMainSubB_wraps_GetCurPos_a_10149070.h"
#include "YkWndList_GetCurPos_101f7100.h"

/* not converted yet: CTkPersonaMainSubB_OnCalc_step_reset_thunk_a */
#ifdef XI_JUDGE32
#include "CTkPersonaMainSubB_OnCalc_step_reset_thunk_a_101610c0.h"
#ifdef XI_STACK
#define CTkPersonaMainSubB_OnCalc_step_reset_thunk_a(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9) ((uintptr_t)(uint32_t)(CTkPersonaMainSubB_OnCalc_step_reset_thunk_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define CTkPersonaMainSubB_OnCalc_step_reset_thunk_a(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9) ((uintptr_t)(uint32_t)(CTkPersonaMainSubB_OnCalc_step_reset_thunk_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t CTkPersonaMainSubB_OnCalc_step_reset_thunk_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkPersonaMainSubB_OnCalc_step_reset_thunk_a(sp, ...) (CTkPersonaMainSubB_OnCalc_step_reset_thunk_a)(__VA_ARGS__)
#endif
uintptr_t CTkPersonaMainSubB_OnCalc(struct o_10149690_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edi;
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
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = g_104dfd98;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (CTkPersonaMainSubB_OnCalc_inner_step((struct o_100e4c60_0 *)t1, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_edx);
    if (self->f_58 == t2)
    {
        eax = self->f_58;
        edx = t3;
    }
    else
    {
        edx = t3;
        edi = t2;
        *out_edx = edx;
        t4 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), (uintptr_t)self, (*out_edx), &reg_ecx);
        t5 = (*out_edx);
        self->f_58 = edi;
        self->f_53 = (uint8_t)((uint8_t)(((uint8_t)t4) + 1u));
        eax = (t4 & 0xffffff00u) | ((uint8_t)(((uint8_t)t4) + 1u));
        edx = t5;
    }
    if (self->f_53 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_53;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_53;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t6 = ((XI_AT(-12) CTkPersonaMainSubB_OnCalc_step_SetItem((struct o_10149490_0 *)self, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    if (self->f_50 != 0u)
    {
        *out_edx = edx;
        t10 = CTkPersonaMainSubB_wraps_GetCurPos_a((struct o_10149070_0 *)self);
        t11 = (*out_edx);
        edx = t11;
        edi = t10;
    }
    else
    {
        *out_edx = edx;
        t8 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), (uintptr_t)self, (*out_edx), &reg_ecx);
        t9 = (*out_edx);
        edx = t9;
        edi = t8 + 1u;
    }
    ((struct o_10142170_v36 *)g_106636a0)->f_2a_2 = (uint16_t)0xcu;
    *out_edx = edx;
    t12 = CTkPersonaMainSubB_OnCalc_step_reset_thunk_a(-16, (uintptr_t)g_106218fc, edi, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_edx);
    t13 = (*out_edx);
    *out_edx = t13;
    (XI_AT(-16) CTkPersonaMainSubB_OnCalc_shared_step((struct o_101ec330_0 *)g_106636a0, t12, out_edx));
    t14 = (*out_edx);
    t15 = g_106636a0;
    ((struct o_10142170_v36 *)t15)->f_30 = (uintptr_t)c_10149650;
    ((struct o_10142170_v36 *)t15)->f_38 = edi;
    if (g_1057841c == 0)
    {
        eax = g_1057841c;
        edx = t14;
    }
    else
    {
        eax = g_1057841c;
        edx = t14;
        if (self->f_50 != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_50;
        }
        else
        {
            *out_edx = edx;
            t16 = CTkPersonaMainSubB_wraps_GetCurPos_a((struct o_10149070_0 *)self);
            t17 = (*out_edx);
            *out_edx = t17;
            t18 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), (uintptr_t)self, (*out_edx), &reg_ecx);
            t19 = (*out_edx);
            t20 = g_1057841c;
            ((struct o_10146c60_v112 *)t20)->f_14 = (uint32_t)(t18 + 1u);
            ((struct o_10146c60_v112 *)t20)->f_18 = t16;
            eax = t18 + 1u;
            edx = t19;
        }
    }
    *out_edx = edx;
    return eax;
}

#undef CTkPersonaMainSubB_OnCalc_step_reset_thunk_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMainSubB_OnCalc(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkPersonaMainSubB_OnCalc((struct o_10149690_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
