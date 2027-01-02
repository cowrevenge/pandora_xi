/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100186c0 */
#define XI_TYPED
#include "CXiOpening_ctor_alt_100186c0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CXiOpening_clear_state_10018ce0.h"
#include "CXiOpening_ctor_base_10018c50.h"
#include "GammaRamp_GetRGB_100170d0.h"
#include "GammaRamp_SetRGB_100170a0.h"
#include "OpeningSubtitle_Reset_10018b30.h"
#include "fn_10312090_10312090.h"
#include "load_screens_subtitles_menu_10018a50.h"

uintptr_t CXiOpening_ctor_alt(struct o_100186c0_0 *self, uintptr_t arg1, uintptr_t in_ebx, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    struct o_100186c0_v46 *t12;
    uint32_t t13;
    struct o_100186c0_v46 *t14;
    uint32_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    struct o_100186c0_v18 *t6;
    uint32_t t7;
    struct o_100186c0_v33 *t8;
    uintptr_t t9;
    self->f_0 = (uintptr_t)c_10329fbc;
    self->f_120 = 0u;
    self->f_124 = 0u;
    g_10456d20 = 0u;
    self->f_108 = 0u;
    self->f_110 = 0u;
    if (((struct o_10002040_t3 *)g_1045666c)->f_915_1 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = g_1045666c;
        *out_eax = eax;
        t1 = GammaRamp_GetRGB((struct o_100170a0_0 *)(eax + 0x1f4u), &self->a_114[0], &self->a_114[1], &self->a_114[2]);
        *out_edx = g_1045666c;
        t2 = g_1045666c;
        GammaRamp_SetRGB((struct o_100170a0_0 *)(t2 + 0x1f4u), 0x3f800000u, 0x3f800000u, 0x3f800000u);
        t3 = (*out_edx);
        edx = t3;
    }
    *out_ecx = (uintptr_t)(&self->a_4[0]);
    *out_edx = edx;
    fn_10312090((struct o_10001520_v178 *)(&self->a_4[0]), arg1, 0x103u, arg1, (*out_edx), out_edx);
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    {
        l_14.f_0 = (uintptr_t)(&self->a_4[0]);
        l_10.f_0 = arg1;
        pnx_callee_eax = (*out_eax);
        t6 = ((struct o_100186c0_v18 *)(XI_AT(-28) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t7 = (uint32_t)(*out_edx);
    if (t6 == 0)
    {
        edx = t7;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t6;
        if ((((struct o_10001240_v326 *)g_10456a28)->f_18_1 & 0x80u) == 0u)
        {
            edx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        }
        else
        {
            edx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
            if (edx == 2u)
            {
                goto L_10018771;
            }
            if (edx != 3u)
            {
                goto L_10018776;
            }
        L_10018771:;
            edx = 1u;
        }
    L_10018776:;
        *out_edx = edx;
        t8 = (XI_AT(-16) load_screens_subtitles_menu((struct o_10018a50_0 *)((struct o_100186c0_v18 *)eax), edx, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, out_edx));
        t9 = (*out_edx);
        eax = (uintptr_t)t8;
        edx = t9;
    }
    self->f_120 = (uintptr_t)((struct o_100186c0_v33 *)eax);
    if (((struct o_100186c0_v33 *)eax) != 0)
    {
        *out_edx = edx;
        OpeningSubtitle_Reset((struct o_10018b30_0 *)((struct o_100186c0_v33 *)eax));
        t10 = (uint32_t)(*out_ecx);
        t11 = (*out_edx);
        *out_edx = t11;
        {
            l_8.f_0 = in_esi;
            l_4.f_0 = in_ebx;
            pnx_callee_eax = (*out_eax);
            t12 = ((struct o_100186c0_v46 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x3cu), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t13 = (uint32_t)(*out_edx);
        if (t12 == 0)
        {
            edx = t13;
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)t12;
            edx = t13;
            *out_edx = (uint32_t)edx;
            {
                pnx_callee_eax = (*out_eax);
                pnx_callee_esi = reg_esi;
                t14 = (CXiOpening_ctor_base((struct o_10018c50_0 *)((struct o_100186c0_v46 *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), ((struct o_100186c0_v46 *)pnx_callee_eax));
            }
            t15 = (uint32_t)(*out_edx);
            eax = (uintptr_t)t14;
            edx = t15;
        }
        self->f_124 = (uintptr_t)((struct o_100186c0_v46 *)eax);
        if (((struct o_100186c0_v46 *)eax) != 0)
        {
            (CXiOpening_clear_state((struct o_10018ce0_0 *)((struct o_100186c0_v46 *)eax), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
        }
    }
    return (uintptr_t)self;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiOpening_ctor_alt(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) CXiOpening_ctor_alt((struct o_100186c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
