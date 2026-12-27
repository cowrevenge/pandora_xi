/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007d670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmdf_COM_DECLINE_1007d670.h"
#include "YkPartyListBase_ClearInvite_102031e0.h"
#include "gcGroupSolicitResSet_100e9490.h"

void cmdf_COM_DECLINE(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = gcGroupSolicitResSet(XI_CAST(unsigned char *, (*out_ecx)), 0u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      if (cVar1 == '\0') {
        *out_eax = (uint32_t)(-param_3); return;
      }
      if ((XI_GLOBAL(uint32_t, 0x106643a8u)) != 0) {
        (YkPartyListBase_ClearInvite(), 0u);
      }
      *out_eax = (uint32_t)(param_3); return;
/* COW_LIFTED END */
}
