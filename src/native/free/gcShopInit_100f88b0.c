/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f88b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcShopInit_100f88b0.h"

void gcShopInit(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = pnx_gcall_at(pnx_esp, 0x100fc3b0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 2u, 60u, 269454080u);
      if (cVar1 == '\x01') {
        cVar1 = pnx_gcall_at(pnx_esp, 0x100fc3b0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 2u, 61u, 269454304u);
        if (cVar1 == '\x01') {
          cVar1 = pnx_gcall_at(pnx_esp, 0x100fc3b0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 2u, 62u, 269454368u);
          if (cVar1 == '\x01') {
            cVar1 = pnx_gcall_at(pnx_esp, 0x100fc3b0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 2u, 63u, 269454416u);
            if (cVar1 == '\x01') {
              *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
            }
          }
        }
      }
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
/* COW_LIFTED END */
}
