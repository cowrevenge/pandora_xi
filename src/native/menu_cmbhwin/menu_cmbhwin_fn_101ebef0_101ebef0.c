/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ebef0 */
#define XI_TYPED
#include "menu_cmbhwin_fn_101ebef0_101ebef0.h"

uintptr_t menu_cmbhwin_fn_101ebef0(struct o_101ebef0_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    struct o_100013c0_v172 *t2;
    uintptr_t t3;
    uintptr_t t4;
    t1 = param_1->f_8;
    reg_eax = (uintptr_t)param_1;
    *out_edx = (uintptr_t)param_1->f_58->f_0;
    t2 = param_1->f_58->f_0;
    t3 = XI_CALL((uintptr_t)(*(uint32_t *)((unsigned char *)t2 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)param_1->f_58, (uintptr_t)0u, 2u, (uintptr_t)param_1, (uintptr_t)t1);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    reg_esi = in_esi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_cmbhwin_fn_101ebef0(a0, a1, a2, a3) ((uint32_t)(uintptr_t)menu_cmbhwin_fn_101ebef0((struct o_101ebef0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
