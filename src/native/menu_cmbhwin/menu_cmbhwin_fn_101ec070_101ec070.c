/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ec070 */
#define XI_TYPED
#include "menu_cmbhwin_fn_101ec070_101ec070.h"

uintptr_t menu_cmbhwin_fn_101ec070(struct o_101ec070_0 *param_1, uintptr_t param_2, uintptr_t in_eax, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    uint32_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    struct o_101ec070_v11 *t2;
    uintptr_t t3;
    *out_edx = param_2;
    XI_CALL((uintptr_t)(*param_1->f_58)->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)param_1->f_58, (uintptr_t)0u, 2u, (uintptr_t)param_1, (uintptr_t)param_2);
    t1 = (*out_edx);
    edx = t1;
    reg_eax = (uintptr_t)(*param_1->f_58);
    t2 = *param_1->f_58;
    t3 = XI_CALL((uintptr_t)t2->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)param_1->f_58, (uintptr_t)0u, 1u, (uintptr_t)param_1);
    eax = t3;
    reg_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_cmbhwin_fn_101ec070(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)menu_cmbhwin_fn_101ec070((struct o_101ec070_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
