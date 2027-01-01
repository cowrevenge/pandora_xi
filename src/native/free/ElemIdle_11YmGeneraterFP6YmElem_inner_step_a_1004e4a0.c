/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1004e4a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ElemIdle_11YmGeneraterFP6YmElem_inner_step_a_1004e4a0.h"
#include "ElemCurve_EvaluateEaseInOut_100547a0.h"
#include "ElemCurve_Evaluate_10054500.h"

uint32_t ElemIdle_11YmGeneraterFP6YmElem_inner_step_a(unsigned char *self, uint32_t in_edx, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) == 0u) goto L_1004e4ce;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    if ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) & 0xfu) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax));
        goto L_1004e4bf;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax));
    edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    t1 = arg_0x4;
    arg_0x4 = t1;
    *out_edx = edx;
    { *out_edx = edx; reg_eax = ElemCurve_EvaluateEaseInOut(0u, XI_CAST(unsigned char *, eax), eax, eax, in_fswx, eax, (pnx_sp0_src - 0x0u), xi_as_f32(arg_0x4), pnx_st, pnx_top, pnx_fcw, out_edx); }
    return reg_eax;
L_1004e4bf: ;
    t2 = arg_0x4;
    arg_0x4 = t2;
    *out_edx = t2;
    { *out_edx = t2; reg_eax = ElemCurve_Evaluate(0u, XI_CAST(unsigned char *, eax), eax, eax, in_fswx, (pnx_sp0_src - 0x0u), arg_0x4, pnx_st, pnx_top, pnx_fcw, out_edx); }
    return reg_eax;
L_1004e4ce: ;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(float, 0x103295d8u)));
    return reg_eax;
}
