/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258650 */
#define XI_TYPED
#include "DmsgTextSubC_wraps_dtor_10258650.h"
#include "XiString_dtor_1018d250.h"

uintptr_t DmsgTextSubC_wraps_dtor(struct o_10155320_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t t1;
    param_1->f_0 = (uintptr_t)c_1033ce84;
    {
        *out_edx = in_edx;
        pnx_callee_esi = (*out_esi);
        t1 = (XI_AT(-8) XiString_dtor((uintptr_t)(&param_1->a_c[0]), reg_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    eax = t1;
    param_1->f_0 = (uintptr_t)c_1033ce80;
    *out_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgTextSubC_wraps_dtor(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) DmsgTextSubC_wraps_dtor((struct o_10155320_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
