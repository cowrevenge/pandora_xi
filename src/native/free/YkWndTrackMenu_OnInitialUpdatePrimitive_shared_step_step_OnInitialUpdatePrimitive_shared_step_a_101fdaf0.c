/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fdaf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndTrackMenu_OnInitialUpdatePrimitive_shared_step_step_OnInitialUpdatePrimitive_shared_step_a_101fdaf0.h"
#include "menu_bluinven_fn_101fd9f0_101fd9f0.h"

void YkWndTrackMenu_OnInitialUpdatePrimitive_shared_step_step_OnInitialUpdatePrimitive_shared_step_a(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    puVar1 = (uint32_t)(menu_bluinven_fn_101fd9f0(param_1, (*out_eax), &pnx_callee_eax), 0u);
      if (puVar1 == (uint32_t)0x0) {
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      if (param_2 != '\0') {
        xi_st32(XI_PTR(unsigned char *, puVar1) + (4), (uint32_t)(0xffff));
        xi_st32(XI_PTR(unsigned char *, (*out_ecx)) + (84), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (*out_ecx)) + (84)) & ~xi_ld32(XI_PTR(unsigned char *, puVar1) + (0))));
      }
      xi_st8(XI_PTR(unsigned char *, (*out_ecx)) + (52), (uint8_t)((char)xi_ld32(XI_PTR(unsigned char *, puVar1) + (12))));
      xi_st8(XI_PTR(unsigned char *, (*out_ecx)) + (53), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, puVar1) + (13))));
      xi_st32(XI_PTR(unsigned char *, (*out_ecx)) + (56), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar1) + (8))));
      xi_st8(XI_PTR(unsigned char *, (*out_ecx)) + (54), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, puVar1) + (14))));
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
