/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10212050 */
#define XI_TYPED
#include "game_do_menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step_10212050.h"
#include "YkBuffer_wraps_mojishadow_do_next_char_to_sq_102173e0.h"
#include "menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step_10216c20.h"

/* not converted yet: menu_do_Draw */
#ifdef XI_JUDGE32
#include "menu_do_Draw_102167d0.h"
#ifdef XI_STACK
#define menu_do_Draw(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(menu_do_Draw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#else
#define menu_do_Draw(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(menu_do_Draw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#endif
#else
extern uintptr_t menu_do_Draw(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_do_Draw(sp, ...) (menu_do_Draw)(__VA_ARGS__)
#endif
uint32_t game_do_menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step(struct o_10212050_0 *self, struct x_menu_lnowin *arg1, struct o_1010de90_v453 *arg2, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10211f00_v99 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    struct o_100013c0_t3 l_14;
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
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    l_14.f_0 = in_esi;
    l_18 = in_edi;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-24, (uintptr_t)t1->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t3 = (uint32_t)(*out_edx);
    if (t2 == 0)
    {
        eax = t2;
        goto L_102120ec;
    }
    eax = t2;
    edx = t3;
    l_1c = in_ebx;
    l_20.f_0 = (uintptr_t)arg2;
    l_24.f_0 = (uintptr_t)arg1;
    l_28.f_0 = eax;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)(&self->f_10);
        t4 = ((XI_AT(-44) YkBuffer_wraps_mojishadow_do_next_char_to_sq((struct o_10004f10_18 *)eax, arg1, arg2, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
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
            l_20.f_0 = (uintptr_t)arg1;
            l_24.f_0 = 1u;
            l_28.f_0 = 0u;
            l_2c.f_0 = (uintptr_t)(&l_10);
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t11 = menu_do_Draw(-48, 0x0u, (uintptr_t)g_10664530, 0u, 1u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_fswx, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)(&l_10), (uintptr_t)arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            }
            eax = t11;
        }
        if ((self->f_28 & 2u) != 0u)
        {
            l_20.f_0 = (uintptr_t)arg1;
            l_24.f_0 = 0u;
            l_28.f_0 = 1u;
            l_2c.f_0 = (uintptr_t)(&l_10);
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t12 = menu_do_Draw(-48, 0x0u, (uintptr_t)g_10664530, 1u, 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_fswx, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)(&l_10), (uintptr_t)arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            }
            eax = t12;
        }
    }
    *out_ebx = l_1c;
    *out_esi = l_14.f_0;
    *out_edi = l_18;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_102120ec:;
    return (uint32_t)eax & 0xffffff00u;
}

#undef menu_do_Draw
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a9) game_do_menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step((struct o_10212050_0 *)(uintptr_t)(a0), (struct x_menu_lnowin *)(uintptr_t)(a1), (struct o_1010de90_v453 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
