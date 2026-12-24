/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10060590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_dt__Q215YmSchedulerTask41ChangeFocusDriveTask_3009ymschdecript_cppFv_10060590_10060590.h"
#include "CMoTask_Destructor_100747c0.h"

void free_dt__Q215YmSchedulerTask41ChangeFocusDriveTask_3009ymschdecript_cppFv_10060590(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1032b890u));
      if ((XI_GLOBAL(uint32_t, 0x1047bf24u)) == param_1) {
        XI_GLOBAL(uint32_t, 0x1047bf24u) = (uint32_t)((uint32_t)0x0);
;
      }
      if (xi_ld8(XI_PTR(unsigned char *, param_1) + (92)) != '\0') {
        XI_GLOBAL(uint32_t, 0x1047bf18u) = (uint32_t)(0);
;
      }
      (CMoTask_Destructor((*out_ecx), 0u, (pnx_esp - 0x4u), &pnx_callee_edx), 0u);
      if ((param_2 & 1) != 0) {
        pnx_gcall_at(pnx_esp, 0x10028710u, 0x7u, 0u, (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 1u, (uint32_t)(uintptr_t)(param_1));
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
