/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e7140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendSearch_inner_step_d_100e7140.h"

void gcFriendSearch_inner_step_d(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_ecx = param_2;
*out_eax = param_1;
*out_edx = 0u;
*out_esi = (*out_ecx);
*out_eax = (*out_edx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint8_t bVar1;
    int iVar2;
    _Bool bVar3;
      
      bVar1 = xi_ld8(XI_PTR(unsigned char *, param_2) + (205));
      iVar2 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, param_1) + (205)) - (uint32_t)bVar1;
      if (iVar2 != 0) {
        switch((uint32_t)xi_ld8(XI_PTR(unsigned char *, param_1) + (205))) {
        case 1:
          bVar3 = bVar1 == 2;
          break;
        case 2:
          bVar3 = bVar1 == 1;
          break;
        case 3:
          bVar3 = bVar1 == 4;
          break;
        case 4:
          bVar3 = bVar1 == 3;
          break;
        case 5:
          bVar3 = bVar1 == 6;
          break;
        case 6:
          bVar3 = bVar1 == 5;
          break;
        default:
          goto switchD_100e716c_default;
        }
        if (bVar3) {
          iVar2 = 0;
        }
      }
    switchD_100e716c_default:
      *out_eax = (uint32_t)(iVar2); return;
/* COW_LIFTED END */
}
