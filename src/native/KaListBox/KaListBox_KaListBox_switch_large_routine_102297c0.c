/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102297c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_KaListBox_switch_large_routine_102297c0.h"

void KaListBox_KaListBox_switch_large_routine(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax)
{
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if (param_2 != (uint32_t)0x0) {
        iVar1 = xi_ld32(XI_PTR(unsigned char *, 0x103862c8u + param_1 * 8));
        switch(iVar1) {
        case 0:
        case 1:
        case 2:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3 + 4 + iVar1 * 4))));
          return;
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, param_3 + 10 + iVar1 * 2))));
          return;
        case 8:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, param_3) + (26))));
          return;
        case 9:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, param_3) + (28))));
          return;
        case 10:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, param_3) + (30))));
          return;
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3 + -0xc + iVar1 * 4))));
          return;
        case 0x14:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (68))));
          return;
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
        case 0x1c:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((uint32_t)xi_ld8(XI_PTR(unsigned char *, iVar1 + 0x33 + param_3))));
          return;
        case 0x1d:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (80))));
          return;
        case 0x1e:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (84))));
          return;
        case 0x1f:
        case 0x20:
        case 0x21:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, param_3 + 0x1a + iVar1 * 2))));
          return;
        case 0x22:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (96))));
          return;
        case 0x23:
        case 0x24:
        case 0x25:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((uint32_t)xi_ld8(XI_PTR(unsigned char *, iVar1 + 0x41 + param_3))));
          return;
        case 0x26:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (104))));
          return;
        case 0x27:
        case 0x28:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, param_3 + 0x1e + iVar1 * 2))));
          return;
        case 0x29:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (112))));
          return;
        case 0x2a:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (116))));
          return;
        case 0x2b:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (120))));
          return;
        case 0x2c:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (124))));
          return;
        case 0x2d:
        case 0x2e:
        case 0x2f:
        case 0x30:
        case 0x31:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3 + -0x34 + iVar1 * 4))));
          return;
        case 0x32:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (148))));
          return;
        case 0x33:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (152))));
          return;
        case 0x34:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (156))));
          return;
        case 0x35:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (160))));
          return;
        case 0x36:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (164))));
          return;
        case 0x37:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (172))));
          return;
        case 0x38:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (176))));
          return;
        case 0x39:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (180))));
          return;
        case 0x3a:
        case 0x3b:
        case 0x3c:
        case 0x3d:
        case 0x3e:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((uint32_t)xi_ld8(XI_PTR(unsigned char *, iVar1 + 0x7e + param_3))));
          return;
        case 0x3f:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((uint32_t)xi_ld8(XI_PTR(unsigned char *, param_3) + (189))));
          return;
        case 0x40:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((uint32_t)xi_ld8(XI_PTR(unsigned char *, param_3) + (204))));
          return;
        case 0x41:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((uint32_t)xi_ld8(XI_PTR(unsigned char *, param_3) + (190))));
          return;
        case 0x42:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((uint32_t)xi_ld8(XI_PTR(unsigned char *, param_3) + (191))));
          return;
        case 0x43:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (192))));
          return;
        case 0x44:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (196))));
          return;
        case 0x45:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (200))));
          return;
        case 0x46:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, param_3) + (94))));
          return;
        case 0x47:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, param_3) + (168))));
          return;
        case 0x48:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (216)) & 0x1ff));
          return;
        case 0x49:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (216)) >> 9 & 0x1ff));
          return;
        case 0x4a:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (216)) >> 0x12 & 0x1ff));
          return;
        case 0x4b:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((xi_ld8(XI_PTR(unsigned char *, param_3) + (220)) & 0xf) << 5 | xi_ld32(XI_PTR(unsigned char *, param_3) + (216)) >> 0x1b));
          return;
        case 0x4c:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((xi_ld16(XI_PTR(unsigned char *, param_3) + (220)) & 0x1ff0) >> 4));
          return;
        case 0x4d:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (228))));
          return;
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
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((uint32_t)xi_ld8(XI_PTR(unsigned char *, iVar1 + 0x80 + param_3))));
          return;
        case 0x58:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, param_3) + (224))));
          return;
        case 0x59:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, param_3) + (170))));
          return;
        case 0x5a:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (232)) & 0xffff));
          return;
        case 0x5b:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, param_3) + (234))));
          return;
        case 0x5c:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (236)) & 0xffff));
          return;
        case 0x5d:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, param_3) + (238))));
          return;
        case 0x5e:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (240)) & 0xffff));
          return;
        case 0x5f:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, param_3) + (242))));
          return;
        case 0x60:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (244)) & 0xffff));
          return;
        case 0x61:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, param_3) + (246))));
          return;
        case 0x62:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, param_3) + (248))));
          return;
        default:
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(0));
        }
      }
      return;
/* COW_LIFTED END */
}
