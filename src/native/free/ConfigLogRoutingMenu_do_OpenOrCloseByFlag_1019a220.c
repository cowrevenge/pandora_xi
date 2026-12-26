/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019a220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConfigLogRoutingMenu_do_OpenOrCloseByFlag_1019a220.h"
#include "CTkDrawMessageWindow_fn_10162f30_10162f30.h"

void ConfigLogRoutingMenu_do_OpenOrCloseByFlag(uint32_t param_1, uint32_t in_ebx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    switch(param_1) {
      case 0xb9:
      case 0xba:
        *out_eax = (CTkDrawMessageWindow_fn_10162f30(0u, 0u, (XI_GLOBAL(uint32_t, 0x1062193cu)), 0, (*out_edx), in_ebx, (pnx_esp - 0xcu), out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx), (*out_eax));
        *out_eax = (CTkDrawMessageWindow_fn_10162f30(0u, 0u, (XI_GLOBAL(uint32_t, 0x1062193cu)), 1, (*out_edx), in_ebx, (pnx_esp - 0xcu), out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx), (*out_eax));
        *out_eax = pnx_gcall_at(pnx_esp, 0x10162e90u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 0u);
        *out_eax = (uint32_t)(1); return;
      case 0xbb:
      case 0xbc:
        *out_eax = (CTkDrawMessageWindow_fn_10162f30(0u, 0u, (XI_GLOBAL(uint32_t, 0x10621940u)), 0, (*out_edx), in_ebx, (pnx_esp - 0xcu), out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx), (*out_eax));
        *out_eax = (CTkDrawMessageWindow_fn_10162f30(0u, 0u, (XI_GLOBAL(uint32_t, 0x10621940u)), 1, (*out_edx), in_ebx, (pnx_esp - 0xcu), out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx), (*out_eax));
        *out_eax = pnx_gcall_at(pnx_esp, 0x10162e90u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 0u);
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
