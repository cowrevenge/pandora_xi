/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10140d90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMoneyCtrl_Open_10140d90.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

void CTkMoneyCtrl_Open(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = param_2;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    xi_st32(XI_PTR(unsigned char *, param_1) + (40), (uint32_t)(param_2));
      if (param_3 == 0) {
        iVar1 = CTkInspect_fn_100eb490(0, 0, out_edx);
        if (iVar1 == 0) {
          param_3 = 0;
        }
        else {
          param_3 = (int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (4));
        }
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (44), (uint32_t)(param_4));
      xi_st32(XI_PTR(unsigned char *, param_1) + (36), (uint32_t)(param_3));
      xi_st32(XI_PTR(unsigned char *, param_1) + (48), (uint32_t)(param_5));
      xi_st32(XI_PTR(unsigned char *, param_1) + (52), (uint32_t)(0));
      CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 274864184u), 274864184u, 272040072u, 1u, 0u, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x14u), 272040072u, 1u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      return;
/* COW_LIFTED END */
}
