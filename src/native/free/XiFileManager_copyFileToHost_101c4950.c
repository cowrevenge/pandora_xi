/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4950.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_copyFileToHost_101c4950.h"
#include "XiFileImpl_copyFileToHost_101c0760.h"

void XiFileManager_copyFileToHost(uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    pnx_tail_101c0760_101c4950((uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(XI_CAST(unsigned char *, 0u)), (uint32_t)(uintptr_t)(in_ecx), (uint32_t)(uintptr_t)(in_edx), (uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), (uint32_t)(uintptr_t)(in_cf), (uint32_t)(uintptr_t)(in_df), (uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(in_ecx), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_edx), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_of), (uint32_t)(uintptr_t)(in_pf), (uint32_t)(uintptr_t)(in_sf), (uint32_t)(uintptr_t)(in_zf), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_edx), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(&pnx_callee_eax), (uint32_t)(uintptr_t)(&pnx_callee_ebp), (uint32_t)(uintptr_t)(&pnx_callee_ebx), (uint32_t)(uintptr_t)(&pnx_callee_ecx), (uint32_t)(uintptr_t)(&pnx_callee_edi), (uint32_t)(uintptr_t)(&pnx_callee_edx), (uint32_t)(uintptr_t)(&pnx_callee_esi));
    return;
      return;
/* COW_LIFTED END */
}
