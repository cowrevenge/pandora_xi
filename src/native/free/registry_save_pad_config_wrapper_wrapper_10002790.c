/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10002790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "registry_save_pad_config_wrapper_wrapper_10002790.h"
#include "registry_create_ffxi_key_wrapper_wrapper_10017520.h"
#include "registry_save_pad_config_wrapper_10002820.h"
#include "registry_save_pad_config_wrapper_wrapper_inner_step_100026e0.h"
#include "registry_save_pad_config_wrapper_wrapper_step_registry_create_ffxi_key_wrapper_10017850.h"

void registry_save_pad_config_wrapper_wrapper(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (registry_save_pad_config_wrapper_wrapper_inner_step(XI_CAST(uint32_t *, in_ecx)), 0u);
      (registry_save_pad_config_wrapper_wrapper_step_registry_create_ffxi_key_wrapper((in_esi + 128u), in_eax, (in_esi + 128u), in_edx, 0u, &pnx_callee_eax), 0u);
      (registry_create_ffxi_key_wrapper_wrapper((in_esi + 156u), in_eax, (in_esi + 156u), in_edx, 0u, &pnx_callee_eax), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x103295fcu));
      (registry_save_pad_config_wrapper(in_esi, in_eax, in_edx), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
