/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e3100 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ConfirmYesNoMenu_OnDrawCalc_101e3100.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkItemData_CTkItemData_do_BitFilterCalc_1015bbd0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_is_focused_and_drawable_101187a0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "YkWndList_GetCurPos_101f7100.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uintptr_t ConfirmYesNoMenu_OnDrawCalc(struct o_101e3100_0 *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_118 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-256)))
#define l_ff (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-255)))
#else
    struct o_10005a40_v6732 l_118;
    struct o_10005a40_v6732 l_114;
    struct o_10005a40_v6732 l_110;
    struct o_100013c0_t3 l_10c;
    struct o_100013c0_t3 l_108;
    struct o_100013c0_t3 l_104;
    struct x_YmMcb l_100;
    struct x_YmMcb l_ff;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    struct o_101e3100_v101 *ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_114;
    uintptr_t t1;
    uintptr_t t10;
    struct o_10001520_v178 *t11;
    struct o_101e3100_v101 *t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_101e1230_v10 *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_104.f_0 = in_ebx;
    l_108.f_0 = in_esi;
    l_10c.f_0 = in_edi;
    t1 = YkWndList_GetCurPos((struct o_101f7100_0 *)g_106634c4, (*out_eax), g_106634c4, (*out_edx), out_ecx);
    if (((struct o_101e3100_v10 *)g_106634c4)->f_38 == 0)
    {
        eax = t1;
        edx = ((struct o_101e3100_v10 *)g_106634c4)->f_38;
        goto L_101e3143;
    }
    eax = t1;
    ecx = g_106634c4;
    edx = ((struct o_101e3100_v10 *)g_106634c4)->f_38;
    if (((int32_t)eax) >= ((int16_t)((struct o_101e3100_v10 *)ecx)->f_20))
    {
        goto L_101e3143;
    }
    if ((((uint32_t)eax * 0x54u) + (uint32_t)edx) == 0u)
    {
        eax = ((uint32_t)eax * 0x54u) + (uint32_t)edx;
        goto L_101e3143;
    }
    eax = ((uint32_t)eax * 0x54u) + (uint32_t)edx;
    edi = ((struct o_1002dc10_v2383 *)eax)->f_48;
L_101e3145:;
    l_110.f_0 = 1u;
    if (((struct o_10010d10_0 *)edi) != 0)
    {
        ecx = (uintptr_t)(*(struct o_101e1230_v10 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
        goto L_101e316a;
    }
    ecx = (uintptr_t)(*(struct o_101e1230_v10 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    l_114.f_0 = 5u;
    *out_eax = (uintptr_t)((struct o_101187a0_7 *)eax);
    *out_edx = edx;
    t2 = (XI_AT(-280) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)ecx, 5u, 1u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t3 = (*out_edx);
    l_110.f_0 = 2u;
    l_114.f_0 = 5u;
    *out_edx = t3;
    t4 = (XI_AT(-280) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*(struct o_101e1230_v10 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 5u, 2u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t5 = (*out_edx);
    l_110.f_0 = 2u;
    l_114.f_0 = (uintptr_t)(&g_1034f2b8);
    eax = t4;
    edx = t5;
    loc_114 = (uintptr_t)(&g_1034f2b8);
L_101e31e6:;
    *out_eax = eax;
    *out_edx = edx;
    {
        *out_ecx = g_105781f8;
        t22 = (uint32_t)(XI_AT(-280) CTkHelp_SetHelpString((*out_eax), loc_114, 2u, out_ecx, out_edx));
    }
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
L_101e31f1:;
    *out_ebx = l_104.f_0;
    *out_esi = l_108.f_0;
    *out_edi = l_10c.f_0;
    *out_edx = edx;
    return eax;
L_101e3143:;
    edi = 0u;
    goto L_101e3145;
L_101e316a:;
    l_114.f_0 = 0xbu;
    *out_eax = (uintptr_t)((struct o_101187a0_7 *)eax);
    *out_edx = edx;
    t6 = (XI_AT(-280) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)ecx, 0xbu, 1u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t7 = (*out_edx);
    l_110.f_0 = 2u;
    l_114.f_0 = 0xbu;
    *out_edx = t7;
    t8 = (XI_AT(-280) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*(struct o_101e1230_v10 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 0xbu, 2u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t9 = (*out_edx);
    if (((uint8_t)arg1) == 0u)
    {
        eax = ((uint32_t)t8 & 0xffffff00u) | ((uint8_t)arg1);
        edx = t9;
        goto L_101e31f1;
    }
    eax = ((uint32_t)t8 & 0xffffff00u) | ((uint8_t)arg1);
    edx = t9;
    t10 = ((struct o_10010d10_0 *)edi)->f_6;
    l_110.f_0 = t10;
    *out_edx = edx;
    t11 = g_10621808;
    t12 = ((struct o_101e3100_v101 *)(XI_AT(-276) CTkItemData_CTkItemData_do_BitFilterCalc(0u, (void *)t11, t10, (uintptr_t)((struct o_101187a0_7 *)(*out_eax)), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (void *)(*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 == 0)
    {
        eax = (uintptr_t)t12;
        edx = t14;
        goto L_101e31f1;
    }
    ecx = t13;
    edx = t14;
    ebx = t12;
    edi = (uintptr_t)(&l_ff);
    eax = 0u;
    ecx = 0x3fu;
    while ((uint32_t)ecx)
    {
        ((struct o_10008020_v206 *)edi)->f_0_4 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t15 = *(struct o_101e1230_v10 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    ((struct o_10008020_v206 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)((uint32_t)eax)));
    ((struct o_10008020_v206 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
    t16 = (((uint32_t)eax) & 0xffff0000u) | t15->f_4c;
    l_110.f_0 = t16;
    *out_edi = edi;
    {
        pnx_callee_eax = (uintptr_t)((struct o_101187a0_7 *)(*out_eax));
        t17 = (XI_AT(-276) CTkMenuCtrlData_CTkMenuCtrlData_is_focused_and_drawable(0u, (struct o_101187a0_1 *)t15, t16, (*out_edx), (*out_esi), (struct o_101187a0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t18 = (*out_ecx);
    t19 = ebx->f_14c8;
    l_110.f_0 = t19;
    l_114.f_0 = t17;
    l_118.f_0 = (uintptr_t)(&l_100);
    *out_edx = t19;
    {
        l_110.f_0 = t19;
        l_10c.f_0 = l_10c.f_0;
        l_108.f_0 = l_108.f_0;
        pnx_callee_eax = (uintptr_t)((struct o_101187a0_7 *)(*out_eax));
        t20 = ((uint32_t)fn_10312031(-284, 0x0u, (*out_ecx), (uintptr_t)(&l_100), t17, reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), t17));
    }
    t21 = (uint32_t)(*out_edx);
    l_110.f_0 = 2u;
    l_114.f_0 = (uintptr_t)(&l_100);
    eax = t20;
    edx = t21;
    loc_114 = (uintptr_t)(&l_100);
    goto L_101e31e6;
    return 0u;
}

#undef fn_10312031
#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_ff

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConfirmYesNoMenu_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a7) ConfirmYesNoMenu_OnDrawCalc((struct o_101e3100_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
