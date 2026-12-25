/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e1dc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_101e1dc0.h"
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step_101e2480.h"
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step_a_101e1f20.h"
#include "YkWndCombine_do_game_get_member_indirect_b_shared_step_a_101e1d00.h"
#include "YkWndCombine_do_game_get_member_indirect_b_shared_step_b_101e28b0.h"

void YkWndCombine_Recv_inner_step_shared_step_inner_step(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
*out_edi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t this_00;
    int iVar1;
    this_00 = (uint32_t)YkWndCombine_do_game_get_member_indirect_b_shared_step_a(XI_CAST(unsigned char *, param_1));
      if (this_00 == (uint32_t)0x0) {
        this_00 = xi_ld32(XI_PTR(unsigned char *, param_1) + (0));
        if (this_00 == (uint32_t)0x0) {
          return;
        }
        xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, this_00) + (32))));
      }
      *out_eax = YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step(XI_CAST(unsigned char *, this_00));
      *out_eax = (YkWndCombine_do_game_get_member_indirect_b_shared_step_b(XI_CAST(unsigned char *, this_00), param_2), 0u);
      xi_st32(XI_PTR(unsigned char *, this_00) + (32), (uint32_t)(0));
      iVar1 = (YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step_a(param_1), 0u);
      if (iVar1 != 0) {
        xi_st32(XI_PTR(unsigned char *, iVar1) + (32), (uint32_t)(this_00));
      }
      xi_st32(XI_PTR(unsigned char *, this_00) + (0), (uint32_t)(3));
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (0)) == 0) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(this_00));
      }
      return;
/* COW_LIFTED END */
}
