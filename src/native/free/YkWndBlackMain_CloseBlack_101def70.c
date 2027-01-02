/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101def70 */
#define XI_TYPED
#include "YkWndBlackMain_CloseBlack_101def70.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndBlackMain_YkWndBlackMain_free_list_101deca0.h"
#include "YkWndList_SetItem_101f7020.h"

uint32_t YkWndBlackMain_CloseBlack(struct o_101def70_0 *self, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_edx = in_edx;
    t1 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f1ac), (*out_esi), out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    reg_eax = eax;
    *out_edx = edx;
    t3 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f198), (*out_esi), out_edx));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    self->f_34 = 0u;
    self->f_49 = (uint8_t)1u;
    *out_esi = (uintptr_t)self;
    reg_eax = eax;
    t5 = (XI_AT(-20) YkWndList_SetItem((struct o_101f7020_0 *)self, 0u, 0u, 1u, edx, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        {
            (XI_AT(0) YkWndBlackMain_YkWndBlackMain_free_list((struct o_101deca0_0 *)self, eax, &reg_ecx, out_edx, &pnx_callee_esi));
            return 0u;
        }
    }
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBlackMain_CloseBlack(a0, a1, a2, a3, a4, a5) (XI_SP(a3) YkWndBlackMain_CloseBlack((struct o_101def70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
