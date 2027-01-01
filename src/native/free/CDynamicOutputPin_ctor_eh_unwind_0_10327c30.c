/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327c30 */
#define XI_TYPED
#include "CDynamicOutputPin_ctor_eh_unwind_0_10327c30.h"

/* not converted yet: CBasePin_dtor */
#ifdef XI_JUDGE32
#include "CBasePin_dtor_10262560.h"
#ifdef XI_STACK
#define CBasePin_dtor(sp, a0, a1, a2, a3, a5, a6) (CBasePin_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define CBasePin_dtor(sp, a0, a1, a2, a3, a5, a6) (CBasePin_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void CBasePin_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CBasePin_dtor(sp, ...) (CBasePin_dtor)(__VA_ARGS__)
#endif
uint32_t CDynamicOutputPin_ctor_eh_unwind_0(uint32_t edx, struct o_10327bd0_2 **in_ebp, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    struct o_10327bd0_2 *ecx = in_ebp[-4];
    uint32_t eax = (CBasePin_dtor(-4, (uintptr_t)ecx, edx, 0u, 0u, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    *out_edx = edx;
    return eax;
    return eax;
}

#undef CBasePin_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDynamicOutputPin_ctor_eh_unwind_0(a0, a1, a2, a3) (XI_SP(a2) CDynamicOutputPin_ctor_eh_unwind_0((a0), (struct o_10327bd0_2 **)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
