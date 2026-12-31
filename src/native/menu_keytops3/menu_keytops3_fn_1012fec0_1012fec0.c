/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012fec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_keytops3_fn_1012fec0_1012fec0.h"
#include "CTkStringDlg_SetCaptionString_1014f7d0.h"
#include "CTkStringDlg_SetMode_1014f250.h"
#include "menu_keytops3_fn_10130360_10130360.h"

void menu_keytops3_fn_1012fec0(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;

    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_edi = (*out_ecx);
*out_ebp = 8u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    int iVar2;
    uint32_t pcVar3;
    iVar2 = 8;
      pcVar3 = (uint32_t)(param_1 + 0x14);
      do {
        if (xi_ld8(XI_PTR(unsigned char *, pcVar3) + (0)) != '\0') {
          *out_eax = (menu_keytops3_fn_10130360(pcVar3, &pnx_callee_eax, &pnx_callee_edx), 0u);
        }
        pcVar3 = pcVar3 + 0x34;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      uVar1 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 2u, 9u, 46u);
      *out_eax = (CTkStringDlg_SetCaptionString(XI_CAST(unsigned char *, (*out_ecx)), uVar1, (pnx_sp0_src - 0x14u), &pnx_callee_ecx, out_edx), 0u);
      xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578470u))) + (348), (uint16_t)(0));
      *out_eax = (CTkStringDlg_SetMode(XI_CAST(uint32_t *, (*out_ecx)), 1u, (*out_eax), (pnx_sp0_src - 0x14u), &pnx_callee_ecx, out_edx, &pnx_callee_esi), 0u);
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578470u))) + (24), (uint32_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (436), (uint16_t)(0x16));
      return;
/* COW_LIFTED END */
}
