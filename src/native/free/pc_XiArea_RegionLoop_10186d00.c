/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10186d00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "pc_XiArea_RegionLoop_10186d00.h"
#include "XiZone_wraps_InitArea_10186d30.h"

void pc_XiArea_RegionLoop(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
*out_edi = (*out_ecx);
*out_ebx = 2u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    iVar1 = 2;
      iVar2 = (int)param_1 + 0x60;
      do {
        (XiZone_wraps_InitArea(param_2, iVar2, in_eax, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
        iVar2 = iVar2 + 0x78;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      return;
/* COW_LIFTED END */
}
