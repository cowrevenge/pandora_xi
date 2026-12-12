/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013aba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_itemyinf_fn_1013aba0_1013aba0.h"
#include "CTkMenuMng_CTkMenuMng_IsHideMode_10160700.h"

void menu_itemyinf_fn_1013aba0(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint8_t uVar2;
    ((uint32_t (*)(void))(uintptr_t)0x1013bfc0u)();
      ((uint32_t (*)(void))(uintptr_t)0x1013ad50u)();
      xi_st8(XI_PTR(unsigned char *, param_1) + (936), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_1) + (936)) & 0xfc));
      cVar1 = (CTkMenuMng_CTkMenuMng_IsHideMode(XI_CAST(uint32_t *, 274864184u), 0u, &pnx_callee_eax), 0u);
      if (cVar1 == '\0') {
        cVar1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3e, 0x76, 4, 0xffffffff);
        if (cVar1 == '\0') {
          cVar1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3e, 0x89, 4, 0xffffffff);
          if (cVar1 == '\0') goto L_1013abfb;
        }
        uVar2 = 1;
      }
      else {
    L_1013abfb:
        uVar2 = 0;
      }
      xi_st8(XI_PTR(unsigned char *, param_1) + (937), (uint8_t)(uVar2));
      ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1015e350u)(272039340u, 1u, 0u);
      return;
/* COW_LIFTED END */
}
