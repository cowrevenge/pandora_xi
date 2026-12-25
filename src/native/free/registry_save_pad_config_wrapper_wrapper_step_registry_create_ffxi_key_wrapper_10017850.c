/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10017850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "registry_save_pad_config_wrapper_wrapper_step_registry_create_ffxi_key_wrapper_10017850.h"
#include "InitApplicationDefaults_100178b0.h"
#include "Shader_do__snprintf_a_100179e0.h"
#include "registry_create_ffxi_key_wrapper_10018e50.h"

void registry_save_pad_config_wrapper_wrapper_step_registry_create_ffxi_key_wrapper(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint8_t uVar1;
    *out_eax = (registry_create_ffxi_key_wrapper((*out_ecx), 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10329f24u));
      xi_st8(XI_PTR(unsigned char *, param_1) + (24), (uint8_t)(0));
      *out_eax = (InitApplicationDefaults(), 0u);
      uVar1 = Shader_do__snprintf_a(XI_CAST(unsigned char *, in_esi), 0u, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x4u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      xi_st8(XI_PTR(unsigned char *, param_1) + (24), (uint8_t)(uVar1));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
