/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f06c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcMapGroup_100f06c0.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

void gcMapGroup(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t eax, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    const uint32_t cow_eax_base = (uint32_t)(param_3);   /* what the guest left in the rest of eax when it wrote only the low part */
    int iVar1;
    iVar1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 210u, 0u, 0u, (*out_ecx), 0u, (*out_edx), (*out_edx), 210u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      if (iVar1 == 0) {
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      xi_st32(XI_PTR(unsigned char *, iVar1) + (4), (uint32_t)(param_1));
      pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 3u, (uint32_t)(uintptr_t)(iVar1), 8u, 0u);
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (116628), (uint32_t)(param_3));
      xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (116632), (uint16_t)(param_2));
      *out_eax = (uint32_t)((cow_eax_base & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
