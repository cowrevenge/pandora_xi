/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100aaf70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_XiControlActor_empty_vslot138_100aaf70.h"
#include "XiControlActor_XiControlActor_empty_vslot137_shared_step_100aafb0.h"

void XiControlActor_XiControlActor_empty_vslot138(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    int iVar2;
    uint32_t puVar3;
    param_1 = param_1 + 0x3f0;
      iVar2 = 4;
      puVar3 = param_2;
      do {
        if (param_2 == (uint32_t)0x0) {
          uVar1 = 0;
        }
        else {
          uVar1 = xi_ld32(XI_PTR(unsigned char *, puVar3) + (0));
        }
        (XiControlActor_XiControlActor_empty_vslot137_shared_step(XI_CAST(uint32_t *, param_1), uVar1), 0u);
        param_1 = param_1 + 0x68;
        puVar3 = puVar3 + 4u * (uint32_t)(1);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      return;
/* COW_LIFTED END */
}
