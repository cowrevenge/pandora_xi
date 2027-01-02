/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10222960 */
#define XI_TYPED
#include "SortConfirmMenu_create_ability_lists_10222960.h"
#include "Allocator_Generic_10311bfb.h"
#include "KaMenuAbilitySel_ctor_102254d0.h"
#include "MenuPanels_ConstructFillMinus1_10223e60.h"
#include "MenuPanels_ConstructFromScene_102238e0.h"
#include "MenuPanels_ConstructZeroFields_10226550.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "aix_dat_filename_10223bb0.h"
#include "eix_dat_filename_10226080.h"
#include "moix_dat_filename_10226c80.h"

uintptr_t SortConfirmMenu_create_ability_lists(void *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10144d60_t3 *esi;
    struct o_10144d60_t3 *t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_10222960_v55 *t12;
    uint32_t t13;
    uint32_t t14;
    struct o_10222960_v55 *t15;
    uint32_t t16;
    uint32_t t17;
    struct o_10222960_v77 *t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    struct o_10222960_v77 *t21;
    uintptr_t t22;
    uint32_t t23;
    struct x_XiDateTime *t24;
    uint32_t t25;
    uint32_t t26;
    struct x_XiDateTime *t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    struct o_10222960_v119 *t30;
    uint32_t t31;
    uint32_t t32;
    struct o_10222960_v119 *t33;
    uintptr_t t34;
    uint32_t t35;
    struct o_10001520_v178 *t36;
    uint32_t t37;
    uint32_t t38;
    struct o_10001520_v178 *t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    struct o_10222960_v159 *t42;
    uintptr_t t43;
    struct o_10222960_v159 *t44;
    uint32_t t5;
    struct o_10222960_v29 *t6;
    uint32_t t7;
    uint32_t t8;
    struct o_10222960_v29 *t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = reg_eax;
        t1 = ((struct o_10144d60_t3 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        ecx = t2;
        edx = t3;
        g_10667144 = 0u;
    }
    else
    {
        eax = (uintptr_t)t1;
        edx = t3;
        esi = t1;
        *out_edx = (uint32_t)edx;
        NetCellFont_ClearWords((struct o_100224d0_v747 *)(&esi->p_4));
        t4 = (uint32_t)(*out_ecx);
        t5 = (uint32_t)(*out_edx);
        esi->f_e = (uint16_t)0xffffu;
        esi->f_8 = 0u;
        esi->f_c = (uint8_t)1u;
        esi->f_0 = (struct o_100013c0_t3 *)c_1033c068;
        g_10667144 = (uintptr_t)esi;
        ecx = t4;
        edx = t5;
    }
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = reg_eax;
        t6 = ((struct o_10222960_v29 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0xd4u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t7 = (uint32_t)(*out_ecx);
    t8 = (uint32_t)(*out_edx);
    if (t6 == 0)
    {
        ecx = t7;
        edx = t8;
        g_10667148 = 0;
    }
    else
    {
        eax = (uintptr_t)t6;
        edx = t8;
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_eax = reg_eax;
            pnx_callee_esi = reg_esi;
            t9 = ((XI_AT(-12) MenuPanels_ConstructFillMinus1((struct o_10223e60_0 *)((struct o_10222960_v29 *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), ((struct o_10222960_v29 *)pnx_callee_eax));
        }
        t10 = (*out_ecx);
        t11 = (*out_edx);
        g_10667148 = (struct o_10222ad0_v33 *)t9;
        ecx = t10;
        edx = t11;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = reg_eax;
        t12 = ((struct o_10222960_v55 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x1764u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t13 = (uint32_t)(*out_ecx);
    t14 = (uint32_t)(*out_edx);
    if (t12 == 0)
    {
        ecx = t13;
        edx = t14;
        g_10667150 = 0;
    }
    else
    {
        eax = (uintptr_t)t12;
        edx = t14;
        *out_edx = (uint32_t)edx;
        t15 = ((struct o_10222960_v55 *)(XI_AT(-12) aix_dat_filename((struct o_10223bb0_0 *)((struct o_10222960_v55 *)eax), (uint32_t)(*out_edx), &pnx_callee_eax, out_edx)));
        t16 = (uint32_t)(*out_ecx);
        t17 = (uint32_t)(*out_edx);
        g_10667150 = (struct o_10223ec0_t3 *)t15;
        ecx = t16;
        edx = t17;
    }
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = reg_eax;
        t18 = ((struct o_10222960_v77 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x38u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t19 = (uint32_t)(*out_ecx);
    t20 = (*out_edx);
    if (t18 == 0)
    {
        ecx = t19;
        edx = t20;
        g_10667154 = 0;
    }
    else
    {
        eax = (uintptr_t)t18;
        edx = t20;
        *out_edx = edx;
        t21 = ((struct o_10222960_v77 *)(XI_AT(-12) MenuPanels_ConstructFromScene((struct o_102238e0_0 *)((struct o_10222960_v77 *)eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx)));
        t22 = (*out_ecx);
        t23 = (uint32_t)(*out_edx);
        g_10667154 = (struct o_10222ad0_v44 *)t21;
        ecx = t22;
        edx = t23;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = reg_eax;
        t24 = ((struct x_XiDateTime *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x100u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t25 = (uint32_t)(*out_ecx);
    t26 = (uint32_t)(*out_edx);
    if (t24 == 0)
    {
        ecx = t25;
        edx = t26;
        g_1066715c = 0;
    }
    else
    {
        eax = (uintptr_t)t24;
        edx = t26;
        *out_edx = (uint32_t)edx;
        t27 = ((struct x_XiDateTime *)(XI_AT(-12) eix_dat_filename((struct o_10141c50_0 *)((struct x_XiDateTime *)eax))));
        t28 = (uint32_t)(*out_ecx);
        t29 = (uint32_t)(*out_edx);
        g_1066715c = (struct o_101b7d00_7 *)t27;
        ecx = t28;
        edx = t29;
    }
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = reg_eax;
        t30 = ((struct o_10222960_v119 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x74u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t31 = (uint32_t)(*out_ecx);
    t32 = (uint32_t)(*out_edx);
    if (t30 == 0)
    {
        ecx = t31;
        edx = t32;
        g_10667164 = 0u;
    }
    else
    {
        eax = (uintptr_t)t30;
        edx = t32;
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_esi = reg_esi;
            t33 = ((XI_AT(-12) KaMenuAbilitySel_ctor((struct o_102254d0_0 *)((struct o_10222960_v119 *)eax), (uint32_t)(*out_edx), &pnx_callee_eax, out_ecx, &pnx_callee_esi)), ((struct o_10222960_v119 *)pnx_callee_eax));
        }
        t34 = (*out_ecx);
        t35 = (uint32_t)(*out_edx);
        g_10667164 = (uintptr_t)t33;
        ecx = t34;
        edx = t35;
    }
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = reg_eax;
        t36 = ((struct o_10001520_v178 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x80u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t37 = (uint32_t)(*out_ecx);
    t38 = (uint32_t)(*out_edx);
    if (t36 == 0)
    {
        ecx = t37;
        edx = t38;
        g_10667160 = 0u;
    }
    else
    {
        eax = (uintptr_t)t36;
        edx = t38;
        *out_edx = (uint32_t)edx;
        t39 = ((struct o_10001520_v178 *)(XI_AT(-12) moix_dat_filename((uint16_t *)((struct o_10001520_v178 *)eax))));
        t40 = (uint32_t)(*out_ecx);
        t41 = (uint32_t)(*out_edx);
        g_10667160 = (uintptr_t)t39;
        ecx = t40;
        edx = t41;
    }
    *out_edx = (uint32_t)edx;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = reg_eax;
        t42 = ((struct o_10222960_v159 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x6cu), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t43 = (*out_edx);
    if (t42 == 0)
    {
        eax = (uintptr_t)t42;
        goto L_10222a92;
    }
    eax = (uintptr_t)t42;
    edx = t43;
    {
        pnx_callee_esi = reg_esi;
        t44 = ((XI_AT(-12) MenuPanels_ConstructZeroFields((struct o_10226550_0 *)((struct o_10222960_v159 *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), ((struct o_10222960_v159 *)pnx_callee_eax));
    }
    g_10667170 = (struct o_10222ad0_v2 *)t44;
    return (uintptr_t)t44;
L_10222a92:;
    g_10667170 = 0;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define SortConfirmMenu_create_ability_lists(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) SortConfirmMenu_create_ability_lists((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
