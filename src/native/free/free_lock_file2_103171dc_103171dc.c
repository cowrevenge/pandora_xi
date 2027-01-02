/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103171dc */
#define XI_TYPED
#include "free_lock_file2_103171dc_103171dc.h"
#include "free_lock_1031d016_1031d016.h"

void free_lock_file2_103171dc(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t t1;
    uintptr_t t2;
    if (((int32_t)arg1) >= 20)
    {
        goto L_103171f0;
    }
    (XI_AT(-8) free_lock_1031d016(0u, self, (uint32_t)arg1 + 0x1cu, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_edi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t1 = (uint32_t)(*out_edx);
    *out_edx = t1;
    return;
L_103171f0:;
    *out_edx = in_edx;
    XI_CALL_AT(0, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((uint32_t)((uint32_t)((uint32_t)arg2 + 0x20u))));
    t2 = (*out_edx);
    *out_edx = t2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_lock_file2_103171dc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a9) free_lock_file2_103171dc((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10)))
