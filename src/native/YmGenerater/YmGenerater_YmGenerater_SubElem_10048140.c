/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10048140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmGenerater_YmGenerater_SubElem_10048140.h"
#include "CMoResource_ReleaseChain_10071ec0.h"

void YmGenerater_YmGenerater_SubElem(uint32_t *param_1, uint32_t param_2, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld32(XI_PTR(unsigned char *, param_2) + (332)) == 0) {
        *(uint32_t *)((char *)(param_1) + 176u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (336)));
;
      }
      else {
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_2) + (332))) + (336), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (336))));
      }
      if (xi_ld32(XI_PTR(unsigned char *, param_2) + (336)) != 0) {
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_2) + (336))) + (332), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (332))));
      }
      (CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), (*out_edx), in_esi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      return;
/* COW_LIFTED END */
}
