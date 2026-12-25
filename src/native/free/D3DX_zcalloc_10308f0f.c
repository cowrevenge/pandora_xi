/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10308f0f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_zcalloc_10308f0f.h"
#include "fn_103175f0_103175f0.h"

uint32_t D3DX_zcalloc(uint32_t param1, uint32_t param2, uint32_t param3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
(void)param1;

    *out_eax = fn_103175f0(0u, XI_CAST(unsigned char *, (*out_ecx)), param2, param3, in_ebx, in_edi, (*out_edx), in_esi, in_fs_base, in_edi, in_esi, (pnx_esp - 0xcu), param3, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);

    *out_edx = (*out_edx);
    return (*out_eax);
    return 0u;
}
