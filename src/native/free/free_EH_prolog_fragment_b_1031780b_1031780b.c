/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031780b */
#define XI_TYPED
#include "free_EH_prolog_fragment_b_1031780b_1031780b.h"
#include "free_EH_prolog_fragment_c_1031782d_1031782d.h"

uint32_t free_EH_prolog_fragment_b_1031780b(struct o_10028cd0_v254 *ebp, uint32_t eax, uint32_t ecx, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fs_base, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t param = 0u;
    param = ebp->f_14;
    *out_eax = (XI_AT(-8) free_EH_prolog_fragment_c_1031782d(0u, (void *)(*out_ecx), (uint32_t **)param, (uintptr_t)((struct o_10178610_9 *)(*out_eax)), in_ebp, in_ebx, in_edi, in_edx, in_esi, in_fs_base, out_eax, out_ecx, &pnx_callee_edx));
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_EH_prolog_fragment_b_1031780b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a9) free_EH_prolog_fragment_b_1031780b((struct o_10028cd0_v254 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
