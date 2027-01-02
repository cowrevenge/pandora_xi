/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103178ad */
#define XI_TYPED
#include "free_EH_prolog_fragment_d_103178ad_103178ad.h"
#include "eh_vector_destructor_cleanup_103177cf.h"

uint32_t free_EH_prolog_fragment_d_103178ad(uintptr_t *ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fs_base, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t reg_ebp = (uintptr_t)ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    t1 = ebp[-8];
    if (t1 != 0)
    {
        goto L_103178c4;
    }
    t2 = ebp[6];
    t3 = ebp[-7];
    t4 = ebp[3];
    t5 = ebp[2];
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        ((XI_AT(-20) eh_vector_destructor_cleanup(0u, (void *)self, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, reg_ebx, reg_edi, reg_esi, t5, t4, t3, t2, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &reg_edx)), (uint32_t)pnx_callee_eax);
    }
    XI_TRAP(0u, "switch");
L_103178c4:;
    reg_ebp = (uintptr_t)ebp;
    return (uint32_t)(*out_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_EH_prolog_fragment_d_103178ad(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) free_EH_prolog_fragment_d_103178ad((uintptr_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8)))
