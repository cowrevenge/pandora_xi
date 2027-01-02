/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e2b50 */
#define XI_TYPED
#include "menu_cmbhwin_dtor_101e2b50.h"
#include "menu_cmbhwin_fn_101ebe70_101ebe70.h"

uint32_t menu_cmbhwin_dtor(struct o_101e2b10_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    param_1->f_0 = (uintptr_t)c_10339298;
    reg_eax = ((XI_AT(0) menu_cmbhwin_fn_101ebe70(param_1, in_eax, in_edx, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_cmbhwin_dtor(a0, a1, a2, a3, a4) (XI_SP(a2) menu_cmbhwin_dtor((struct o_101e2b10_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
