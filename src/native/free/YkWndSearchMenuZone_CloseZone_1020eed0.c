/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020eed0 */
#define XI_TYPED
#include "YkWndSearchMenuZone_CloseZone_1020eed0.h"
#include "YkWndList_SetItem_101f7020.h"
#include "menu_arealist_fn_1020e530_1020e530.h"

uintptr_t YkWndSearchMenuZone_CloseZone(struct o_1020eed0_0 *self, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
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
    self->f_34 = 0u;
    self->f_49 = (uint8_t)1u;
    *out_esi = (uintptr_t)self;
    t4 = (XI_AT(-20) YkWndList_SetItem((struct o_101f7020_0 *)self, 0u, 0u, 1u, t3, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx));
    t5 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t5;
    return (XI_AT(0) menu_arealist_fn_1020e530((struct o_1020e530_0 *)self, t5, &pnx_callee_eax, &reg_ecx, out_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuZone_CloseZone(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndSearchMenuZone_CloseZone((struct o_1020eed0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
