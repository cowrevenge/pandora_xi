/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102107d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndShop_Open_102107d0.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndList_SetLine_101f6700.h"

void YkWndShop_Open(uint32_t param_1, uint32_t param_2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t uVar2;
    if (param_2 == 0) {
        param_2 = (XI_GLOBAL(uint32_t, 0x10664518u));
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (84), (uint32_t)(param_2));
      (YkWndList_SetLine(XI_CAST(unsigned char *, (*out_ecx)), 10u), 0u);
      xi_st16(XI_PTR(unsigned char *, param_1) + (22), (uint16_t)(4));
      xi_st32(XI_PTR(unsigned char *, param_1) + (48), (uint32_t)(0x10385b7cu));
      xi_st16(XI_PTR(unsigned char *, param_1) + (38), (uint16_t)(0x12));
      iVar1 = CTkInspect_fn_100eb490(0u, 0u, out_edx);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = xi_ld32(XI_PTR(unsigned char *, iVar1) + (4));
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (80), (uint32_t)(uVar2));
      pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (84))) + (0))) + (28))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(param_1), (uint32_t)(uintptr_t)(uVar2));
      CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 274864184u), 274864184u, 272128948u, 1u, 0u, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 272128948u, 1u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      return;
/* COW_LIFTED END */
}
