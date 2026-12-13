/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1004e4e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GeneratorClone_EvaluateWithMode4_1004e4e0.h"
#include "ElemCurve_EvaluateWithFlag34_100544d0.h"

uint32_t GeneratorClone_EvaluateWithMode4(unsigned char *self, uint32_t arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d2;
    double d4;
    uint32_t eax;
    uint32_t t1;
    uint32_t t3;
    if (xi_ld32(self + (0)) == 0u) goto L_1004e525;
    eax = xi_ld32(self + (0));
    if ((xi_ld8(self + (4)) & 0xfu) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        goto L_1004e50b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t1 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100546f0u)(arg1, t1);
    d2 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, d2);
    return eax;
L_1004e50b: ;
    t3 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (ElemCurve_EvaluateWithFlag34(XI_CAST(unsigned char *, eax), arg1, t3, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    d4 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, d4);
    return eax;
L_1004e525: ;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)));
    return eax;
    return eax;
}
