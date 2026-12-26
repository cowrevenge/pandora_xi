/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101210f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "getKeyboardDirHMap_shared_step_a_wrapper_shared_step_101210f0.h"

void getKeyboardDirHMap_shared_step_a_wrapper_shared_step(uint32_t param_1, uint32_t *out_eax)
{
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    int iVar2;
    uint32_t uVar3;
    iVar2 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
      switch(param_1) {
      case 0:
        uVar3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (568));
        break;
      case 1:
        uVar3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (552));
        break;
      case 2:
        uVar3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (568)) & 0x100;
        if (uVar3 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = (((uint32_t)((uVar3 >> 8)) & 0xffffffu) << 8 | ((uint32_t)(1) & 0xffu));
        }
        puVar1 = (uint32_t)((XI_GLOBAL(uint32_t, 0x104e1d44u)) + 0x228);
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (556), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, iVar2) + (552), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar1) + (0)) & 0x100));
        *out_eax = (uint32_t)(uVar3); return;
      case 3:
        uVar3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (552)) & 0x100;
        if (uVar3 == 0) {
          xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (556), (uint32_t)(0));
          xi_st32(XI_PTR(unsigned char *, iVar2) + (552), (uint32_t)(0));
          *out_eax = (uint32_t)(0); return;
        }
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (556), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, iVar2) + (552), (uint32_t)(uVar3));
        *out_eax = (uint32_t)((((uint32_t)((uVar3 >> 8)) & 0xffffffu) << 8 | ((uint32_t)(1) & 0xffu))); return;
      case 4:
        if ((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (544)) & 0x100) == 0) {
          *out_eax = (uint32_t)(0); return;
        }
        *out_eax = (uint32_t)(1); return;
      case 5:
        uVar3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (560));
        break;
      default:
        *out_eax = (uint32_t)(param_1 & 0xffffff00); return;
      }
      if ((uVar3 & 0x100) == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
