/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10229ca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_KaListBox_switch_routine_10229ca0.h"

void KaListBox_KaListBox_switch_routine(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if (param_2 != (uint32_t)0x0) {
        iVar1 = xi_ld32(XI_PTR(unsigned char *, 0x103865e0u + param_1 * 8));
        switch(iVar1) {
        case 0:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (4))));
          return;
        case 1:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((uint32_t)xi_ld8(XI_PTR(unsigned char *, param_3) + (10))));
          return;
        case 2:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, param_3) + (8))));
          return;
        case 3:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (12))));
          return;
        case 4:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, param_3) + (16))));
          return;
        case 5:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, param_3) + (18))));
          return;
        case 6:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, param_3) + (72))));
          return;
        case 7:
        case 8:
        case 9:
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
        case 0x1c:
        case 0x1d:
        case 0x1e:
        case 0x1f:
        case 0x20:
        case 0x21:
        case 0x22:
        case 0x23:
        case 0x24:
        case 0x25:
        case 0x26:
        case 0x27:
        case 0x28:
        case 0x29:
        case 0x2a:
        case 0x2b:
        case 0x2c:
        case 0x2d:
        case 0x2e:
        case 0x2f:
        case 0x30:
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x36:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((uint32_t)xi_ld8(XI_PTR(unsigned char *, iVar1 + 0x11 + param_3))));
          return;
        case 0x37:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (20))));
          return;
        case 0x38:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (76))));
          return;
        case 0x39:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, param_3) + (74))));
          return;
        case 0x3a:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (80))));
          return;
        case 0x3b:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (84))));
          return;
        case 0x3c:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (88))));
          return;
        case 0x3d:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (92))));
          return;
        case 0x3e:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (96))));
          return;
        case 0x3f:
        case 0x40:
        case 0x41:
        case 0x42:
        case 0x43:
        case 0x44:
        case 0x45:
        case 0x46:
        case 0x47:
        case 0x48:
        case 0x49:
        case 0x4a:
        case 0x4b:
        case 0x4c:
        case 0x4d:
        case 0x4e:
        case 0x4f:
        case 0x50:
        case 0x51:
        case 0x52:
        case 0x53:
        case 0x54:
        case 0x55:
        case 0x56:
        case 0x57:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((uint32_t)xi_ld8(XI_PTR(unsigned char *, iVar1 + 0x25 + param_3))));
          return;
        case 0x58:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (128))));
          return;
        case 0x59:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((uint32_t)xi_ld8(XI_PTR(unsigned char *, param_3) + (11))));
          return;
        case 0x5a:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (132))));
          return;
        case 0x5b:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (136))));
          return;
        case 0x5c:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (140))));
          return;
        case 0x5d:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (144))));
          return;
        case 0x5e:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (148))));
          return;
        case 0x5f:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (152))));
          return;
        case 0x60:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (156))));
          return;
        default:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(0));
        }
      }
      return;
/* COW_LIFTED END */
}
