/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10205ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartySolo1_fn_10205ad0_10205ad0.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "YkWndPartyLeader1SubE_wraps_send_0x0DB_config_language_100e4910.h"
#include "config_get_value_10193850.h"

void YkWndPartySolo1_fn_10205ad0(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (44));
      iVar2 = (config_get_value(152u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      if (iVar2 != iVar1) {
        *out_eax = (FsConfig_setConfigValue(0x98, iVar1, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        *out_eax = (YkWndPartyLeader1SubE_wraps_send_0x0DB_config_language((uint32_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (44)), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      }
      return;
/* COW_LIFTED END */
}
