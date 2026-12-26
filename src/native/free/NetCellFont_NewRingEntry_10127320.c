/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10127320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_NewRingEntry_10127320.h"

void NetCellFont_NewRingEntry(uint32_t param_1, uint32_t in_ecx, uint32_t *out_eax, uint32_t *out_edx)
{
*out_edx = in_ecx;
*out_edx = (uint32_t)(param_1);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    int iVar3;
    short sVar4;
    int iVar5;
    uint32_t puVar6;
    iVar5 = (int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (22)) + -1;
      if (iVar5 < 0) {
        iVar5 = 99;
      }
      iVar1 = iVar5 * 0x800 + 0x20 + param_1;
      if (((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (20)) == iVar5) && (((int16_t)(0x32) < (int16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (26)))))) {
        iVar2 = iVar1;
        iVar3 = iVar5;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (12)) == (int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (12))) {
          do {
            xi_st16(XI_PTR(unsigned char *, param_1) + (26), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (26)) + -1));
            iVar3 = iVar3 + -1;
            if (iVar3 < 0) {
              iVar3 = 99;
            }
            iVar2 = iVar3 * 0x800 + 0x20 + param_1;
          } while ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (12)) == (int32_t)xi_ld32(XI_PTR(unsigned char *, iVar3 * 0x800 + 0x2c + param_1)));
        }
        xi_st16(XI_PTR(unsigned char *, param_1) + (20), (uint16_t)((short)iVar3));
        xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar2) + (12))));
      }
      sVar4 = (short)iVar5;
      xi_st16(XI_PTR(unsigned char *, param_1) + (22), (uint16_t)(sVar4));
      if ((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (26)) == 0) {
        xi_st16(XI_PTR(unsigned char *, param_1) + (20), (uint16_t)(sVar4));
      }
      xi_st16(XI_PTR(unsigned char *, param_1) + (26), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (26)) + 1));
      puVar6 = (uint32_t)(sVar4 * 0x800 + 0x20 + param_1);
      for (iVar5 = 0x200; iVar5 != 0; iVar5 = iVar5 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar6) + (0), (uint32_t)(0));
        puVar6 = puVar6 + 4u * (uint32_t)(1);
      }
      *out_eax = (uint32_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (22)) * 0x800 + 0x20 + param_1); return;
/* COW_LIFTED END */
}
