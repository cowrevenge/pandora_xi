/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10108590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaBuildQueryBlock_V100_10108590.h"
#include "FFWCaBuildQueryBlock_do_TakeFreeBlock_10108460.h"

void FFWCaBuildQueryBlock_V100(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if (param_2 <= param_1)
    {
        ecx = param_1;
    }
    else
    {
        ecx = param_2;
    }
    t1 = (uint16_t)param_3 * 0x14u + (XI_GLOBAL(uint32_t, 0x104e0b00u));
    t2 = (XI_GLOBAL(uint32_t, 0x104e0b00u));
    FFWCaBuildQueryBlock_do_TakeFreeBlock(0u, XI_CAST(unsigned char *, (*out_ecx)), ecx, t1, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, t2, reg_esi, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t3 = (*out_edx);
    edx = t3;
    *out_edx = edx;
    return;
}
