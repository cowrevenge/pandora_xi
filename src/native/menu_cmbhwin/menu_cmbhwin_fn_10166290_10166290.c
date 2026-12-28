/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10166290 */
#define XI_TYPED
#include "menu_cmbhwin_fn_10166290_10166290.h"
#include "mojishadow_10129f00.h"

void menu_cmbhwin_fn_10166290(uint32_t pnx_entry, uintptr_t arg4, uint32_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_101662b0;
        default:
            break;
    }
E_10166290:;
    t1 = ((uint32_t)((int16_t)arg2)) + 2u;
    *out_eax = (uint32_t)((int16_t)arg1);
    *out_edx = t1;
    t2 = ((XI_AT(-24) mojishadow((uint32_t)((int16_t)arg1), t1, arg3, 0u, arg4, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
E_101662b0:;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_cmbhwin_fn_10166290(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) menu_cmbhwin_fn_10166290(((a0) == 0x101662b0u ? 1u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
