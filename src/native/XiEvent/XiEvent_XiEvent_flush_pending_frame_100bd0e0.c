/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bd0e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_XiEvent_flush_pending_frame_100bd0e0.h"
#include "XiEvent_XiEvent_reset_frame_stack_100b38a0.h"

void XiEvent_XiEvent_flush_pending_frame(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_ebx = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    uint32_t puVar3;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, param_1) + (603)) != '\0') {
        (XiEvent_XiEvent_reset_frame_stack(param_1, out_eax), (*out_eax));
        if ((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (548)) != 0xff) {
          xi_st16(XI_PTR(unsigned char *, param_1) + (600), (uint16_t)(0));
          puVar2 = (uint32_t)(param_1 + 0x224);
          puVar3 = (uint32_t)(param_1 + 0x24);
          for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
            xi_st32(XI_PTR(unsigned char *, puVar3) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar2) + (0))));
            puVar2 = puVar2 + 4u * (uint32_t)(1);
            puVar3 = puVar3 + 4u * (uint32_t)(1);
          }
          xi_st16(XI_PTR(unsigned char *, param_1) + (548), (uint16_t)(0xff));
          *out_eax = (uint32_t)(1); return;
        }
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
