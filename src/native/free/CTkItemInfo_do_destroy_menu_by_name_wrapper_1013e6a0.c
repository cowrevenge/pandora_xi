/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013e6a0 */
#define XI_TYPED
#include "CTkItemInfo_do_destroy_menu_by_name_wrapper_1013e6a0.h"
#include "CTkItemInfo_CTkItemInfo_do_destroy_menu_by_name_1013e6d0.h"

uintptr_t CTkItemInfo_do_destroy_menu_by_name_wrapper(uintptr_t self, struct o_1013e6a0_1 *arg1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (arg1->f_2 == 0u)
    {
        ecx = ((uint32_t)self & 0xffffff00u) | arg1->f_2;
        edx = 0u;
    }
    else
    {
        ecx = ((uint32_t)self & 0xffffff00u) | arg1->f_2;
        edx = (uintptr_t)(&arg1->p_4);
    }
    if (g_10578204 == 0)
    {
        eax = (uintptr_t)arg1;
    }
    else
    {
        esi = g_10578204;
        t1 = (ecx & 0xffffff00u) | arg1->f_3;
        t2 = ((uint32_t)edx & 0xffff0000u) | arg1->f_0;
        *out_eax = (uintptr_t)arg1;
        t3 = ((XI_AT(-20) CTkItemInfo_CTkItemInfo_do_destroy_menu_by_name((struct o_1013e6d0_0 *)esi, t2, edx, t1, t2, reg_esi, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemInfo_do_destroy_menu_by_name_wrapper(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkItemInfo_do_destroy_menu_by_name_wrapper((uintptr_t)(uintptr_t)(a0), (struct o_1013e6a0_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
