/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103177b7 */
#define XI_TYPED
#include "free_EH_prolog_fragment_103177b7_103177b7.h"
#include "eh_vector_destructor_cleanup_103177cf.h"

uint32_t free_EH_prolog_fragment_103177b7(uint32_t *ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fs_base, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edx = 0u;
    if (ebp[-7] != 0u)
    {
        return (uint32_t)(*out_eax);
    }
    uintptr_t a1 = ebp[2];
    uintptr_t a2 = ebp[3];
    uintptr_t a3 = ebp[4];
    uintptr_t a4 = ebp[5];
    *out_eax = ((XI_AT(-20) eh_vector_destructor_cleanup(0u, (void *)(*out_ecx), a1, a2, a3, a4, in_esi, (struct o_10005a40_v6732 *)in_fs_base, in_ebx, in_edi, in_esi, a1, a2, a3, a4, out_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edx)), (uint32_t)(*out_eax));
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_EH_prolog_fragment_103177b7(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) free_EH_prolog_fragment_103177b7((uint32_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
