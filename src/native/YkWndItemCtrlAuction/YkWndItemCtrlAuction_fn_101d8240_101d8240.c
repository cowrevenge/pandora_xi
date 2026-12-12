/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d8240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlAuction_fn_101d8240_101d8240.h"
#include "YkWndList_SetLine_101f6700.h"

void YkWndItemCtrlAuction_fn_101d8240(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    (YkWndList_SetLine(XI_CAST(unsigned char *, param_1), 10), 0u);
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
      ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1013e3b0u)(0u, 1u, 0u, 0u);
      ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1015e350u)(272100924u, 1u, 0u);
      xi_st8(XI_PTR(unsigned char *, param_1) + (2202), (uint8_t)(0));
      return;
/* COW_LIFTED END */
}
