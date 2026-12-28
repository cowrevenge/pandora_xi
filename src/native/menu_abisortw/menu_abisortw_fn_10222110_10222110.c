/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10222110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_abisortw_fn_10222110_10222110.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"

uint32_t menu_abisortw_fn_10222110(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint32_t uVar2;
    if ((short)xi_ld32(XI_PTR(unsigned char *, param_1) + (96)) == 1) {
        uVar2 = 1;
    L_1022212b:
        cVar1 = CTkInputCtrl_fn_10123a70(0x3e, uVar2, 4, (*out_edx), (pnx_esp - 0x14u), uVar2, 0xffffffff, &pnx_callee_eax, &pnx_callee_ecx, out_edx);
        if (cVar1 != '\0') goto L_1022213f;
      }
      else if ((short)xi_ld32(XI_PTR(unsigned char *, param_1) + (96)) == 2) {
        uVar2 = 0;
        goto L_1022212b;
      }
      xi_st16(XI_PTR(unsigned char *, param_1) + (96), (uint16_t)(0));
    L_1022213f:
      return (uint32_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (0))) + (96))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(param_2)));
/* COW_LIFTED END */
}
