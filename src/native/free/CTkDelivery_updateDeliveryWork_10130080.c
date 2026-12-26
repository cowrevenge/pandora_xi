/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10130080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_updateDeliveryWork_10130080.h"

void CTkDelivery_updateDeliveryWork(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    uint32_t puVar2;
    if ((-1 < param_2) && (param_2 < 8)) {
        puVar1 = (uint32_t)((XI_GLOBAL(uint32_t, 0x104dfd98u)) + (param_2 * 9 + 0x58fb) * 8);
        puVar2 = (uint32_t)(param_1 + 0x14 + param_2 * 0x34);
        switch(xi_ld32(XI_PTR(unsigned char *, puVar1) + (0))) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 8:
        case 9:
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x10:
          xi_st8(XI_PTR(unsigned char *, puVar2) + (0), (uint8_t)(0));
          xi_st32(XI_PTR(unsigned char *, puVar2) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar1) + (0))));
          xi_st16(XI_PTR(unsigned char *, puVar2) + (8), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, puVar1) + (32))));
          xi_st32(XI_PTR(unsigned char *, puVar2) + (12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar1) + (40))));
          xi_st32(XI_PTR(unsigned char *, puVar2) + (16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar1) + (28))));
          xi_st32(XI_PTR(unsigned char *, puVar2) + (20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar1) + (4))));
          xi_st32(XI_PTR(unsigned char *, puVar2) + (24), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar1) + (8))));
          xi_st32(XI_PTR(unsigned char *, puVar2) + (28), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar1) + (12))));
          xi_st32(XI_PTR(unsigned char *, puVar2) + (32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar1) + (16))));
        }
      }
      return;
/* COW_LIFTED END */
}
