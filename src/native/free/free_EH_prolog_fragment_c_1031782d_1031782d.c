/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031782d */
#define XI_TYPED
#include "free_EH_prolog_fragment_c_1031782d_1031782d.h"
#include "fn_1032181c_1032181c.h"

uint32_t free_EH_prolog_fragment_c_1031782d(uint32_t pnx_entry, void *self, struct o_100013c0_v109 *arg1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fs_base, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            goto E_1031783b;
        case 2:
            eax = in_eax;
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1031783e;
        default:
            break;
    }
E_1031782d:;
    if (arg1->f_0->f_0 == 0xe06d7363u)
    {
        eax = (uintptr_t)arg1->f_0;
        goto L_1031783e;
    }
E_1031783b:;
    return 0u;
L_1031783e:;
E_1031783e:;
    return ((XI_AT(0) fn_1032181c(0u, self, in_ebp, in_ebx, in_edi, in_edx, in_esi, (struct o_10005a40_v6732 *)in_fs_base, in_ebx, in_edi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)(*out_eax));
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_EH_prolog_fragment_c_1031782d(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a10) free_EH_prolog_fragment_c_1031782d(((a0) == 0x1031783bu ? 1u : (a0) == 0x1031783eu ? 2u : 0u), (void *)(uintptr_t)(a1), (struct o_100013c0_v109 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
