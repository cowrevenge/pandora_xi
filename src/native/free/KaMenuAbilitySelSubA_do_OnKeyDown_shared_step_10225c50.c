/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10225c50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySelSubA_do_OnKeyDown_shared_step_10225c50.h"
#include "KaMenuAbilitySelSubA_OnKeyDown_shared_step_10225650.h"
#include "KaMenuAbilitySelSubA_do_chat_parse_command_line_10225b90.h"

void KaMenuAbilitySelSubA_do_OnKeyDown_shared_step(uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x10667164u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if ((XI_GLOBAL(uint32_t, 0x10667164u)) != 0) {
        uVar1 = (KaMenuAbilitySelSubA_OnKeyDown_shared_step((*out_ecx), &pnx_callee_eax, out_edx), pnx_callee_eax);
        (KaMenuAbilitySelSubA_do_chat_parse_command_line(0u, 0u, uVar1, in_cf, in_df, in_eax, in_ebp, in_edi, in_esi, in_of, in_pf, in_sf, in_zf, in_edi, (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), 0u);
      }
      return;
/* COW_LIFTED END */
}
