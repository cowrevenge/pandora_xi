/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10151100 */
#define XI_TYPED
#include "CTkTrade_dtor_10151100.h"
#include "CTkObject_dtor_10126330.h"
#include "operator_delete_10311bf0.h"

void CTkTrade_dtor(struct o_10151100_0 *param_1, uint32_t esi, uint32_t arg_0x0, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    param_1->f_0 = (struct o_100013c0_v172 *)c_10335060;
    if (g_10578488 == 0)
    {
        eax = g_10578488;
        edx = in_edx;
    }
    else
    {
        eax = g_10578488;
        *out_eax = eax;
        t1 = (uint32_t)(XI_AT(-12) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
        g_10578488 = 0u;
    }
    param_1->f_0 = (struct o_100013c0_v172 *)c_10333360;
    *out_esi = esi;
    *out_edx = edx;
    *out_eax = CTkObject_dtor();
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a2) CTkTrade_dtor((struct o_10151100_0 *)(uintptr_t)(a0), (a1), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
