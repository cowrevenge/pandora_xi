/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015df20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_fn_1015df20_1015df20.h"
#include "menu_phase_mode_test_10123e50.h"
#include "mouse_wheel_mode_is_camera_1025e070.h"

void CTkMenuMng_fn_1015df20(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = (mouse_wheel_mode_is_camera(&pnx_callee_eax), 0u);
      if (cVar1 == '\0') {
        cVar1 = menu_phase_mode_test(4u);
        if (cVar1 != '\0') {
          ((uint32_t (*)(uint32_t))(uintptr_t)0x1015dd00u)(7u);
        }
      }
      return;
/* COW_LIFTED END */
}
