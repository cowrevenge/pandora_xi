/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10167440 */
#define XI_TYPED
#include "KO_ctor_step_CallForEachElement_10167440.h"

/* not converted yet: VectorCtorIterator_CallForEachElement */
#ifdef XI_JUDGE32
#include "VectorCtorIterator_CallForEachElement_10001070.h"
#define VectorCtorIterator_CallForEachElement(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20) (VectorCtorIterator_CallForEachElement)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#else
extern void VectorCtorIterator_CallForEachElement(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uintptr_t KO_ctor_step_CallForEachElement(struct o_10167440_0 *self, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    eax = in_eax;
    ecx = (uintptr_t)self;
    edx = in_edx;
    ebx = 0x20u;
    esi = (uintptr_t)(&self->p_10);
L_10167451:;
    *out_eax = eax;
    *out_ecx = ecx;
    t1 = (VectorCtorIterator_CallForEachElement(0x0u, esi, 4u, 0x20u, (uintptr_t)c_1005e100, in_ebp, ebx, edi, edx, esi, in_ebp, ebx, edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi), 0u);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (ebx != 1u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        ebx = ebx - 1u;
        esi = (uint32_t)esi + 0x8cu;
        goto L_10167451;
    }
    self->f_0 = (uintptr_t)c_10336614;
    self->f_4 = 0u;
    edi = (uintptr_t)(&self->p_8);
    eax = 0u;
    ecx = 0x460u;
    while ((uint32_t)ecx)
    {
        *((uint32_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    return (uintptr_t)self;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_ctor_step_CallForEachElement(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)KO_ctor_step_CallForEachElement((struct o_10167440_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
