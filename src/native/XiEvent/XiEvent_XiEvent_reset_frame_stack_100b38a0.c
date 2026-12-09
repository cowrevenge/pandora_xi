/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b38a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_XiEvent_reset_frame_stack_100b38a0.h"

void XiEvent_XiEvent_reset_frame_stack(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    int iVar2;
    xi_st16(XI_PTR(unsigned char *, param_1) + (598), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (600), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (580), (uint16_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (582), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (586), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (590), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (594), (uint32_t)(0));
      puVar1 = (uint32_t)(param_1 + 0x24);
      iVar2 = 0x10;
      do {
        xi_st16(XI_PTR(unsigned char *, puVar1) + (2), (uint16_t)(0));
        xi_st16(XI_PTR(unsigned char *, puVar1) + (0), (uint16_t)(0xff));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (24), (uint32_t)(0xbf800000));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (28), (uint32_t)(0));
        xi_st8(XI_PTR(unsigned char *, puVar1) + (22), (uint8_t)(0));
        xi_st8(XI_PTR(unsigned char *, puVar1) + (23), (uint8_t)(0));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (4), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035cfe0u))));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (8), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035cfe4u))));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (12), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035cfe8u))));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (16), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035cfecu))));
        puVar1 = puVar1 + 2u * (uint32_t)(0x10);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
