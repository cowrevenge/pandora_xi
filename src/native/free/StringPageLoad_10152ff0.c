/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152ff0 */
#define XI_TYPED
#include "StringPageLoad_10152ff0.h"
#include "fn_10312fd6_10312fd6.h"

/* not converted yet: TextInputFiles_ForwardOrExit */
#ifdef XI_JUDGE32
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#define TextInputFiles_ForwardOrExit(a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(TextInputFiles_ForwardOrExit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t TextInputFiles_ForwardOrExit(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t, uintptr_t *);
#endif
/* not converted yet: FileMng_ResolveOrExit */
#ifdef XI_JUDGE32
#include "FileMng_ResolveOrExit_101c4af0.h"
#define FileMng_ResolveOrExit(a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(FileMng_ResolveOrExit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
extern uintptr_t FileMng_ResolveOrExit(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t, uintptr_t *);
#endif
uint32_t StringPageLoad(uint32_t arg1, uintptr_t arg2, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10015f50_v0 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    *out_ebx = in_ebx & 0xffffff00u;
    *out_edx = in_edx;
    t1 = g_10662dcc;
    t2 = FileMng_ResolveOrExit(0x0u, (uintptr_t)t1, arg2, eax, edx, esi, out_ecx, (uintptr_t)out_edx, &pnx_callee_esi);
    t3 = (*out_ecx);
    t4 = *out_edx;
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
    t5 = fn_10312fd6(esi, out_ecx);
    t6 = *out_edx;
    if (t5 == 0)
    {
        eax = t5;
        goto L_10153041;
    }
    eax = t5;
    edx = t6;
    edi = t5;
    *out_ebx = in_ebx & 0xffffff00u;
    *out_eax = eax;
    t7 = TextInputFiles_ForwardOrExit(0x0u, (uintptr_t)g_10662dcc, arg2, edi, esi, 0u, esi, out_eax, out_ecx, (uintptr_t)out_edx, &pnx_callee_esi);
    if (((int32_t)t7) < 0)
    {
        eax = t7;
        goto L_10153041;
    }
    g_10578548[(int32_t)arg1] = edi;
    *out_ebx = in_ebx;
    return (arg1 & 0xffffff00u) | 1u;
L_10153041:;
    *out_ebx = in_ebx;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StringPageLoad(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) StringPageLoad((a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
