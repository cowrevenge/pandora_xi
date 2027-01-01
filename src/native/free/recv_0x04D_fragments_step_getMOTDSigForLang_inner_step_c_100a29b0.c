/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a29b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x04D_fragments_step_getMOTDSigForLang_inner_step_c_100a29b0.h"

uint32_t recv_0x04D_fragments_step_getMOTDSigForLang_inner_step_c(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t reg_eax = in_eax;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    if (xi_ld32(XI_PTR(unsigned char *, param_1 + 0x48u)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x48u));
        xi_st8(XI_PTR(unsigned char *, eax + 1u), (uint8_t)(1u));
        t1 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x5cu));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1 + 0x48u)) + 4u), (uint32_t)(t1));
        t2 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x60u));
        t3 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x48u));
        xi_st32(XI_PTR(unsigned char *, t3 + 8u), (uint32_t)(t2));
        edx = t3;
    }
    if (xi_ld32(XI_PTR(unsigned char *, param_1 + 0x50u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x50u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x50u));
        t4 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x48u));
        reg_eax = eax;
        t5 = pnx_gcall(eax, 0x12u, 0u, t4, 0u, 1u, t4);
        eax = t5;
    }
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x58u), (uint8_t)(0xeu));
    reg_esi = in_esi;
    return eax;
}
