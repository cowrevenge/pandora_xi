/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1004e570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ElemIdle_11YmGeneraterFP6YmElem_step_EvaluateEaseInOut_a_1004e570.h"
#include "ElemCurve_EvaluateEaseInOut_100547a0.h"
#include "ElemCurve_Evaluate_10054500.h"

uint32_t ElemIdle_11YmGeneraterFP6YmElem_step_EvaluateEaseInOut_a(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_fswx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ElemCurve_EvaluateEaseInOut(0u, XI_CAST(unsigned char *, eax), arg1, eax, machine_edx, in_fswx, eax, arg1, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx);
    d1 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, d1 * (double)(XI_GLOBAL(float, 0x10329a20u))));
    return eax;
L_1004e595: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ElemCurve_Evaluate(0u, XI_CAST(unsigned char *, eax), arg1, eax, machine_edx, in_fswx, arg1, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx);
    d2 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, d2 * (double)(XI_GLOBAL(float, 0x10329a20u))));
    return eax;
L_1004e5aa: ;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x103295d8u)) * (double)(XI_GLOBAL(float, 0x10329a20u))));
    return eax;
    return eax;
}
