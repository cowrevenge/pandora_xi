/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010a640 */
#define XI_TYPED
#include "FDtBrowser_do_dtor_1010a640.h"
#include "FDtDataSet_fn_1010c950_1010c950.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: FDtHist_dtor */
#ifdef XI_JUDGE32
#include "FDtHist_dtor_1010cf30.h"
#define FDtHist_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17) (FDtHist_dtor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#else
extern void FDtHist_dtor(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void FDtBrowser_do_dtor(struct o_1010a640_0 *param_1, struct o_1010a230_2 *in_ebp, uint32_t in_ebx, struct o_1010a230_8 *in_edi, struct o_1010a230_5 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uintptr_t)((struct o_1010a640_7 *)(*out_ecx));
    uintptr_t iVar1;
    iVar1 = param_1->f_8f0;
    if (((uint32_t)iVar1) != 0)
    {
        *out_eax = (FDtHist_dtor(0x0u, 0u, (uintptr_t)in_edi, in_ebx, (uintptr_t)in_edi, (*out_edx), (uintptr_t)in_esi, (uintptr_t)in_ebp, (uintptr_t)in_edi, (uintptr_t)in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
        *out_eax = operator_delete((uintptr_t)in_edi, out_eax, &pnx_callee_ecx);
    }
    param_1->f_8f0 = 0;
    *out_eax = (FDtDataSet_fn_1010c950((struct o_1010c950_0 *)((struct o_1010a640_7 *)(*out_ecx))), 0u);
    iVar1 = XI_CALL((uintptr_t)param_1->f_0->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)1u);
    if (iVar1 == 0)
    {
        param_1->f_8e8 = 6;
        return;
    }
    param_1->f_8e8 = 7;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtBrowser_do_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) FDtBrowser_do_dtor((struct o_1010a640_0 *)(uintptr_t)(a0), (struct o_1010a230_2 *)(uintptr_t)(a1), (a2), (struct o_1010a230_8 *)(uintptr_t)(a3), (struct o_1010a230_5 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
