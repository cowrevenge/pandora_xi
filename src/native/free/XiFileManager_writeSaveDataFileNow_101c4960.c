/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_writeSaveDataFileNow_101c4960.h"
#include "XiFileImpl_writeSaveDataFileNow_101c08c0.h"

void XiFileManager_writeSaveDataFileNow(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x101c4983u: eax = (*out_eax); edx = (*out_edx); goto E_101c4983;
    default: break;
    }
E_101c4960:
    *out_eax = arg1;
    *out_edx = arg2;
    t1 = XiFileImpl_writeSaveDataFileNow(0u, XI_CAST(unsigned char *, xi_ld32(self + (4))), arg1, arg2, arg3, arg4, arg5, 0u, in_df, in_ebp, in_edi, in_esi, in_edi, in_esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_101c4983:
    *out_edx = edx;
    return;
}
