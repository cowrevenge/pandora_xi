/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101eb600 */
#define XI_TYPED
#include "YkWndFriendMenuMess_fn_101eb600_101eb600.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndFriendMenuMess_fn_101ead30_101ead30.h"
#include "YkWndList_SetItem_101f7020.h"

uint32_t YkWndFriendMenuMess_fn_101eb600(struct o_101eb600_0 *self, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if (g_10578480 == 0)
    {
        eax = g_10578480;
        edx = in_edx;
    }
    else
    {
        eax = g_10578480;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381fec), (*out_esi), out_edx));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    if (g_105781f8 != 0)
    {
        ecx = g_105781f8;
        *out_eax = eax;
        *out_edx = edx;
        {
            reg_ecx = ecx;
            t3 = (uint32_t)(XI_AT(-16) CTkHelp_SetHelpString((*out_eax), 0u, 2u, &reg_ecx, out_edx));
        }
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    *out_eax = eax;
    *out_edx = edx;
    t5 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381fd8), (*out_esi), out_edx));
    t6 = (*out_edx);
    self->f_34 = 0u;
    self->f_49 = (uint8_t)1u;
    *out_esi = (uintptr_t)self;
    *out_edx = t6;
    t7 = (XI_AT(-20) YkWndList_SetItem((struct o_101f7020_0 *)self, 0u, 0u, 1u, (*out_edx), (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx));
    t8 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t8;
    {
        pnx_callee_eax = t7;
        *out_edx = t8;
        pnx_callee_esi = (uint32_t)(*out_esi);
        return ((XI_AT(0) YkWndFriendMenuMess_fn_101ead30((struct o_101ead30_0 *)self, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndFriendMenuMess_fn_101eb600(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) YkWndFriendMenuMess_fn_101eb600((struct o_101eb600_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
