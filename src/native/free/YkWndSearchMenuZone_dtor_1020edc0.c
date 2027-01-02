/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020edc0 */
#define XI_TYPED
#include "YkWndSearchMenuZone_dtor_1020edc0.h"
#include "YkWndPartySolo1_dtor_101f6870.h"
#include "YkWndSearchMenuZone_CloseZone_1020eed0.h"

void YkWndSearchMenuZone_dtor(struct o_1020eda0_0 *self, uintptr_t in_edx, uint32_t saved_esi, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    self->f_0 = (struct o_1005e4e0_0 *)c_1033ba68;
    t1 = (XI_AT(-64) YkWndSearchMenuZone_CloseZone((struct o_1020eed0_0 *)self, in_edx, (*out_esi), &pnx_callee_eax, &reg_edx, &pnx_callee_esi));
    t2 = reg_edx;
    eax = t1;
    edx = t2;
    *out_esi = saved_esi;
    reg_edx = edx;
    reg_eax = ((XI_AT(-64) YkWndPartySolo1_dtor_101f6870(eax, (struct o_101f6870_1 *)self, edx, (uint32_t)(*out_esi), reg_edi, &pnx_callee_eax, &reg_ecx, &reg_edx, &pnx_callee_esi, &pnx_callee_edi)), (uint32_t)pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuZone_dtor(a0, a1, a2, a3) YkWndSearchMenuZone_dtor((struct o_1020eda0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))
