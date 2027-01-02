/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10225a40 */
#define XI_TYPED
#include "KaMenuAbilitySel_fn_10225a40_10225a40.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "file_buffer_free_101c8230.h"
#include "operator_delete_10311bf0.h"

uintptr_t KaMenuAbilitySel_fn_10225a40(struct o_10225a40_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = g_105781f8;
    {
        *out_ecx = t1;
        t2 = (uint32_t)(XI_AT(-20) CTkHelp_SetHelpString((*out_eax), 0u, 2u, out_ecx, out_edx));
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (self->f_68 == 0)
    {
        ecx = t3;
        edx = t4;
    }
    else
    {
        eax = t2;
        edx = t4;
        edi = self->f_68;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t5 = ((XI_AT(-12) file_buffer_free((struct o_101c8230_0 *)edi, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        t6 = (uint32_t)(*out_ecx);
        t7 = (*out_edx);
        (XI_AT(-16) operator_delete(edi, &pnx_callee_eax, out_ecx));
        t8 = (uint32_t)(*out_ecx);
        t9 = (*out_edx);
        self->f_68 = 0u;
        ecx = t8;
        edx = t9;
    }
    if (self->f_64 == 0)
    {
        eax = self->f_64;
    }
    else
    {
        eax = self->f_64;
        *out_eax = eax;
        t10 = (uint32_t)(XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t11 = (*out_edx);
        self->f_64 = 0u;
        eax = t10;
        edx = t11;
    }
    *out_eax = eax;
    *out_edx = edx;
    t12 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103861d0), reg_esi, out_edx));
    t13 = (*out_edx);
    *out_edx = t13;
    return t12;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySel_fn_10225a40(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) KaMenuAbilitySel_fn_10225a40((struct o_10225a40_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
