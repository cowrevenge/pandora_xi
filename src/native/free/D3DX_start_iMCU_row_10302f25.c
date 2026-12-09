/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10302f25.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_start_iMCU_row_10302f25.h"

void D3DX_start_iMCU_row(unsigned char *self)
{
uint32_t eax;
    uint32_t ecx;

    if ((int32_t)xi_ld32(self + (288)) <= 1)
    {
        eax = xi_ld32(self + (388));
        if (xi_ld32(self + (128)) >= xi_ld32(self + (280)) - 1u)
        {
            ecx = xi_ld32(self + (292));
            ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (72));
        }
        else
        {
            ecx = xi_ld32(self + (292));
            ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (12));
        }
        xi_st32(XI_PTR(unsigned char *, eax) + (28), (uint32_t)(ecx));
    }
    else
    {
        eax = xi_ld32(self + (388));
        xi_st32(XI_PTR(unsigned char *, eax) + (28), (uint32_t)(1u));
    }
    xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (24), (uint32_t)(0u));
    return;
}
