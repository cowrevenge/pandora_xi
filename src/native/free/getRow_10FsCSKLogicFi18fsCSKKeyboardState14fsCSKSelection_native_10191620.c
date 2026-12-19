/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10191620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "getRow_10FsCSKLogicFi18fsCSKKeyboardState14fsCSKSelection_native_10191620.h"

void getRow_10FsCSKLogicFi18fsCSKKeyboardState14fsCSKSelection_native(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    switch(param_3) {
      case 1:
        iVar1 = 0;
        break;
      case 2:
        iVar1 = 1;
        break;
      case 3:
        iVar1 = 2;
        break;
      case 4:
        iVar1 = 3;
        break;
      case 5:
        iVar1 = 4;
        break;
      case 6:
        iVar1 = 5;
        break;
      case 7:
        iVar1 = 6;
        break;
      case 8:
        iVar1 = 7;
        break;
      case 9:
        iVar1 = 8;
        break;
      case 10:
        iVar1 = 9;
        break;
      case 0xb:
        iVar1 = 10;
        break;
      default:
        iVar1 = param_2;
      }
      switch(param_1) {
      case 0xe:
        break;
      case 0xf:
        if (param_2 == 0) {
          *out_eax = (uint32_t)((uint32_t)(iVar1 * 0x16 + 0x10377ed8)); return;
        }
        *out_eax = (uint32_t)((uint32_t)(iVar1 * 0x16 + 0x103780c8)); return;
      case 0x10:
        if (param_2 == 0) {
          *out_eax = (uint32_t)((uint32_t)(iVar1 * 0x16 + 0x10377fd0)); return;
        }
        *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x103783a8u + 4u * (uint32_t)(iVar1)))); return;
      default:
        *out_eax = (uint32_t)((uint32_t)0x0); return;
      case 0x20:
        *out_eax = (uint32_t)((uint32_t)(iVar1 * 0x16 + 0x10378400)); return;
      case 0x21:
        *out_eax = (uint32_t)((uint32_t)(iVar1 * 0x16 + 0x103784f8)); return;
      case 0x22:
        *out_eax = (uint32_t)((uint32_t)(iVar1 * 0x16 + 0x103781c0)); return;
      }
      if (param_2 == 0) {
        *out_eax = (uint32_t)((uint32_t)(iVar1 * 0x16 + 0x10377ce8)); return;
      }
      *out_eax = (uint32_t)((uint32_t)(iVar1 * 0x16 + 0x10377de0)); return;
/* COW_LIFTED END */
}
