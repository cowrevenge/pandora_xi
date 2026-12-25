/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10159e60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_Init_wrapper_10159e60.h"
#include "TargetMenu_Init_1015af80.h"

void TargetMenu_Init_wrapper(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = 0x10579d38u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t this;
    int iVar1;
    this = 0x10579d38u;
      iVar1 = 100;
      do {
        (TargetMenu_Init(this, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
        this = this + 0x15ac;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      return;
/* COW_LIFTED END */
}
