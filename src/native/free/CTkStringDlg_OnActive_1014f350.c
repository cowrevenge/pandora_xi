/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014f350 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkStringDlg_OnActive_1014f350.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TargetMenu_SetText_10150ce0.h"

uintptr_t CTkStringDlg_OnActive(struct o_1014f350_0 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint8_t)arg1) == 0u)
    {
        goto L_1014f416;
    }
    if (((uint8_t)arg1) != 1u)
    {
        eax = ((uint8_t)arg1) - 1u;
        edx = in_edx;
        goto L_1014f454;
    }
    (*(struct o_1018ef30_v54 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_85 = (uint8_t)1u;
    ((struct o_10020ba0_v258 *)g_1057876c)->f_74 = (uint8_t)(((struct o_10020ba0_v258 *)g_1057876c)->f_74 | 1u);
    t1 = g_10578470;
    ((struct o_1012e5f0_v2 *)t1)->f_18 = 0u;
    if (((uint32_t)((int8_t)self->a_0[0].f_14_1)) == 1u)
    {
        edx = t1;
        goto L_1014f3cd;
    }
    eax = ((uint32_t)((int8_t)self->a_0[0].f_14_1)) - 1u;
    edx = t1;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_1014f454;
    }
    if (g_1057847c == 0)
    {
        ecx = (uintptr_t)self;
    }
    else
    {
        eax = g_1057847c;
        *out_eax = eax;
        *out_edx = edx;
        t2 = StringPageDestroyAll(((void *)(*out_ecx)), 0x11u, (*out_edx), 0xdu, 0x11u, &pnx_callee_eax, out_ecx, out_edx);
        t3 = (*out_edx);
        *out_edx = t3;
        t4 = g_1057847c;
        (XI_AT(-12) TargetMenu_SetText((struct o_10150cd0_0 *)t4, t2, 2u, (*out_eax), (*out_edx), reg_esi, out_edx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        ecx = t5;
        edx = t6;
    }
    if (g_105781f8 == 0)
    {
        eax = g_105781f8;
        goto L_1014f454;
    }
    eax = g_105781f8;
    loc_8 = 0x35u;
L_1014f3fd:;
    *out_eax = eax;
    *out_edx = edx;
    t12 = StringPageDestroyAll(((void *)(*out_ecx)), loc_8, (*out_edx), 0xeu, loc_8, &pnx_callee_eax, out_ecx, out_edx);
    t13 = (*out_edx);
    *out_edx = t13;
    {
        *out_ecx = g_105781f8;
        t14 = (uint32_t)(XI_AT(-12) CTkHelp_SetHelpString((*out_eax), t12, 2u, out_ecx, out_edx));
    }
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
L_1014f3cd:;
    if (g_1057847c == 0)
    {
        ecx = (uintptr_t)self;
    }
    else
    {
        eax = g_1057847c;
        *out_eax = eax;
        *out_edx = edx;
        t7 = StringPageDestroyAll(((void *)(*out_ecx)), 0x10u, (*out_edx), 0xdu, 0x10u, &pnx_callee_eax, out_ecx, out_edx);
        t8 = (*out_edx);
        *out_edx = t8;
        t9 = g_1057847c;
        (XI_AT(-12) TargetMenu_SetText((struct o_10150cd0_0 *)t9, t7, 2u, (*out_eax), (*out_edx), reg_esi, out_edx));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        ecx = t10;
        edx = t11;
    }
    if (g_105781f8 == 0)
    {
        eax = g_105781f8;
        goto L_1014f454;
    }
    eax = g_105781f8;
    loc_8 = 0x34u;
    goto L_1014f3fd;
L_1014f416:;
    (*(struct o_1018ef30_v54 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_85 = (uint8_t)0u;
    t16 = g_1057876c;
    ((struct o_10020ba0_v258 *)t16)->f_74 = (uint8_t)(((struct o_10020ba0_v258 *)t16)->f_74 & 0xfeu);
    if (g_1057847c == 0)
    {
        eax = t16;
        edx = in_edx;
    }
    else
    {
        eax = t16;
        ecx = g_1057847c;
        *out_eax = eax;
        *out_edx = in_edx;
        t17 = (uint32_t)(XI_AT(-12) TargetMenu_SetText((struct o_10150cd0_0 *)ecx, 0u, 2u, (*out_eax), (*out_edx), reg_esi, out_edx));
        t18 = (*out_edx);
        eax = t17;
        edx = t18;
    }
    if (g_105781f8 != 0)
    {
        ecx = g_105781f8;
        *out_eax = eax;
        *out_edx = edx;
        {
            *out_ecx = ecx;
            t19 = (uint32_t)(XI_AT(-12) CTkHelp_SetHelpString((*out_eax), 0u, 2u, out_ecx, out_edx));
        }
        t20 = (*out_edx);
        eax = t19;
        edx = t20;
    }
L_1014f454:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkStringDlg_OnActive(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) CTkStringDlg_OnActive((struct o_1014f350_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
