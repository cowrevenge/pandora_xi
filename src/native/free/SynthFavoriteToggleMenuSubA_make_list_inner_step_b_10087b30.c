/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087b30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SynthFavoriteToggleMenuSubA_make_list_inner_step_b_10087b30.h"
#include "CTkPersonaProf_OnDrawPrimitive_touch_globals_helper_10087b20.h"

void SynthFavoriteToggleMenuSubA_make_list_inner_step_b(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = CTkPersonaProf_OnDrawPrimitive_touch_globals_helper(in_eax);
      if (cVar1 != '\0') {
        if (param_1 < 0) {
          if (param_1 < 0x80) {
            *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
          }
        }
        else if (param_1 < 0x80) {
          *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x10482fecu + 4u * (uint32_t)(param_1)))); return;
        }
        if (param_1 < 0x100) {
          *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x10482fecu + 4u * (uint32_t)(param_1)))); return;
        }
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
