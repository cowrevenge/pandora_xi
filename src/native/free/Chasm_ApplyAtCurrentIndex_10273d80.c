/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10273d80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Chasm_ApplyAtCurrentIndex_10273d80.h"
#include "SqVec_GetInterpolated_10274390.h"

void Chasm_ApplyAtCurrentIndex(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t t1;

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1 + 0x14u)) < 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x14u));
        goto L_10273da5;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x14u));
    if ((int32_t)eax >= (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1 + 0x18u))) goto L_10273da5;
    *out_eax = eax;
    t1 = SqVec_GetInterpolated(param_3, param_1, param_2, (*out_eax), reg_esi, (pnx_sp0_src - 0x14u), eax, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    eax = t1;
    { *out_eax = eax; return; }
L_10273da5: ;
    { *out_eax = 0xffffffffu; return; }
}
