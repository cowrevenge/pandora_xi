/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006a150 */
#define XI_TYPED
#include "CMoDX_CreateTexture_1006a150.h"
#include "KO_MapLocation_fn_1000a6e0_1000a6e0.h"

uintptr_t CMoDX_CreateTexture(uint32_t pnx_entry, struct o_1006a150_1 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            goto E_1006a16e;
        default:
            break;
    }
    *out_eax = arg1;
    t1 = (XI_AT(-24) KO_MapLocation_fn_1000a6e0((struct o_1000a6e0_0 *)self->f_dc8, 1u, 0u, arg1, arg2, (struct o_100013c0_t3 *)arg3, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    eax = t1;
E_1006a16e:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoDX_CreateTexture(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) CMoDX_CreateTexture(((a0) == 0x1006a16eu ? 1u : 0u), (struct o_1006a150_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6))))
