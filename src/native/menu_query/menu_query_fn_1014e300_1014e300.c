/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014e300 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_query_fn_1014e300_1014e300.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"

uintptr_t menu_query_fn_1014e300(struct o_1014e300_0 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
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
    struct o_10005130_9 *reg_eax = 0;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t loc_10;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        goto L_1014e32b;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
    if (eax == 2u)
    {
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_1014e3b6;
    }
    if (eax == 3u)
    {
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_1014e3b6;
    }
L_1014e32b:;
    if (((int32_t)eax) < 2)
    {
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        if (((int32_t)eax) > 3)
        {
            loc_c = in_esi;
            loc_10 = in_edi;
        }
        else
        {
            if (g_1062193c == 0)
            {
                loc_c = in_esi;
                loc_10 = in_edi;
            }
            else
            {
                eax = g_1062193c;
                if (((struct o_1012bd10_v218 *)eax)->f_8 == 0)
                {
                    loc_c = in_esi;
                    loc_10 = in_edi;
                }
                else
                {
                    l_8 = (uint16_t)0u;
                    l_6 = (uint16_t)0u;
                    l_4 = (uint16_t)0u;
                    l_2 = (uint16_t)0u;
                    l_14.f_0 = (uintptr_t)(&l_8);
                    (XI_AT(-24) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)((struct o_1012bd10_v218 *)eax)->f_8, (*out_edi), (*out_esi), (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
                    if (((int32_t)(((uint32_t)((int16_t)l_4)) - ((uint32_t)((int16_t)l_8)))) <= 512)
                    {
                        eax = ((uint32_t)((int16_t)l_4)) - ((uint32_t)((int16_t)l_8));
                        edx = (uint32_t)((int16_t)l_8);
                    }
                    else
                    {
                        edx = (uint32_t)((int16_t)l_8);
                        eax = 0x200u;
                    }
                    if (((int32_t)(((uint32_t)((int16_t)self->a_0[0].f_34_2)) + 8u)) <= ((int32_t)eax))
                    {
                        ecx = ((uint32_t)((int16_t)self->a_0[0].f_34_2)) + 8u;
                    }
                    else
                    {
                        ecx = ((uint32_t)((int16_t)self->a_0[0].f_34_2)) + 8u;
                        eax = ecx;
                    }
                    l_14.f_0 = 0u;
                    l_18.f_0 = 1u;
                    l_1c.f_0 = 1u;
                    t1 = (edx & 0xffff0000u) | ((uint16_t)(self->f_546 - self->f_542));
                    l_20.f_0 = t1;
                    l_24.f_0 = eax;
                    t2 = ((uint32_t)ecx & 0xffff0000u) | self->f_542;
                    l_28.f_0 = t2;
                    t3 = ((uint32_t)eax & 0xffff0000u) | self->f_540;
                    l_2c.f_0 = t3;
                    {
                        l_1c.f_0 = 1u;
                        pnx_callee_eax = (uintptr_t)reg_eax;
                        (XI_AT(-48) CTkMenuCtrlData_ResizeWindow(0u, (struct o_1011a5a0_1 *)(*(struct o_n23172 **)((unsigned char *)self + XI_BY(0x8, 0x10))), t1, 1u, 0u, t3, t2, eax, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), reg_ebp, reg_ebx, (*out_edi), (struct o_1011a5a0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    }
                    loc_c = l_c.f_0;
                    loc_10 = l_10.f_0;
                }
            }
        }
    }
L_1014e3b6:;
    if ((*(struct o_n23172 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_88 == 0)
    {
        eax = (uintptr_t)(*(struct o_n23172 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_88;
    }
    else
    {
        eax = (uintptr_t)(*(struct o_n23172 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_88;
        t4 = self->a_0[0].f_24_4;
        ((struct o_1014e300_v55 *)eax)->f_10 = t4;
        t5 = (uint32_t)((int16_t)self->a_0[0].f_32_2);
        ((struct o_1014e300_v55 *)eax)->f_14 = t5;
    }
    *out_esi = loc_c;
    *out_edi = loc_10;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_query_fn_1014e300(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) menu_query_fn_1014e300((struct o_1014e300_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
