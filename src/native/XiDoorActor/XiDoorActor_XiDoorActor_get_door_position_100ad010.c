/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ad010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDoorActor_XiDoorActor_get_door_position_100ad010.h"

void XiDoorActor_XiDoorActor_get_door_position(uint32_t param_1, uint32_t *param_2, uint32_t *param_3, uint32_t param_4, uint32_t eax, uint32_t in_eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    const uint32_t cow_eax_base = (uint32_t)(param_4);   /* what the guest left in the rest of eax when it wrote only the low part */

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (2160)) == 0) {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      *(uint32_t *)((char *)(param_2) + 0u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (2160))) + (172)));
;
      *(uint32_t *)((char *)(param_3) + 0u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (2160))) + (176)));
;
      xi_st32(XI_PTR(unsigned char *, param_4) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (2160))) + (180))));
      *out_eax = (uint32_t)((cow_eax_base & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
