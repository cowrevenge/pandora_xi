/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10316337.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_CxxFrameHandler_10316337_10316337.h"
#include "free_InternalCxxFrameHandler_10320fb3_10320fb3.h"

uint32_t free_CxxFrameHandler_10316337(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t arg_0x10, uint32_t *out_df, uint32_t *out_eax)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    *out_df = 0;
    t1 = arg_0x10;
    *out_eax = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)(free_InternalCxxFrameHandler_10320fb3(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_fs_base, in_ebp, in_ebx, in_esi, (pnx_esp - 0x24u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    arg_0x10 = (uint32_t)(t2);
    return arg_0x10;
    return 0u;
}
