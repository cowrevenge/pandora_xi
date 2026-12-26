/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d5120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_IsFurnitureInited_101d5120.h"
#include "YkMyroom_YkMyroom_remove_all_furniture_101d5140.h"

void YkMyroom_IsFurnitureInited(uint32_t param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (YkMyroom_YkMyroom_remove_all_furniture(0u, XI_CAST(struct YkMyroom *, 0u), param_1, 1, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
      *out_eax = (YkMyroom_YkMyroom_remove_all_furniture(0u, XI_CAST(struct YkMyroom *, 0u), param_1, 9u, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
      return;
/* COW_LIFTED END */
}
