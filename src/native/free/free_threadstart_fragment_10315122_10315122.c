/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10315122 */
#define XI_TYPED
#include "free_threadstart_fragment_10315122_10315122.h"

/* not converted yet: free_XcptFilter_1032069b */
#ifdef XI_JUDGE32
#include "free_XcptFilter_1032069b_1032069b.h"
#ifdef XI_STACK
#define free_XcptFilter_1032069b(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(free_XcptFilter_1032069b)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define free_XcptFilter_1032069b(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(free_XcptFilter_1032069b)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t free_XcptFilter_1032069b(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define free_XcptFilter_1032069b(sp, ...) (free_XcptFilter_1032069b)(__VA_ARGS__)
#endif
uint32_t free_threadstart_fragment_10315122(struct o_10315122_v1 **ebp, uint32_t edx, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_10315122_v1 *eax = ebp[-5];
    uintptr_t ecx = (uintptr_t)eax->f_0;
    ecx = (uintptr_t)(*((struct o_10315122_v1 **)ecx));
    ebp[-8] = ((struct o_10315122_v1 *)ecx);
    *out_eax = (uintptr_t)eax;
    *out_ecx = (uintptr_t)((struct o_10315122_v1 *)ecx);
    uint32_t result = ((uint32_t)free_XcptFilter_1032069b(-12, 0x0u, (*out_ecx), (uintptr_t)eax, in_ebx, in_edi, (*out_edx), in_esi, in_ebx, in_edi, in_esi, (uintptr_t)((struct o_10315122_v1 *)ecx), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_edx = (uint32_t)(*out_edx);
    return result;
}

#undef free_XcptFilter_1032069b

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_threadstart_fragment_10315122(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) free_threadstart_fragment_10315122((struct o_10315122_v1 **)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
