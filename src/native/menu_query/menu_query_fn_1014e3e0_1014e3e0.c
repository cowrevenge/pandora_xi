/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014e3e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_query_fn_1014e3e0_1014e3e0.h"
#include "menu_query_fn_1014e300_1014e300.h"

void menu_query_fn_1014e3e0(uint32_t param_1, uint32_t param_2, uint32_t ecx, uint32_t edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    /* 1014e3f7 is `mov dx, word ptr [ecx + 0x4c]` and 1014e3fd is `push edx`: the loaded word is the HIGH
       half of what gets pushed, and the low half is whatever edx already held (the call at 1014e3e3 may have
       changed it). The lift had those halves swapped and the high half read from a Ghidra `extraout_var` that
       was never assigned - cl /W4 C4701. */
    *out_eax = (menu_query_fn_1014e300(XI_CAST(struct menu_query *, param_1), 0u, param_2, 0u, (pnx_esp - 0x4u), &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      if ((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (1354)) != 0) {
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, 5u, (uint32_t)(uintptr_t)(((((uint32_t)(xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (76))) & 0xffffu) << 16) | ((uint32_t)((*out_edx)) & 0xffffu))));
      }
      return;
/* COW_LIFTED END */
}
