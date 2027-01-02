/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031ffb9 */
#define XI_TYPED
#include "free_tzset_1031ffb9_1031ffb9.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_tzset_lk_1031fffd_1031fffd.h"
#include "free_unlock_1031d077_1031d077.h"

void free_tzset_1031ffb9(void *self, uintptr_t in_cf, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (g_109b2898 != 0u)
    {
        edx = in_edx;
    }
    else
    {
        *out_eax = in_eax;
        t1 = (uint32_t)(XI_AT(-8) free_lock_1031d016(0u, self, 0xbu, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_edi, out_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t2 = (uint32_t)(*out_edx);
        if (g_109b2898 != 0u)
        {
            eax = t1;
            ecx = 0xbu;
            edx = t2;
        }
        else
        {
            eax = t1;
            edx = t2;
            *out_eax = eax;
            *out_edx = edx;
            t3 = ((XI_AT(-4) free_tzset_lk_1031fffd(0u, (void *)(intptr_t)0xbu, in_cf, in_ebp, in_ebx, in_edi, edx, in_esi, in_edi, (struct o_10001520_v178 *)in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u)), (uint32_t)(*out_eax));
            t4 = (uint32_t)(*out_ecx);
            t5 = (uint32_t)(*out_edx);
            g_109b2898 = (uint32_t)(g_109b2898 + 1u);
            eax = t3;
            ecx = t4;
            edx = t5;
        }
        free_unlock_1031d077(0xbu, out_eax, out_edx);
        t6 = (uint32_t)(*out_edx);
        edx = t6;
    }
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_tzset_1031ffb9(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) free_tzset_1031ffb9((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
