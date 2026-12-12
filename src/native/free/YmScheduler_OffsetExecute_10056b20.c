/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10056b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_OffsetExecute_10056b20.h"
#include "YmResource_AddRef_10071e90.h"

void YmScheduler_OffsetExecute(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    char cVar2;
    uint32_t this_00;
    (YmResource_AddRef(param_1, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
      this_00 = (uint32_t)((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10056ce0u)(param_2, param_2, 0, 0);
      uVar1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (116));
      xi_st32(XI_PTR(unsigned char *, this_00) + (140), (uint32_t)(uVar1));
      xi_st32(XI_PTR(unsigned char *, this_00) + (136), (uint32_t)(uVar1));
      if (param_3 != 0) {
        cVar2 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100575a0u)(param_3);
        if (cVar2 != '\0') {
          *out_eax = (uint32_t)((uint32_t)0x0); return;
        }
      }
      ((uint32_t (*)(void))(uintptr_t)0x100748c0u)();
      *out_eax = (uint32_t)(this_00); return;
/* COW_LIFTED END */
}
