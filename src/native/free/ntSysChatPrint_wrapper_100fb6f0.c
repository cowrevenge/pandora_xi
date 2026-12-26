/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fb6f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntSysChatPrint_wrapper_100fb6f0.h"
#include "ntSysChatPrint_100d9b20.h"

void ntSysChatPrint_wrapper(uint32_t param_1, uint32_t param_2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x7u, (uint32_t)(uintptr_t)(param_2), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 2u, 9u, (uint32_t)(uintptr_t)((*out_edx)));
      if (iVar1 != 0) {
        ntSysChatPrint(0u, 0x29, 0, 0, 0, 0, 0x1034f7e0u, in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x20u), out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      }
      return;
/* COW_LIFTED END */
}
