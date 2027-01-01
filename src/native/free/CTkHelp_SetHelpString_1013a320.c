/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013a320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkHelp_SetHelpString_1013a320.h"
#include "KaHelpMes_SetHelpMes_10221030.h"

uint32_t CTkHelp_SetHelpString(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_ecx = (*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    return KaHelpMes_SetHelpMes(XI_CAST(unsigned char *, self + 0x20u), arg_0x4, 0u, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, (pnx_sp0_src - 0x0u), arg_0x8, (arg_0x8 >> 16), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
}
