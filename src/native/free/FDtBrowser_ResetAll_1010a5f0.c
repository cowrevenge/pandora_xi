/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010a5f0 */
#define XI_TYPED
#include "FDtBrowser_ResetAll_1010a5f0.h"
#include "FDtDataSet_fn_1010c950_1010c950.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: FDtHist_dtor */
#ifdef XI_JUDGE32
#include "FDtHist_dtor_1010cf30.h"
#define FDtHist_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17) (FDtHist_dtor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#else
extern void FDtHist_dtor(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void FDtBrowser_ResetAll(struct o_1010a5f0_0 *self, uint32_t arg1, struct o_1010a230_1 *in_eax, struct o_1010a230_2 *in_ebp, uint32_t in_ebx, uint32_t in_edx, struct o_1010a230_5 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    struct o_1010a230_v0 *edi;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (self->f_8f0 == 0)
    {
        eax = (uintptr_t)in_eax;
        edx = in_edx;
    }
    else
    {
        edi = self->f_8f0;
        *out_eax = (uintptr_t)in_eax;
        t1 = (FDtHist_dtor(0x0u, (uintptr_t)edi, (uintptr_t)in_ebp, in_ebx, (uintptr_t)edi, in_edx, (uintptr_t)in_esi, (uintptr_t)in_ebp, (uintptr_t)edi, (uintptr_t)in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), 0u);
        t2 = (*out_ecx);
        t3 = (uint32_t)(*out_edx);
        t4 = (uint32_t)operator_delete((uintptr_t)edi, out_eax, out_ecx);
        t5 = (uint32_t)(*out_edx);
        eax = t4;
        edx = t5;
    }
    self->f_8f0 = 0;
    (FDtDataSet_fn_1010c950((struct o_1010c950_0 *)self), 0u);
    self->f_8e8 = 0u;
    self->f_8ec = arg1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtBrowser_ResetAll(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) FDtBrowser_ResetAll((struct o_1010a5f0_0 *)(uintptr_t)(a0), (a1), (struct o_1010a230_1 *)(uintptr_t)(a2), (struct o_1010a230_2 *)(uintptr_t)(a3), (a4), (a5), (struct o_1010a230_5 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
