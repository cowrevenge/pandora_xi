/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b3d0 */
#define XI_TYPED
#include "KzElemRef_OnKeyDown_1001b3d0.h"

/* not converted yet: KzQue_ctor_thunk */
#ifdef XI_JUDGE32
#include "KzQue_ctor_thunk_1001b3f0.h"
#define KzQue_ctor_thunk(a0, a1, a3, a4) (KzQue_ctor_thunk)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void KzQue_ctor_thunk(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void KzElemRef_OnKeyDown(struct o_1001b3d0_0 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (KzQue_ctor_thunk((uintptr_t)param_1, (uint32_t)(*out_eax), &pnx_callee_ecx, out_edx), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL((uintptr_t)c_1002c8b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzElemRef_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7) KzElemRef_OnKeyDown((struct o_1001b3d0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
