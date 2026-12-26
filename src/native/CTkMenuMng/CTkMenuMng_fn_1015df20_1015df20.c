/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015df20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_fn_1015df20_1015df20.h"
#include "CTkMenuMng_OnKeyDown_1015dd00.h"
#include "menu_phase_mode_test_10123e50.h"
#include "mouse_wheel_mode_is_camera_1025e070.h"

void CTkMenuMng_fn_1015df20(uint32_t param_1, uint32_t in_eax, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = (mouse_wheel_mode_is_camera(&pnx_callee_eax), pnx_callee_eax);
      if (cVar1 == '\0') {
        cVar1 = menu_phase_mode_test(4u);
        if (cVar1 != '\0') {
          CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, in_esi), 7u, 0u, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), out_edx);
        }
      }
      return;
/* COW_LIFTED END */
}
