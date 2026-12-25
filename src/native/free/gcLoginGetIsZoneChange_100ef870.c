/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ef870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginGetIsZoneChange_100ef870.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "gcZoneFlgOrSet_100fc180.h"

void gcLoginGetIsZoneChange(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint8_t bVar2;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0) {
        cVar1 = KmItem_fn_100fc160();
        if (-1 < cVar1) {
          bVar2 = KmItem_fn_100fc160();
          if ((bVar2 & 0x44) == 0x44) {
            gcZoneFlgOrSet(128u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
            *out_eax = (uint32_t)(1); return;
          }
        }
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
