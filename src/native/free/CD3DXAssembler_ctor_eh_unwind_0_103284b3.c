/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103284b3 */
#define XI_TYPED
#include "CD3DXAssembler_ctor_eh_unwind_0_103284b3.h"

/* not converted yet: CD3DXSzStack_dtor */
#ifdef XI_JUDGE32
#include "CD3DXSzStack_dtor_102f52f0.h"
#define CD3DXSzStack_dtor(a0, a1, a2, a4, a5) (CD3DXSzStack_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void CD3DXSzStack_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void CD3DXAssembler_ctor_eh_unwind_0(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    (CD3DXSzStack_dtor((uintptr_t)((struct o_103284b3_2 *)(*out_ecx)), in_eax, (uint32_t)(*out_edx), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXAssembler_ctor_eh_unwind_0(a0, a1, a2, a3) CD3DXAssembler_ctor_eh_unwind_0((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
