/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012ec10 */
#define XI_TYPED
#include "menu_keytops3_fn_1012ec10_1012ec10.h"
#include "menu_keytops3_fn_1012eb40_1012eb40.h"
#include "menu_keytops3_fn_1012eba0_1012eba0.h"

/* not converted yet: CTkHelp_SetHelpString */
#ifdef XI_JUDGE32
#include "CTkHelp_SetHelpString_1013a320.h"
#ifdef XI_STACK
#define CTkHelp_SetHelpString(sp, a0, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(CTkHelp_SetHelpString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define CTkHelp_SetHelpString(sp, a0, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(CTkHelp_SetHelpString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t CTkHelp_SetHelpString(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkHelp_SetHelpString(sp, ...) (CTkHelp_SetHelpString)(__VA_ARGS__)
#endif
/* not converted yet: TargetMenu_SetText */
#ifdef XI_JUDGE32
#include "TargetMenu_SetText_10150ce0.h"
#ifdef XI_STACK
#define TargetMenu_SetText(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(TargetMenu_SetText)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7)))
#else
#define TargetMenu_SetText(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(TargetMenu_SetText)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t TargetMenu_SetText(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define TargetMenu_SetText(sp, ...) (TargetMenu_SetText)(__VA_ARGS__)
#endif
uintptr_t menu_keytops3_fn_1012ec10(struct o_1012ec10_0 *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (((uint8_t)arg1) == 0u)
    {
        goto L_1012ec93;
    }
    if (((uint8_t)arg1) != 1u)
    {
        eax = ((uint8_t)arg1) - 1u;
        edx = in_edx;
        goto L_1012ecd1;
    }
    ((struct o_10040220_v766 *)self->a_0[0].f_8)->f_85 = (uint8_t)1u;
    t1 = ((struct o_10079810_v28 *)g_1057876c)->f_74;
    ((struct o_10079810_v28 *)g_1057876c)->f_74 = (uint8_t)((uint8_t)(t1 | 1u));
    *out_edx = ((in_edx & 0xffffff00u) | t1) | 1u;
    t2 = g_1057876c;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t3 = ((XI_AT(-8) menu_keytops3_fn_1012eb40((struct o_1012eb40_0 *)self, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t4 = (*out_edx);
    if (t3 == 0)
    {
        eax = t3;
        edx = t4;
    }
    else
    {
        eax = t3;
        edx = t4;
        if (g_1057847c != 0)
        {
            ecx = g_1057847c;
            *out_eax = eax;
            *out_edx = edx;
            t5 = ((uint32_t)TargetMenu_SetText(-16, ecx, eax, 2u, (*out_eax), (*out_edx), reg_esi, out_edx));
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
    }
    *out_eax = eax;
    *out_edx = edx;
    t7 = (XI_AT(-8) menu_keytops3_fn_1012eba0((struct o_1012eba0_0 *)self, &reg_ecx, out_edx));
    t8 = (*out_edx);
    if (((int16_t)((struct o_10040220_v766 *)self->a_0[0].f_8)->f_4c) < 9)
    {
        eax = t7;
        edx = t8;
    }
    else
    {
        eax = t7;
        ecx = (uint32_t)((int16_t)((struct o_10040220_v766 *)self->a_0[0].f_8)->f_4c);
        edx = t8;
        if (((int32_t)((uint32_t)ecx)) <= 11)
        {
            eax = 0u;
        }
    }
    self->f_1ec = eax;
    if (g_105781f8 == 0)
    {
        goto L_1012ecd1;
    }
    ecx = g_105781f8;
    *out_eax = eax;
    *out_edx = edx;
    {
        reg_ecx = ecx;
        t9 = ((uint32_t)CTkHelp_SetHelpString(-16, (*out_eax), eax, 2u, &reg_ecx, out_edx));
    }
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_1012ec93:;
    t11 = self->a_0[0].f_8;
    ((struct o_1012ec10_v47 *)t11)->f_85 = (uint8_t)0u;
    t12 = g_1057876c;
    ((struct o_10079810_v28 *)t12)->f_74 = (uint8_t)(((struct o_10079810_v28 *)t12)->f_74 & 0xfeu);
    if (g_1057847c == 0)
    {
        eax = t12;
        edx = t11;
    }
    else
    {
        eax = t12;
        ecx = g_1057847c;
        edx = t11;
        *out_eax = eax;
        *out_edx = edx;
        t13 = ((uint32_t)TargetMenu_SetText(-16, ecx, 0u, 2u, (*out_eax), (*out_edx), reg_esi, out_edx));
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    }
    if (g_105781f8 != 0)
    {
        ecx = g_105781f8;
        *out_eax = eax;
        *out_edx = edx;
        {
            reg_ecx = ecx;
            t15 = ((uint32_t)CTkHelp_SetHelpString(-16, (*out_eax), 0u, 2u, &reg_ecx, out_edx));
        }
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
    }
L_1012ecd1:;
    *out_edx = edx;
    return eax;
}

#undef CTkHelp_SetHelpString
#undef TargetMenu_SetText

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_keytops3_fn_1012ec10(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) menu_keytops3_fn_1012ec10((struct o_1012ec10_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
