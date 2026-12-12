/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100425f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoOtTask_dtor_100425f0.h"
#include "CMoTask_Destructor_100747c0.h"
#include "CMoTask_unlink_from_list_10055250.h"

void CMoOtTask_dtor(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1032ae64u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (84), (uint32_t)(0x1032ae94u));
      ((uint32_t (*)(void))(uintptr_t)0x1003b5c0u)();
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1032aeb0u));
      (CMoTask_unlink_from_list((in_esi + 52u)), 0u);
      (CMoTask_Destructor(in_esi, 0u, 0u), 0u);
      if ((param_2 & 1) != 0) {
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10028710u)(in_esi);
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
