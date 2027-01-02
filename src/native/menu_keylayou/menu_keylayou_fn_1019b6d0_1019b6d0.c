/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019b6d0 */
#define XI_TYPED
#include "menu_keylayou_fn_1019b6d0_1019b6d0.h"
#include "CTkMenuMng_CTkMenuMng_set_FrameRes_101606d0.h"
#include "CTkMenuMng_CTkMenuMng_set_member_for_KeyLayoutMenu_draw_buttons_101606e0.h"
#include "FsConfigMenu_DrawButtonShape_10196a20.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "KeyLayoutMenu_draw_buttons_step_GetButtonStatus_1019b830.h"
#include "menu_keylayou_fn_1019b800_1019b800.h"

void menu_keylayou_fn_1019b6d0(uintptr_t self, uintptr_t in_eax, uint32_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_4;
    uint32_t of;
    uint32_t sf;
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
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (((int16_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_2) >= 1024)
    {
        eax = in_eax;
        ecx = ((uint32_t)self & 0xffff0000u) | ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_2;
        edx = in_edx;
        ebp = ((struct o_1019b6d0_0 *)self)->f_38;
        edi = ((struct o_1019b6d0_0 *)self)->f_3c;
    }
    else
    {
        ebp = ((struct o_1019b6d0_0 *)self)->f_38;
        edi = ((struct o_1019b6d0_0 *)self)->f_3c;
        *out_edx = in_edx;
        t1 = (CTkMenuMng_CTkMenuMng_set_FrameRes((struct o_101606d0_0 *)(&g_10621838), 0xffffffffu), 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = ((uint32_t)t2 & 0xffff0000u) | ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_2;
        edx = t3;
        ebp = 0xffffffffu;
    }
    if ((*((uint8_t *)&g_10621838.p_b5)) == 0xffu)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)&g_10621838.p_b5));
        goto L_1019b712;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)&g_10621838.p_b5));
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        goto L_1019b782;
    }
    if (((uint8_t)((uint32_t)eax)) != 1u)
    {
        goto L_1019b72d;
    }
L_1019b712:;
    sf = ((int16_t)(((uint16_t)((uint32_t)ecx)) - 0x280u)) < 0;
    of = ((((uint16_t)((uint32_t)ecx)) ^ 0x280u) & (((uint16_t)((uint32_t)ecx)) ^ ((uint16_t)(((uint16_t)((uint32_t)ecx)) - 0x280u)))) >> 0xfu;
L_1019b717:;
    if (sf != of)
    {
        *out_edx = edx;
        t4 = (CTkMenuMng_CTkMenuMng_set_member_for_KeyLayoutMenu_draw_buttons((struct o_101606e0_0 *)(&g_10621838), 0xffffffffu), 0u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = (t4 & 0xffffff00u) | (*((uint8_t *)&g_10621838.p_b5));
        ecx = t5;
        edx = t6;
        edi = 0xffffffffu;
    }
L_1019b72d:;
    if (((int8_t)((uint32_t)eax)) >= 0)
    {
        ebx = (in_ebx & 0xffffff00u) | 1u;
    }
    else
    {
        ((struct o_1019b6d0_0 *)self)->f_38 = 1u;
        *out_edx = edx;
        t7 = ((XI_AT(-32) FsConfig_setConfigValue(0x9du, 1u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
        ebx = in_ebx & 0xffffff00u;
    }
    if (((int8_t)(*((uint8_t *)&g_10621838.p_b6))) >= 0)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | (*((uint8_t *)&g_10621838.p_b6));
        loc_4 = ((uint32_t)self & 0xffffffu) | 0x1000000u;
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | (*((uint8_t *)&g_10621838.p_b6));
        loc_4 = (uint32_t)self & 0xffffffu;
    }
    *out_edx = edx;
    t9 = (CTkMenuMng_CTkMenuMng_set_FrameRes((struct o_101606d0_0 *)(&g_10621838), ebp), 0u);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = (CTkMenuMng_CTkMenuMng_set_member_for_KeyLayoutMenu_draw_buttons((struct o_101606e0_0 *)(&g_10621838), edi), 0u);
    t12 = (*out_edx);
    if (((uint8_t)ebx) == 0u)
    {
        eax = t11;
        edx = t12;
        *out_edx = edx;
        ((XI_AT(-28) KeyLayoutMenu_draw_buttons_step_GetButtonStatus((struct o_1000f790_v123 *)self, 0xcu, edx, out_edx)), 0u);
        t14 = (*out_edx);
        edx = t14;
    }
    else
    {
        eax = t11;
        edx = t12;
        *out_edx = edx;
        ((XI_AT(-28) menu_keylayou_fn_1019b800((struct o_1000f790_v123 *)self, 0xcu, eax, out_ecx, out_edx, &pnx_callee_esi)), 0u);
        t13 = (*out_edx);
        edx = t13;
    }
    t15 = ((struct o_1019b6d0_0 *)self)->f_38;
    *out_ebx = ebx;
    *out_eax = t15;
    *out_edx = edx;
    t16 = (XI_AT(-36) FsConfigMenu_DrawButtonShape((struct o_10196a20_0 *)self, t15, 0xcu, 0xdu, eax, ebp, ebx, edi, 0u, 0u, out_eax, &pnx_callee_edi, out_edx));
    t17 = (*out_edx);
    if ((loc_4 >> 0x18u) == 0u)
    {
        eax = ((uint32_t)t16 & 0xffffff00u) | (loc_4 >> 0x18u);
        edx = t17;
        goto L_1019b7cc;
    }
    eax = ((uint32_t)t16 & 0xffffff00u) | (loc_4 >> 0x18u);
    edx = t17;
    *out_eax = eax;
    *out_edx = edx;
    t18 = ((XI_AT(-28) menu_keylayou_fn_1019b800((struct o_1000f790_v123 *)self, 0xeu, eax, out_ecx, out_edx, &pnx_callee_esi)), 0u);
    t19 = (*out_edx);
    *out_edx = t19;
    t20 = ((XI_AT(-28) menu_keylayou_fn_1019b800((struct o_1000f790_v123 *)self, 0xfu, eax, out_ecx, out_edx, &pnx_callee_esi)), 0u);
    t21 = (*out_edx);
    t22 = ((struct o_1019b6d0_0 *)self)->f_3c;
    *out_ebx = ebx;
    (XI_AT(-36) FsConfigMenu_DrawButtonShape((struct o_10196a20_0 *)self, t22, 0xeu, 0xfu, eax, ebp, ebx, edi, 0u, 0u, out_eax, &pnx_callee_edi, out_edx));
    *out_ebx = in_ebx;
    return;
L_1019b782:;
    sf = ((int16_t)(((uint16_t)((uint32_t)ecx)) - 0x400u)) < 0;
    of = ((((uint16_t)((uint32_t)ecx)) ^ 0x400u) & (((uint16_t)((uint32_t)ecx)) ^ ((uint16_t)(((uint16_t)((uint32_t)ecx)) - 0x400u)))) >> 0xfu;
    goto L_1019b717;
L_1019b7cc:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t23 = ((XI_AT(-28) KeyLayoutMenu_draw_buttons_step_GetButtonStatus((struct o_1000f790_v123 *)self, 0xeu, edx, out_edx)), 0u);
    t24 = (*out_edx);
    ((XI_AT(-28) KeyLayoutMenu_draw_buttons_step_GetButtonStatus((struct o_1000f790_v123 *)self, 0xfu, edx, out_edx)), 0u);
    *out_ebx = in_ebx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_keylayou_fn_1019b6d0(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) menu_keylayou_fn_1019b6d0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
