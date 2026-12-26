/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102211b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaHelpMes_ClearHelpMes_102211b0.h"
#include "KaHelpMes_SetDispBuffer_10221680.h"

void KaHelpMes_ClearHelpMes(uint32_t param_1, uint32_t param_2, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = param_2;
*out_edx = (*out_ecx);
*out_edi = in_esi;
*out_eax = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t pcVar1;
    char cVar2;
    uint32_t uVar3;
    uint32_t pcVar4;
    pcVar1 = (uint32_t)(param_2 * 0xcb + param_1 + 0x74);
      uVar3 = 0xffffffff;
      pcVar4 = pcVar1;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar2 = xi_ld8(XI_PTR(unsigned char *, pcVar4) + (0));
        pcVar4 = pcVar4 + 1;
      } while (cVar2 != '\0');
      if (0 < (int)(~uVar3 - 1)) {
        xi_st8(XI_PTR(unsigned char *, pcVar1) + (0), (uint8_t)('\0'));
        (KaHelpMes_SetDispBuffer(0u, XI_CAST(unsigned char *, 0u), (*out_edx), in_cf, in_df, in_ebp, in_ebx, in_edi, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_edi, in_esi, (pnx_esp - 0x4u), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
      }
      return;
/* COW_LIFTED END */
}
