/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1004e4e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GeneratorClone_EvaluateWithMode4_1004e4e0.h"
#include "ElemCurve_EvaluateEaseIn_100546f0.h"
#include "ElemCurve_EvaluateWithFlag34_100544d0.h"

uint32_t GeneratorClone_EvaluateWithMode4(unsigned char *self, uint32_t arg1, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    ElemCurve_EvaluateEaseIn(0u, XI_CAST(unsigned char *, eax), arg1, t1, eax, in_esi, in_fswx, (pnx_esp - 0xcu), arg1, pnx_st, pnx_top, 0u, &pnx_callee_edx, &pnx_callee_esi);
    d2 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, d2);
    return eax;
L_1004e50b: ;
    t3 = xi_ld32(self + (8));
    pnx_esp = pnx_sp0_src - 0x4u;
    (ElemCurve_EvaluateWithFlag34(XI_CAST(unsigned char *, eax), arg1, t3, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, &pnx_callee_edx), 0u);
    d4 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, d4);
    return eax;
L_1004e525: ;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(float, 0x103295d8u)));
    return eax;
    return eax;
}
