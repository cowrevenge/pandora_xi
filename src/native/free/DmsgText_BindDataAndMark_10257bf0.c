/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257bf0 */
#define XI_TYPED
#include "DmsgText_BindDataAndMark_10257bf0.h"
#include "DmsgText_BindData_10257c10.h"

void DmsgText_BindDataAndMark(struct o_10257bf0_0 *self, uintptr_t arg1)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    ((XI_AT(-8) DmsgText_BindData((struct o_10257c10_0 *)self, arg1, 0u, 0u, 0u, &pnx_callee_ecx)), 0u);
    self->f_8 = (uint8_t)1u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_BindDataAndMark(a0, a1, a2) (XI_SP(a2) DmsgText_BindDataAndMark((struct o_10257bf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
