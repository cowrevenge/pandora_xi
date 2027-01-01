/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10210650 */
#define XI_TYPED
#include "YkWndShop_OnCreate_10210650.h"
#include "CTkItemInfo_Open_1013e3b0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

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
uintptr_t YkWndShop_OnCreate(struct o_10210650_0 *self, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_100013c0_t3 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_1012bf60_v5 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    l_14.f_0 = (uintptr_t)(&l_8);
    t1 = self->f_8;
    l_8 = (uint16_t)0u;
    l_6 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    *out_edx = in_edx;
    t2 = (XI_AT(-24) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t1, (*out_edi), (*out_esi), (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
    t3 = (*out_edx);
    if (((int32_t)g_10385b88) >= 0)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        eax = t2;
        t4 = ((uint32_t)((int16_t)l_4)) - ((uint32_t)((int16_t)l_8));
        g_10385b88 = t4;
        edx = t4;
    }
    l_14.f_0 = 0u;
    l_18.f_0 = 0u;
    l_1c.f_0 = 1u;
    l_20.f_0 = 1u;
    {
        *out_edx = edx;
        t5 = (XI_AT(-36) CTkItemInfo_Open((struct o_1013e3b0_0 *)g_10578204, 0u, 1u, 1u, 0u, reg_ebx, (*out_edi), (*out_esi), in_zf, &pnx_callee_eax, out_edx));
    }
    t6 = (*out_edx);
    l_14.f_0 = 0u;
    l_18.f_0 = 1u;
    l_1c.f_0 = (uintptr_t)(&g_1036f718);
    *out_edx = t6;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-32) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1036f718), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = (*out_edx);
    *out_eax = *self->f_54;
    *out_edx = t7;
    t8 = *self->f_54;
    t9 = XI_CALL_AT(-16, (uintptr_t)((struct o_10210650_v41 *)t8)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_54, (uintptr_t)0u, 0u);
    t10 = (*out_edx);
    if (g_1057847c == 0)
    {
        eax = t9;
        edx = t10;
    }
    else
    {
        eax = t9;
        l_14.f_0 = 2u;
        *out_eax = eax;
        *out_edx = *self->f_54;
        t11 = *self->f_54;
        t12 = XI_CALL_AT(-20, (uintptr_t)((struct o_10210650_v41 *)t11)->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_54, (uintptr_t)0u, 0u);
        t13 = (*out_edx);
        l_18.f_0 = t12;
        *out_edx = t13;
        t14 = ((uint32_t)TargetMenu_SetText(-28, g_1057847c, t12, 2u, (*out_eax), (*out_edx), (*out_esi), out_edx));
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
    }
    if (g_105781f8 != 0)
    {
        l_14.f_0 = 2u;
        *out_eax = *self->f_54;
        *out_edx = edx;
        t16 = *self->f_54;
        t17 = XI_CALL_AT(-20, (uintptr_t)((struct o_10210650_v41 *)t16)->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_54, (uintptr_t)0u, 0u);
        t18 = (*out_edx);
        l_18.f_0 = t17;
        {
            reg_ecx = g_105781f8;
            t19 = ((uint32_t)CTkHelp_SetHelpString(-28, (*out_eax), t17, 2u, &reg_ecx, out_edx));
        }
        eax = t19;
    }
    l_14.f_0 = 0u;
    t20 = ((struct o_10134760_v16 *)g_10664508)->f_8;
    l_18.f_0 = t20;
    *out_eax = eax;
    t21 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t20, 0u, t20, out_edx);
    t22 = (*out_edx);
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_edx = t22;
    return t21;
}

#undef CTkHelp_SetHelpString
#undef TargetMenu_SetText
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_4
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndShop_OnCreate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) YkWndShop_OnCreate((struct o_10210650_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
