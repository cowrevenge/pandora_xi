/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d7200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_ctor_with_buff_100d7200.h"
#include "XiSkeletonActor2_clear_look_state_100d73e0.h"

void XiSkeletonActor_XiSkeletonActor_ctor_with_buff(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x100c5880u)(param_2, param_3, param_4, param_5);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x103313e8u));
      (XiSkeletonActor2_clear_look_state(in_esi), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
