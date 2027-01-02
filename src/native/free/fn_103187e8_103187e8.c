/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103187e8 */
#define XI_TYPED
#include "fn_103187e8_103187e8.h"
#include "flsall_103188aa.h"
#include "free_lock_file_103171ad_103171ad.h"
#include "free_unlock_file_103171ff_103171ff.h"

uintptr_t fn_103187e8(void *self, uintptr_t arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    if (arg1 != 0)
    {
        goto L_103187fa;
    }
    t1 = (XI_AT(-12) flsall(self, arg1, 0u, 0u, in_edi, in_edx, 0u, out_eax, &pnx_callee_ebx, out_edx));
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return t1;
L_103187fa:;
    *out_ecx = (uintptr_t)self;
    *out_eax = (XI_AT(-16) free_lock_file_103171ad(arg1, 0u, 0u, in_edi, in_edx, 0u, out_eax, out_edx));
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    *out_ecx = t3;
    *out_edx = t4;
    t5 = XI_CALL_AT(-8, (uintptr_t)c_10318817, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)arg1, (uintptr_t)in_edi);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_eax = (XI_AT(-24) free_unlock_file_103171ff(0u, arg1, t7, out_eax, out_edx));
    t8 = (uint32_t)(*out_edx);
    *out_edx = t8;
    return t5;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_103187e8(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) fn_103187e8((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
