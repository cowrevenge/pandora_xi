/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1004e570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ElemIdle_11YmGeneraterFP6YmElem_step_EvaluateEaseInOut_a_1004e570.h"
#include "ElemCurve_EvaluateEaseInOut_100547a0.h"
#include "ElemCurve_Evaluate_10054500.h"

uint32_t ElemIdle_11YmGeneraterFP6YmElem_step_EvaluateEaseInOut_a(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t reg_eax = 0u;
    double d1;
    double d2;
    uint32_t eax;
    uint32_t edx;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) == 0u) goto L_1004e5aa;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    if ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) & 0xfu) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax));
        goto L_1004e595;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax));
    edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    ElemCurve_EvaluateEaseInOut(0u, XI_CAST(unsigned char *, eax), eax, eax, in_fswx, eax, (pnx_sp0_src - 0x8u), xi_as_f32(arg1), pnx_st, pnx_top, pnx_fcw, out_edx);
    d1 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, d1 * (double)(XI_GLOBAL(float, 0x10329a20u))));
    return reg_eax;
L_1004e595: ;
    ElemCurve_Evaluate(0u, XI_CAST(unsigned char *, eax), eax, eax, in_fswx, (pnx_sp0_src - 0x8u), arg1, pnx_st, pnx_top, pnx_fcw, out_edx);
    d2 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, d2 * (double)(XI_GLOBAL(float, 0x10329a20u))));
    return reg_eax;
L_1004e5aa: ;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x103295d8u)) * (double)(XI_GLOBAL(float, 0x10329a20u))));
    return reg_eax;
}
