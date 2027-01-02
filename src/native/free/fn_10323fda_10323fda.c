/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10323fda */
#define XI_TYPED
#include "fn_10323fda_10323fda.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_unlock_1031d077_1031d077.h"
#include "free_wcstombs_lk_10324037_10324037.h"

uint32_t fn_10323fda(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(0, (uintptr_t)g_10329198, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)(&g_109f8410));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (g_109f840c == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        ebx = 0u;
        edi = g_10329194;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        edi = g_10329194;
        *out_eax = eax;
        *out_edx = edx;
        t4 = XI_CALL_AT(-16, (uintptr_t)edi, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)(&g_109f8410));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        t7 = (uint32_t)(XI_AT(-32) free_lock_1031d016(0u, (void *)t5, 0x13u, in_ebp, ebx, edi, t6, in_esi, edi, out_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t8 = (uint32_t)(*out_edx);
        eax = t7;
        ecx = 0x13u;
        edx = t8;
        ebx = 1u;
    }
    t9 = arg_0xc;
    t10 = (uint32_t)(XI_AT(-24) free_wcstombs_lk_10324037((void *)ecx, arg1, arg2, t9, ebx, edi, edx, in_esi, arg2, t9, out_eax, out_ecx, out_edx));
    t11 = (*out_ecx);
    t12 = (uint32_t)(*out_edx);
    arg_0xc = t10;
    if (ebx == 0)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        *out_eax = XI_CALL_AT(-16, (uintptr_t)edi, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)(&g_109f8410));
    }
    else
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        *out_eax = free_unlock_1031d077(0x13u, out_eax, out_edx);
    }
    return (uint32_t)arg_0xc;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10323fda(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) fn_10323fda((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
