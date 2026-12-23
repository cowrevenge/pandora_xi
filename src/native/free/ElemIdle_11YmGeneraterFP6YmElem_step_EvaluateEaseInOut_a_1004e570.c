/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1004e570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ElemIdle_11YmGeneraterFP6YmElem_step_EvaluateEaseInOut_a_1004e570.h"
#include "ElemCurve_EvaluateEaseInOut_100547a0.h"
#include "ElemCurve_Evaluate_10054500.h"

uint32_t ElemIdle_11YmGeneraterFP6YmElem_step_EvaluateEaseInOut_a(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d1;
    double d2;
    uint32_t eax;
    uint32_t edx;
    if (xi_ld32(self + (0)) == 0u) goto L_1004e5aa;
    eax = xi_ld32(self + (0));
    if ((xi_ld8(self + (4)) & 0xfu) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        goto L_1004e595;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    edx = (in_edx & 0xffffff00u) | xi_ld8(self + (4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    ElemCurve_EvaluateEaseInOut(0u, XI_CAST(unsigned char *, eax), arg1, eax, in_fswx, eax, (pnx_esp - 0x8u), arg1, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
    d1 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, d1 * (double)(XI_GLOBAL(float, 0x10329a20u))));
    return eax;
L_1004e595: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    ElemCurve_Evaluate(0u, XI_CAST(unsigned char *, eax), arg1, eax, in_fswx, (pnx_esp - 0x8u), arg1, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
    d2 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, d2 * (double)(XI_GLOBAL(float, 0x10329a20u))));
    return eax;
L_1004e5aa: ;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x103295d8u)) * (double)(XI_GLOBAL(float, 0x10329a20u))));
    return eax;
    return eax;
}
