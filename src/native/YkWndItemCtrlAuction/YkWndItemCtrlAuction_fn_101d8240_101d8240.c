/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d8240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlAuction_fn_101d8240_101d8240.h"
#include "CTkItemInfo_Open_1013e3b0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndList_SetLine_101f6700.h"

void YkWndItemCtrlAuction_fn_101d8240(uint32_t param_1, uint32_t param_2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    *out_eax = (YkWndList_SetLine(XI_CAST(unsigned char *, param_1), 10), 0u);
      iVar1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
      if (((xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) < '\0') && ((iVar1 == 2 || (iVar1 == 3)))) || (iVar1 != 0)) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (48), (uint32_t)(0x1037ed4cu));
      }
      else {
        xi_st32(XI_PTR(unsigned char *, param_1) + (48), (uint32_t)(0x1037ed3cu));
      }
      xi_st16(XI_PTR(unsigned char *, param_1) + (22), (uint16_t)(6));
      xi_st16(XI_PTR(unsigned char *, param_1) + (38), (uint16_t)(0x12));
      xi_st8(XI_PTR(unsigned char *, param_1) + (44), (uint8_t)(4));
      xi_st8(XI_PTR(unsigned char *, param_1) + (45), (uint8_t)(4));
      *out_eax = (pnx_gcall(0x1013e3b0u, 0x2u, 0u, (uint32_t)(uintptr_t)(XI_CAST(unsigned char *, (*out_ecx))), 0u, 4u, 0u, 1u, 0u, 0u), 0u);
      *out_eax = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0u), 274864184u, 272100924u, 1u, 0u, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 272100924u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      xi_st8(XI_PTR(unsigned char *, param_1) + (2202), (uint8_t)(0));
      return;
/* COW_LIFTED END */
}
