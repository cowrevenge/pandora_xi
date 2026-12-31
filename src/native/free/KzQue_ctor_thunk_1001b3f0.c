/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b3f0 */
#define XI_TYPED
#include "KzQue_ctor_thunk_1001b3f0.h"

/* not converted yet: CYyBlendQue_CYyBlendQue_ctor_alt */
#ifdef XI_JUDGE32
#include "CYyBlendQue_CYyBlendQue_ctor_alt_100196e0.h"
#ifdef XI_STACK
#define CYyBlendQue_CYyBlendQue_ctor_alt(sp, a0, a1, a3, a4) (CYyBlendQue_CYyBlendQue_ctor_alt)((struct CYyBlendQue *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define CYyBlendQue_CYyBlendQue_ctor_alt(sp, a0, a1, a3, a4) (CYyBlendQue_CYyBlendQue_ctor_alt)((struct CYyBlendQue *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void CYyBlendQue_CYyBlendQue_ctor_alt(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CYyBlendQue_CYyBlendQue_ctor_alt(sp, ...) (CYyBlendQue_CYyBlendQue_ctor_alt)(__VA_ARGS__)
#endif
void KzQue_ctor_thunk(struct o_1001b3f0_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    param_1->f_0 = (uintptr_t)c_1032a240;
    CYyBlendQue_CYyBlendQue_ctor_alt(0, (uintptr_t)((struct x_CYyBlendQue *)(*out_ecx)), (*out_edx), &pnx_callee_eax, &pnx_callee_edx);
    return;
    return;
}

#undef CYyBlendQue_CYyBlendQue_ctor_alt

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzQue_ctor_thunk(a0, a1, a2, a3, a4) (XI_SP(a2) KzQue_ctor_thunk((struct o_1001b3f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
