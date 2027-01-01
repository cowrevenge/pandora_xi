/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018ba80 */
#define XI_TYPED
#include "XiZone_OpenIndoor_1018ba80.h"

/* not converted yet: KO_fn_10178a20 */
#ifdef XI_JUDGE32
#include "KO_fn_10178a20_10178a20.h"
#ifdef XI_STACK
#define KO_fn_10178a20(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) (KO_fn_10178a20)((a0), (struct KO *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#else
#define KO_fn_10178a20(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) (KO_fn_10178a20)((a0), (struct KO *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#endif
#else
extern void KO_fn_10178a20(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define KO_fn_10178a20(sp, ...) (KO_fn_10178a20)(__VA_ARGS__)
#endif
void XiZone_OpenIndoor(uintptr_t param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    {
        pnx_callee_eax = (*out_eax);
        (KO_fn_10178a20(-12, 0x0u, g_10631f24, 1u, param_1, reg_edi, reg_esi, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    return;
}

#undef KO_fn_10178a20

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_OpenIndoor(a0, a1, a2, a3, a4, a5) (XI_SP(a2) XiZone_OpenIndoor((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
