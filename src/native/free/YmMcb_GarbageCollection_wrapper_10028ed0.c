/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028ed0 */
#define XI_TYPED
#include "YmMcb_GarbageCollection_wrapper_10028ed0.h"

/* not converted yet: YmMcb_GarbageCollection */
#ifdef XI_JUDGE32
#include "YmMcb_GarbageCollection_10028cd0.h"
#define YmMcb_GarbageCollection(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19) (YmMcb_GarbageCollection)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#else
extern void YmMcb_GarbageCollection(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void YmMcb_GarbageCollection_wrapper(uint32_t in_ebp, struct o_10049520_v4 **in_ebx, uintptr_t in_edi, struct o_10028e50_3 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (uintptr_t)g_104570d8;
    *out_ecx = (uintptr_t)g_104570d4;
    (YmMcb_GarbageCollection(0x0u, 0u, (uintptr_t)((struct o_10028e50_v0 *)(*out_ecx)), (uintptr_t)((struct o_10028e50_v1 *)(*out_eax)), in_edi, (uint32_t)(*out_edx), (uintptr_t)in_esi, in_ebp, (uintptr_t)in_ebx, in_edi, (uintptr_t)in_esi, (uintptr_t)((struct o_10028e50_v0 *)(*out_ecx)), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMcb_GarbageCollection_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) YmMcb_GarbageCollection_wrapper((a0), (struct o_10049520_v4 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10028e50_3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
