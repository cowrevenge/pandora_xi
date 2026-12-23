/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e0040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcBazaarInit_100e0040.h"

void gcBazaarInit(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = pnx_gcall_at(pnx_esp, 0x100fc3b0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 2u, 261u, 269353840u);
      if (cVar1 == '\x01') {
        cVar1 = pnx_gcall_at(pnx_esp, 0x100fc3b0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 2u, 262u, 269353968u);
        if (cVar1 == '\x01') {
          cVar1 = pnx_gcall_at(pnx_esp, 0x100fc3b0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 2u, 263u, 269353984u);
          if (cVar1 == '\x01') {
            cVar1 = pnx_gcall_at(pnx_esp, 0x100fc3b0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 2u, 264u, 269354016u);
            if (cVar1 == '\x01') {
              cVar1 = pnx_gcall_at(pnx_esp, 0x100fc3b0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 2u, 265u, 269354032u);
              if (cVar1 == '\x01') {
                cVar1 = pnx_gcall_at(pnx_esp, 0x100fc3b0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 2u, 266u, 269354240u);
                if (cVar1 == '\x01') {
                  cVar1 = pnx_gcall_at(pnx_esp, 0x100fc3b0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 2u, 202u, 269841264u);
                  if (cVar1 == '\x01') {
                    *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
                  }
                }
              }
            }
          }
        }
      }
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
/* COW_LIFTED END */
}
