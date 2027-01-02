/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103171ad */
#define XI_TYPED
#include "free_lock_file_103171ad_103171ad.h"
#include "free_lock_1031d016_1031d016.h"

uintptr_t free_lock_file_103171ad(uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (arg1 < (uintptr_t)(&g_103d03a0))
    {
        goto L_103171d1;
    }
    if (arg1 > (uintptr_t)(&g_103d0600))
    {
        goto L_103171d1;
    }
    t1 = ((uint32_t)(((int32_t)((uint32_t)(arg1 - (uintptr_t)(&g_103d03a0)))) >> 5u)) + 0x1cu;
    *out_eax = t1;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (XI_AT(-8) free_lock_1031d016(0u, (void *)(&g_103d03a0), t1, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, reg_edi, &pnx_callee_eax, &pnx_callee_ebp, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    return t2;
L_103171d1:;
    *out_eax = (uint32_t)arg1 + 0x20u;
    *out_edx = in_edx;
    t4 = XI_CALL_AT(0, (uintptr_t)g_1032918c, 0x12u, (uintptr_t)0u, (uintptr_t)(&g_103d03a0), (uintptr_t)0u, 1u, (uintptr_t)((uint32_t)arg1 + 0x20u));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_lock_file_103171ad(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) free_lock_file_103171ad((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
