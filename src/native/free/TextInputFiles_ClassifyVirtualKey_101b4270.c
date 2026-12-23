/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b4270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_ClassifyVirtualKey_101b4270.h"
#include "mouse_wheel_mode_is_camera_1025e070.h"

void TextInputFiles_ClassifyVirtualKey(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    if (((0x40 < param_1) && (param_1 < 0x5b)) || ((0x2f < param_1 && (param_1 < 0x3a)))) {
    switchD_101b42a7_caseD_ba:
        cVar1 = (mouse_wheel_mode_is_camera(&pnx_callee_eax), 0u);
        *out_eax = (uint32_t)(cVar1 == '\0'); return;
      }
      switch(param_1) {
      case 0xba:
      case 0xbb:
      case 0xbc:
      case 0xbd:
      case 0xbe:
      case 0xc0:
      case 0xdb:
      case 0xdc:
      case 0xdd:
      case 0xde:
      case 0xdf:
      case 0xe2:
        goto switchD_101b42a7_caseD_ba;
      default:
        *out_eax = (uint32_t)(0); return;
      }
/* COW_LIFTED END */
}
