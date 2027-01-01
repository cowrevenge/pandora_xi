/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102270b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_dtor_102270b0.h"

uint32_t KaListBox_dtor(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t reg_eax = in_eax;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;

    if (xi_ld32(XI_PTR(unsigned char *, param_1 + 8u)) == 0u)
    {
        eax = in_eax;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, param_1 + 8u));
        reg_eax = xi_ld32(XI_PTR(unsigned char *, ecx));
        t1 = xi_ld32(XI_PTR(unsigned char *, ecx));
        t2 = pnx_gcall(xi_ld32(XI_PTR(unsigned char *, t1 + 0x18u)), 0x12u, 0u, ecx, 0u, 1u, 1u);
        eax = t2;
    }
    xi_st32(XI_PTR(unsigned char *, param_1 + 8u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 4u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xcu), (uint32_t)(0xffffffffu));
    *out_esi = in_esi;
    return eax;
}
