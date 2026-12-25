/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019d320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Config_do_mouse_wheel_mode_is_camera_1019d320.h"
#include "isModKeyboardB_101236b0.h"
#include "mouse_wheel_mode_is_camera_1025e070.h"

void Config_do_mouse_wheel_mode_is_camera(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (mouse_wheel_mode_is_camera(&pnx_callee_eax), 0u);
      if ((char)uVar1 != '\0') {
        *out_eax = (isModKeyboardB(0xaa, (((uint32_t)(((uint32_t)uVar1 >> 8)) & 0xffffffu) << 8 | ((uint32_t)(xi_ld8(XI_PTR(unsigned char *, param_1) + (69))) & 0xffu))), 0u);
        *out_eax = (isModKeyboardB(0xa9, (((uint32_t)(((uint32_t)(*out_ecx) >> 8)) & 0xffffffu) << 8 | ((uint32_t)(xi_ld8(XI_PTR(unsigned char *, param_1) + (70))) & 0xffu))), 0u);
      }
      return;
/* COW_LIFTED END */
}
