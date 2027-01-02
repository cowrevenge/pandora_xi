/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10212050 */
#define XI_TYPED
#include "game_do_menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step_10212050.h"
#include "YkBuffer_wraps_mojishadow_do_next_char_to_sq_102173e0.h"
#include "menu_do_Draw_102167d0.h"
#include "menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step_10216c20.h"

uint32_t game_do_menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step(struct o_10212050_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10211f00_v99 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10211f00_v99 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t edx;
    struct o_100030c0_v5 *t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-24, (uintptr_t)t1->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t3 = (*out_edx);
    if (t2 == 0)
    {
        eax = t2;
        goto L_102120ec;
    }
    eax = t2;
    edx = t3;
    l_1c.f_0 = in_ebx;
    l_20.f_0 = arg2;
    l_24.f_0 = arg1;
    l_28.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)(&self->f_10);
        t4 = ((XI_AT(-44) YkBuffer_wraps_mojishadow_do_next_char_to_sq((struct x_menu_conf1 *)eax, (struct o_10003640_1 *)arg1, arg2, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t5 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        eax = t4;
    }
    else
    {
        eax = t4;
        edx = t5;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_ebx = (*out_ebx);
            t6 = (menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step((struct o_10216c20_0 *)(&l_10), (uintptr_t)(&l_10), &pnx_callee_eax, &pnx_callee_ebx), pnx_callee_eax);
        }
        t7 = (*out_edx);
        t8 = self->f_12;
        t9 = self->f_10;
        *((uint16_t *)&l_10.p_2) = (uint16_t)((uint16_t)t8);
        t10 = self->f_28;
        *((uint16_t *)&l_10.p_4) = (uint16_t)0xfff0u;
        *((uint16_t *)&l_10.p_6) = (uint16_t)0u;
        l_10.f_0 = (uint16_t)((uint16_t)(((uint16_t)t9) - 0x10u));
        if (!(t10 & 1u))
        {
            eax = ((((uint32_t)t6 & 0xffff0000u) | t8) & 0xffffff00u) | t10;
        }
        else
        {
            eax = ((((uint32_t)t6 & 0xffff0000u) | t8) & 0xffffff00u) | t10;
            edx = (((uint32_t)t7 | t9) & 0xffff0000u) | ((uint16_t)(((uint16_t)t9) - 0x10u));
            l_20.f_0 = arg1;
            l_24.f_0 = 1u;
            l_28.f_0 = 0u;
            l_2c.f_0 = (uintptr_t)(&l_10);
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t11 = (XI_AT(-48) menu_do_Draw(0u, (struct o_102167d0_1 *)g_10664530, 0u, 1u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_fswx, (struct o_102167d0_1 *)reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)(&l_10), arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            eax = t11;
        }
        if ((self->f_28 & 2u) != 0u)
        {
            l_20.f_0 = arg1;
            l_24.f_0 = 0u;
            l_28.f_0 = 1u;
            l_2c.f_0 = (uintptr_t)(&l_10);
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t12 = (XI_AT(-48) menu_do_Draw(0u, (struct o_102167d0_1 *)g_10664530, 1u, 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_fswx, (struct o_102167d0_1 *)reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)(&l_10), arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            eax = t12;
        }
    }
    *out_ebx = l_1c.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_102120ec:;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a9) game_do_menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step((struct o_10212050_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
