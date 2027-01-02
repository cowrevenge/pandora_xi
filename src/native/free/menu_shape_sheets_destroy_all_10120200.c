/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10120200 */
#define XI_TYPED
#include "menu_shape_sheets_destroy_all_10120200.h"
#include "CTkMenuMng_fn_10126580_10126580.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "CTkObList_RemoveAll_101265d0.h"
#include "menu_do_GetHeadPosition_a_1011dff0.h"
#include "operator_delete_10311bf0.h"

void menu_shape_sheets_destroy_all(struct o_10120200_0 *self, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    struct o_10120200_t3 *t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = in_esi;
    eax = (uintptr_t)(&self->a_1c[2]);
    esi = 2u;
L_1012020b:;
    ((uint32_t *)eax)[-2] = 0u;
    *((uint32_t *)eax) = 0xffffffffu;
    ((uint32_t *)eax)[3] = 0u;
    ((uint32_t *)eax)[5] = 0xffffffffu;
    if (((uint32_t)esi) != 1u)
    {
        eax = (uintptr_t)(((uint32_t *)eax) + (1));
        esi = ((uint32_t)esi) - 1u;
        goto L_1012020b;
    }
    eax = (uintptr_t)(((uint32_t *)eax) + (1));
    self->a_1c[4].f_0 = 0u;
    self->a_1c[9].f_0 = 0u;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_edi;
    *out_eax = eax;
    *out_edx = 0u;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    l_4.f_0 = t1;
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
        ebx = in_ebx;
        esi = in_esi;
        loc_4 = (uint32_t)t1;
    }
    else
    {
        eax = t1;
        edx = t2;
        loc_4 = (uint32_t)t1;
        l_c.f_0 = in_ebx;
        l_10.f_0 = (uint32_t)in_esi;
    L_10120243:;
        l_14.f_0 = (uintptr_t)(&l_4);
        *out_eax = (uintptr_t)(&l_4);
        t3 = ((struct o_10120200_t3 *)CTkObList_GetNext((struct o_100016c0_v553 **)(&l_4), edx, out_edx));
        t4 = (*out_edx);
        l_14.f_0 = eax;
        *out_edx = t4;
        t5 = (uint32_t)CTkMenuMng_fn_10126580((struct o_10126580_0 *)self, eax, out_edx);
        t6 = (*out_edx);
        if (t3 == 0)
        {
            edx = t6;
        }
        else
        {
            eax = t5;
            edx = t6;
            esi = (uintptr_t)t3;
            *out_eax = (uint32_t)eax;
            *out_edx = edx;
            t7 = ((XI_AT(-20) menu_do_GetHeadPosition_a((struct o_1011dff0_0 *)((struct o_10120200_t3 *)esi), reg_ebp, (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t8 = (*out_ecx);
            t9 = (*out_edx);
            l_14.f_0 = (uintptr_t)((struct o_10120200_t3 *)esi);
            *out_edx = t9;
            (XI_AT(-24) operator_delete((uintptr_t)((struct o_10120200_t3 *)esi), &pnx_callee_eax, out_ecx));
            t10 = (*out_edx);
            edx = t10;
        }
        if (l_4.f_0 != 0)
        {
            eax = l_4.f_0;
            goto L_10120243;
        }
        eax = l_4.f_0;
        ebx = l_c.f_0;
        esi = l_10.f_0;
    }
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_ebx = (uint32_t)(*out_ebx);
        pnx_callee_edi = (*out_edi);
        ((XI_AT(-12) CTkObList_RemoveAll((struct o_101265d0_0 *)self, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    }
    *out_ebx = ebx;
    *out_esi = (uint32_t)esi;
    *out_edi = l_8.f_0;
    return;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_shape_sheets_destroy_all(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a4) menu_shape_sheets_destroy_all((struct o_10120200_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
