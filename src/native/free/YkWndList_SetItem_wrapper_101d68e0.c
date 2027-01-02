/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d68e0 */
#define XI_TYPED
#include "YkWndList_SetItem_wrapper_101d68e0.h"
#include "YkWndList_SetItem_101f7020.h"
#include "menu_roomlist_fn_101d6850_101d6850.h"

void YkWndList_SetItem_wrapper(struct o_101d68e0_0 *self, uintptr_t in_edx, uint32_t in_esi, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    struct o_1005e4e0_0 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-4, (uintptr_t)t1->f_74, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t3 = (*out_edx);
    *out_esi = (uintptr_t)self;
    t4 = (XI_AT(-20) YkWndList_SetItem((struct o_101f7020_0 *)self, 0u, 0u, 1u, t3, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx));
    t5 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t5;
    *out_eax = (XI_AT(0) menu_roomlist_fn_101d6850_101d6850((struct o_101d6850_0 *)self, t5, (uint32_t)(*out_esi), &reg_ecx, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndList_SetItem_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) YkWndList_SetItem_wrapper((struct o_101d68e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
