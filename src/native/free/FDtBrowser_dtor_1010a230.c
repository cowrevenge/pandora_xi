/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010a230 */
#define XI_TYPED
#include "FDtBrowser_dtor_1010a230.h"
#include "FDtDataSet_fn_1010c950_1010c950.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: FDtFileParser_dtor */
#ifdef XI_JUDGE32
#include "FDtFileParser_dtor_1010c860.h"
#define FDtFileParser_dtor(a0, a2, a3, a4, a5) (FDtFileParser_dtor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void FDtFileParser_dtor(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: FDtHist_dtor */
#ifdef XI_JUDGE32
#include "FDtHist_dtor_1010cf30.h"
#define FDtHist_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17) (FDtHist_dtor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#else
extern void FDtHist_dtor(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void FDtBrowser_dtor(struct o_1010a230_0 *self, struct o_1010a230_1 *in_eax, struct o_1010a230_2 *in_ebp, uint32_t in_ebx, uint32_t in_edx, struct o_1010a230_5 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    struct o_1010a230_v0 *edi;
    uint32_t edx;
    struct o_1010a230_v0 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    t1 = self->f_8f0;
    self->f_0 = (uintptr_t)c_10332e34;
    if (t1 == 0)
    {
        eax = (uintptr_t)in_eax;
        edx = in_edx;
    }
    else
    {
        edi = t1;
        *out_eax = (uintptr_t)in_eax;
        t2 = (FDtHist_dtor(0x0u, (uintptr_t)edi, (uintptr_t)in_ebp, in_ebx, (uintptr_t)edi, in_edx, (uintptr_t)in_esi, (uintptr_t)in_ebp, (uintptr_t)edi, (uintptr_t)in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
        t3 = (*out_ecx);
        t4 = (uint32_t)(*out_edx);
        *out_edx = t4;
        t5 = (uint32_t)operator_delete((uintptr_t)edi, out_eax, out_ecx);
        t6 = (uint32_t)(*out_edx);
        eax = t5;
        edx = t6;
    }
    self->f_8f0 = 0;
    *out_eax = eax;
    t7 = (uint32_t)((uint32_t)(FDtDataSet_fn_1010c950((struct o_1010c950_0 *)self), 0u));
    t8 = (uint32_t)(*out_edx);
    *out_edx = t8;
    FDtFileParser_dtor((uintptr_t)self, out_eax, out_ecx, out_edx, &pnx_callee_esi);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtBrowser_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) FDtBrowser_dtor((struct o_1010a230_0 *)(uintptr_t)(a0), (struct o_1010a230_1 *)(uintptr_t)(a1), (struct o_1010a230_2 *)(uintptr_t)(a2), (a3), (a4), (struct o_1010a230_5 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
