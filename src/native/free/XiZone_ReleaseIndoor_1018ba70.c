/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018ba70 */
#define XI_TYPED
#include "XiZone_ReleaseIndoor_1018ba70.h"

/* not converted yet: KO_fn_10178ac0 */
#ifdef XI_JUDGE32
#include "KO_fn_10178ac0_10178ac0.h"
#ifdef XI_STACK
#define KO_fn_10178ac0(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9) ((uintptr_t)(uint32_t)(KO_fn_10178ac0)((struct KO *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define KO_fn_10178ac0(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9) ((uintptr_t)(uint32_t)(KO_fn_10178ac0)((struct KO *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t KO_fn_10178ac0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define KO_fn_10178ac0(sp, ...) (KO_fn_10178ac0)(__VA_ARGS__)
#endif
uint32_t XiZone_ReleaseIndoor(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    t1 = ((uint32_t)KO_fn_10178ac0(-8, g_10631f24, 1u, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, &pnx_callee_eax, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
}

#undef KO_fn_10178ac0

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_ReleaseIndoor(a0, a1, a2, a3) (XI_SP(a1) XiZone_ReleaseIndoor((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
