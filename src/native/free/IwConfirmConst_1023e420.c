/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023e420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "IwConfirmConst_1023e420.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "LobbyUi_WaitForState1_1023e4d0.h"

void IwConfirmConst(uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (XI_GLOBAL(uint32_t, 0x10669008u));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669008u))) + (48), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (24), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, iVar1) + (32), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (20), (uint32_t)(1));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (52), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669008u))) + (20), (uint32_t)(2));
      ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1015e350u)(272139228u, 1u, in_ebx);
      iVar1 = LobbyUi_WaitForState1(XI_CAST(unsigned char *, in_ecx), (XI_GLOBAL(uint32_t, 0x10669008u)) + 0x30, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx);
      (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 272139228u, 0u, 0u, &pnx_callee_edx), 0u);
      if (iVar1 < 0) {
        *out_eax = (uint32_t)(0xffffffff); return;
      }
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669008u))) + (20))); return;
/* COW_LIFTED END */
}
