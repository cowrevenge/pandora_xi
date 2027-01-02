/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e99c0 */
#define XI_TYPED
#include "ConquestPointsMenuSubJ_OnDrawPrimitive_101e99c0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "ConquestPointsMenuSubI_do_Draw_101e97c0.h"
#include "YkWndConquestData_Open_101e8500.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "get_font_by_index_101c8c30.h"

uintptr_t ConquestPointsMenuSubJ_OnDrawPrimitive(struct o_101e99c0_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_101e99c0_v12 *esi;
    struct o_101e99c0_v12 *t1;
    struct o_n22452 **t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_1012bf60_v5 *t3;
    uintptr_t t30;
    uintptr_t t4;
    uintptr_t t5;
    struct o_1012bf60_v5 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    l_18.f_0 = 1u;
    *out_edx = in_edx;
    t1 = ((struct o_101e99c0_v12 *)(XI_AT(-28) YkWndConquestData_Open(1u, (*out_edx), &pnx_callee_eax, out_edx)));
    t2 = (*out_edx);
    if (t1 != 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
        esi = t1;
        goto L_101e99f1;
    }
    edx = t2;
    l_18.f_0 = 1u;
    t3 = self->f_8;
    l_1c.f_0 = (uintptr_t)t3;
    *out_edx = edx;
    t4 = (XI_AT(-32) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t3, 1u, (uintptr_t)t3, (*out_edx), &pnx_callee_eax, out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_101e99f1:;
    l_8 = (uint16_t)0u;
    l_18.f_0 = (uintptr_t)(&l_8);
    t6 = self->f_8;
    l_6 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    *out_edx = edx;
    t7 = (XI_AT(-28) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t6, reg_edi, reg_esi, (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    l_18.f_0 = 2u;
    t10 = (get_font_by_index(2u, &pnx_callee_eax), ((struct o_n22452 **)pnx_callee_eax));
    l_18.f_0 = 0u;
    l_1c.f_0 = 0u;
    l_20.f_0 = 0x80808080u;
    t11 = ((uint32_t)((int16_t)l_6)) + 0x18u;
    l_24.f_0 = t11;
    t12 = ((uint32_t)((int16_t)l_8)) + 8u;
    l_28.f_0 = t12;
    t13 = (*t10)->a_5c8[(int32_t)((esi->f_9c_4 >> 2u) & 3u)];
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (XI_AT(-44) YmMenuShape_Draw(0u, t13, 0u, t12, t11, 0x80808080u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t14 = (*out_ecx);
    t15 = esi->f_9e_1 & 7u;
    l_18.f_0 = t15;
    t16 = (esi->f_9c_4 >> 4u) & 0xfu;
    l_1c.f_0 = t16;
    l_20.f_0 = 0u;
    t17 = ((uint32_t)((int16_t)l_6)) + 0x44u;
    l_24.f_0 = t17;
    t18 = ((uint32_t)((int16_t)l_8)) + 8u;
    l_28.f_0 = t18;
    ((XI_AT(-44) ConquestPointsMenuSubI_do_Draw((uintptr_t)self, t16, t15, t18, t17, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t19 = esi->f_9c_4;
    t20 = (t19 >> 0x13u) & 7u;
    l_18.f_0 = t20;
    t21 = (t19 >> 8u) & 0xfu;
    l_1c.f_0 = t21;
    l_20.f_0 = 1u;
    t22 = ((uint32_t)((int16_t)l_6)) + 0x72u;
    l_24.f_0 = t22;
    t23 = ((uint32_t)((int16_t)l_8)) + 8u;
    l_28.f_0 = t23;
    ((XI_AT(-44) ConquestPointsMenuSubI_do_Draw((uintptr_t)self, t21, t20, t23, t22, 1u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t24 = esi->f_9c_4;
    t25 = (t24 >> 0x16u) & 7u;
    l_18.f_0 = t25;
    t26 = (t24 >> 0xcu) & 0xfu;
    l_1c.f_0 = t26;
    l_20.f_0 = 2u;
    t27 = ((uint32_t)((int16_t)l_6)) + 0xa0u;
    l_24.f_0 = t27;
    t28 = ((uint32_t)((int16_t)l_8)) + 8u;
    l_28.f_0 = t28;
    *out_eax = t27;
    *out_edx = t25;
    t29 = ((XI_AT(-44) ConquestPointsMenuSubI_do_Draw((uintptr_t)self, t26, t25, t28, t27, 2u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t30 = (*out_edx);
    *out_edx = t30;
    return t29;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConquestPointsMenuSubJ_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) ConquestPointsMenuSubJ_OnDrawPrimitive((struct o_101e99c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
