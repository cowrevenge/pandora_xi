/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007e270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_locker_1007e270.h"
#include "item_bag_window_open_101dae10.h"

void cmd_locker(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x10663764u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = item_bag_window_open(0u, 0u, (*out_eax), 4u, 270380496u, 0u, in_cf, in_df, (XI_GLOBAL(uint32_t, 0x10663764u)), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_esi, (pnx_esp - 0x14u), out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx, &pnx_callee_esi);
      if (cVar1 == '\0') {
        param_3 = -param_3;
      }
      *out_eax = (uint32_t)(param_3); return;
/* COW_LIFTED END */
}
