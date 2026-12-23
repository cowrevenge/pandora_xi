/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1004e220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ElemIdle_11YmGeneraterFP6YmElem_inner_step_c_1004e220.h"
#include "free_ftol_10311c6c_10311c6c.h"

void ElemIdle_11YmGeneraterFP6YmElem_inner_step_c(unsigned char *self, uint32_t in_eax, uint32_t in_fswx, uint32_t pnx_sp0_src, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d1;
    double d2;
    uint32_t eax;
    uint32_t t3;
    d1 = (double)arg_0x4;
    if (!(d1 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_1004e23c;
    }
    xi_st8(self + (0), (uint8_t)(0u));
    return;
L_1004e23c: ;
    d2 = (double)arg_0x4;
    xi_fpush(pnx_st, pnx_top, d2);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    xi_st8(self + (0), (uint8_t)((uint8_t)t3));
    return;
}
