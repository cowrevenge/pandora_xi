/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152ff0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "StringPageLoad_10152ff0.h"
#include "FileMng_ResolveOrExit_101c4af0.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#include "fn_10312fd6_10312fd6.h"

uintptr_t StringPageLoad(uint32_t arg1, uintptr_t arg2, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = (*out_eax);
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx = in_edx;
    uintptr_t esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    *out_ebx = (uint32_t)in_ebx & 0xffffff00u;
    *out_edx = in_edx;
    t1 = g_10662dcc;
    t2 = (XI_AT(-24) FileMng_ResolveOrExit(0u, (struct o_101c4af0_1 *)t1, arg2, eax, edx, esi, out_ecx, out_edx, &pnx_callee_esi));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((int32_t)t2) < 0)
    {
        eax = t2;
        goto L_10153041;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    esi = t2;
    *out_eax = eax;
    t5 = (XI_AT(-24) fn_10312fd6(esi, out_ecx));
    t6 = (*out_edx);
    if (t5 == 0)
    {
        eax = t5;
        goto L_10153041;
    }
    eax = t5;
    edx = t6;
    edi = t5;
    *out_ebx = (uint32_t)in_ebx & 0xffffff00u;
    *out_eax = eax;
    t7 = (XI_AT(-36) TextInputFiles_ForwardOrExit(0u, (struct o_1015bc40_v133 *)g_10662dcc, 0u, arg2, edi, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi));
    if (((int32_t)t7) < 0)
    {
        eax = t7;
        goto L_10153041;
    }
    *(struct o_10153310_v1909 **)(r_10578548 + ((int32_t)arg1) * XI_BY(4, 8)) = (struct o_10153310_v1909 *)edi;
    *out_ebx = in_ebx;
    return (arg1 & 0xffffff00u) | 1u;
L_10153041:;
    *out_ebx = in_ebx;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StringPageLoad(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) StringPageLoad((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
