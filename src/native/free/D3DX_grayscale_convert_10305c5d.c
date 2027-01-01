/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10305c5d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_grayscale_convert_10305c5d.h"
#include "D3DX_jcopy_sample_rows_102f58f5.h"

uint32_t D3DX_grayscale_convert(uint32_t param_1, uint32_t *param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    uint32_t in_ebp = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x5cu));
    reg_eax = (uint32_t)(uintptr_t)(param_2);
    reg_edx = in_edx;
    D3DX_jcopy_sample_rows(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_2))), param_3, param_4, 0u, param_5, reg_ebp, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u); t2 = 0u;
    t3 = reg_edx;
    eax = t2;
    edx = t3;
    reg_ebp = in_ebp;
    reg_edx = edx;
    return eax;
}
