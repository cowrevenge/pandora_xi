/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e9880 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ConquestPointsMenuSubI_OnInitialUpdatePrimitive_101e9880.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "ConquestPointsMenuSubB_do_menu_get_scaled_screen_position_101e8d20.h"
#include "get_font_by_index_101c8c30.h"

uintptr_t ConquestPointsMenuSubI_OnInitialUpdatePrimitive(struct o_101e9880_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint16_t *)(uintptr_t)(xi_my + (-12)))
#define l_a (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-10)))
#define l_6 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-6)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    uint16_t l_c;
    struct o_101359c0_v40 l_a;
    struct o_102e5039_v51 l_6;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    struct o_10005a40_v6732 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t3;
    struct o_10131b70_v120 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    l_18.f_0 = 2u;
    t1 = (get_font_by_index(2u, &pnx_callee_eax), ((struct o_10005a40_v6732 *)pnx_callee_eax));
    eax = (uintptr_t)t1;
    ecx = 0x5bcu;
L_101e9896:;
    t2 = *(uint32_t *)(ecx + ((struct o_10005a40_v6732 *)eax)->f_0);
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)self - 1444 + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5))) = t2;
    if (((int32_t)((uint32_t)ecx + 4u)) < 1480)
    {
        ecx = (uint32_t)ecx + 4u;
        goto L_101e9896;
    }
    ecx = 0x5e4u;
L_101e98b3:;
    t3 = *(uint32_t *)(ecx + ((struct o_10005a40_v6732 *)eax)->f_0);
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)self - 1472 + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5))) = t3;
    if (((int32_t)((uint32_t)ecx + 4u)) < 1532)
    {
        ecx = (uint32_t)ecx + 4u;
        goto L_101e98b3;
    }
    edx = t3;
    l_18.f_0 = (uintptr_t)(&l_c);
    t4 = self->f_8;
    l_c = (uint16_t)0u;
    l_a.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_a.f_0_4 + 2)) = (uint16_t)0u;
    l_6.f_0_2 = (uint16_t)0u;
    *out_edx = edx;
    (XI_AT(-28) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t4, (*out_edi), (*out_esi), (uintptr_t)(&l_c), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    self->f_14 = (uint16_t)l_a.f_0_2;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        goto L_101e9911;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    if (eax == 2u)
    {
        goto L_101e9915;
    }
    if (eax == 3u)
    {
        goto L_101e9915;
    }
L_101e9911:;
    if (eax == 0)
    {
        goto L_101e9966;
    }
L_101e9915:;
    l_18.f_0 = 0u;
    l_1c.f_0 = 0u;
    l_20.f_0 = 1u;
    t7 = l_6.f_0_4 - (uint32_t)l_a.f_0_4;
    l_24.f_0 = t7;
    l_28.f_0 = 0x88u;
    t8 = l_a.f_0_4;
    t9 = (uintptr_t)self->f_8;
    self->f_16 = (uint16_t)0x88u;
    l_2c.f_0 = t8;
    t10 = ((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4) - 0x98u;
    l_30.f_0 = t10;
    *out_eax = t10;
    {
        l_20.f_0 = 1u;
        pnx_callee_eax = (*out_eax);
        t11 = (XI_AT(-52) CTkMenuCtrlData_ResizeWindow(0u, (struct o_1011a5a0_1 *)t9, t7, 0u, 0u, t10, t8, 0x88u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), reg_ebp, reg_ebx, (*out_edi), (struct o_1011a5a0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    l_18.f_0 = 1u;
    t12 = 0x1f0u - ((uint32_t)((int16_t)self->f_16));
    l_1c.f_0 = t12;
    *out_edx = t12;
    {
        pnx_callee_eax = (*out_eax);
        t13 = ((XI_AT(-32) ConquestPointsMenuSubB_do_menu_get_scaled_screen_position(0u, (uintptr_t)self, t12, 1u, reg_ebp, reg_ebx, (uint32_t)(*out_edi), (*out_esi), (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t14 = (*out_edx);
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_edx = t14;
    return t13;
L_101e9966:;
    l_18.f_0 = 0u;
    t15 = l_a.f_0_4;
    t16 = l_6.f_0_4;
    self->f_16 = (uint16_t)0x78u;
    l_1c.f_0 = 0u;
    l_20.f_0 = 1u;
    l_24.f_0 = (uint32_t)(t16 - (uint32_t)t15);
    l_28.f_0 = 0x78u;
    l_2c.f_0 = t15;
    t17 = ((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4) - 0x88u;
    l_30.f_0 = t17;
    *out_edx = t17;
    {
        l_20.f_0 = 1u;
        pnx_callee_eax = (uintptr_t)((struct o_10005130_9 *)(*out_eax));
        (XI_AT(-52) CTkMenuCtrlData_ResizeWindow(0u, (struct o_1011a5a0_1 *)self->f_8, t16 - (uint32_t)t15, 0u, 0u, t17, t15, 0x78u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), reg_ebp, reg_ebx, (*out_edi), (struct o_1011a5a0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t18 = (*out_edx);
    l_18.f_0 = 1u;
    t19 = 0x1f0u - ((uint32_t)((int16_t)self->f_16));
    l_1c.f_0 = t19;
    *out_eax = (uint32_t)((int16_t)self->f_16);
    *out_edx = t18;
    t20 = self->f_16;
    {
        pnx_callee_eax = (*out_eax);
        t21 = ((XI_AT(-32) ConquestPointsMenuSubB_do_menu_get_scaled_screen_position(0u, (uintptr_t)self, t19, 1u, reg_ebp, reg_ebx, (uint32_t)(*out_edi), (*out_esi), (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t22 = (*out_edx);
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_edx = t22;
    return t21;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_6
#undef l_a
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConquestPointsMenuSubI_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a5) ConquestPointsMenuSubI_OnInitialUpdatePrimitive((struct o_101e9880_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
