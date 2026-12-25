/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10270430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_SetSlotVisible_10270430.h"
#include "Mdl_UpdateSlotFlags_102703e0.h"
#include "Mdl_do_sqmdModelShow_10273830.h"

void Mdl_SetSlotVisible(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_edx = (XI_GLOBAL(uint32_t, 0x1099aed0u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (XI_GLOBAL(uint32_t, 0x1099aed0u)) + param_1 * 0xac;
      if (param_2 != -1) {
        if (param_2 == 0) {
          *out_eax = (Mdl_do_sqmdModelShow(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), (*out_edx), xi_ld32(XI_PTR(unsigned char *, iVar1) + (168)), 0, (*out_edx), in_esi, in_zf, in_esi, (pnx_esp - 0xcu), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (168))), 0, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
          *out_eax = (Mdl_UpdateSlotFlags(in_esi, 4u, 0u), 0u);
          return;
        }
        *out_eax = (Mdl_do_sqmdModelShow(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), (*out_edx), xi_ld32(XI_PTR(unsigned char *, iVar1) + (168)), 1, (*out_edx), in_esi, in_zf, in_esi, (pnx_esp - 0xcu), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (168))), 1, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
        *out_eax = (Mdl_UpdateSlotFlags(param_1, 4, 1), 0u);
        return;
      }
      iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (168));
      if ((xi_ld8(XI_PTR(unsigned char *, iVar1) + (168)) & 4) == 0) {
        *out_eax = (Mdl_do_sqmdModelShow(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), (*out_edx), iVar1, 1, (*out_edx), in_esi, in_zf, in_esi, (pnx_esp - 0xcu), iVar1, 1, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
        *out_eax = (Mdl_UpdateSlotFlags(param_1, 4, 1), 0u);
        return;
      }
      *out_eax = (Mdl_do_sqmdModelShow(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), (*out_edx), iVar1, 0, (*out_edx), in_esi, in_zf, in_esi, (pnx_esp - 0xcu), iVar1, 0, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      *out_eax = (Mdl_UpdateSlotFlags(param_1, 4, 0), 0u);
      return;
/* COW_LIFTED END */
}
