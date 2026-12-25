/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10262e10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBasePin_QueryId_10262e10.h"
#include "AMGetWideString_10266860.h"

uint32_t CBasePin_QueryId(uint32_t edx, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
const uint32_t arg0 = arg_0x4;
    const uint32_t new_arg0 = xi_ld32(XI_PTR(unsigned char *, arg0) + (8));
    const uint32_t arg1 = arg_0x8;

    arg_0x4 = (uint32_t)(new_arg0);

    const uint32_t eax = AMGetWideString(0u, XI_CAST(unsigned char *, (*out_ecx)), new_arg0, arg1, in_df, eax, in_ebx, in_edi, (*out_edx), in_esi, in_edi, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);

    /* The tail-called function's final edx is what this function leaves in edx. */
    *out_edx = (*out_edx);

    return eax;
    return eax;
}
