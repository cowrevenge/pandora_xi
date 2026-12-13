/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ae3e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MainFlow_keyboard_shortcut_dispatch_101ae3e0.h"
#include "FsTextInput_isInputOn_101b5c90.h"

void MainFlow_keyboard_shortcut_dispatch(uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) == 0x60) {
        cVar1 = (FsTextInput_isInputOn(XI_CAST(uint32_t *, in_ecx), &pnx_callee_eax), 0u);
        if (cVar1 == '\0') {
          ((uint32_t (*)(uint32_t))(uintptr_t)0x101adf20u)(0u);
          ((uint32_t (*)(uint32_t))(uintptr_t)0x101adf20u)(0u);
          ((uint32_t (*)(uint32_t))(uintptr_t)0x101adf20u)(0u);
          ((uint32_t (*)(uint32_t))(uintptr_t)0x101adf20u)(0u);
          ((uint32_t (*)(uint32_t))(uintptr_t)0x101adf20u)(0u);
          ((uint32_t (*)(uint32_t))(uintptr_t)0x101adf20u)(0u);
          ((uint32_t (*)(uint32_t))(uintptr_t)0x101adf20u)(0u);
          ((uint32_t (*)(uint32_t))(uintptr_t)0x101adf20u)(0u);
          ((uint32_t (*)(uint32_t))(uintptr_t)0x101adf20u)(0u);
          ((uint32_t (*)(uint32_t))(uintptr_t)0x101adf20u)(0u);
          ((uint32_t (*)(uint32_t))(uintptr_t)0x101adf20u)(0u);
        }
        iVar2 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101adf20u)(0u);
        if (iVar2 != 0) {
          XI_GLOBAL(uint32_t, 0x1037ade4u) = (uint32_t)(1);
;
        }
        iVar2 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101adf20u)(0u);
        if (iVar2 != 0) {
          XI_GLOBAL(uint32_t, 0x1037ade4u) = (uint32_t)(6);
;
        }
        iVar2 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101adf20u)(0u);
        if (iVar2 != 0) {
          XI_GLOBAL(uint32_t, 0x1037ade4u) = (uint32_t)(0xc);
;
        }
        iVar2 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101adf20u)(0u);
        if (iVar2 != 0) {
          XI_GLOBAL(uint32_t, 0x1037ade4u) = (uint32_t)(2);
;
        }
        iVar2 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101adf20u)(0u);
        if (iVar2 != 0) {
          XI_GLOBAL(uint32_t, 0x1037ade4u) = (uint32_t)(4);
;
        }
        iVar2 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101adf20u)(0u);
        if (iVar2 != 0) {
          XI_GLOBAL(uint32_t, 0x1037ade4u) = (uint32_t)(0x1d);
;
        }
        iVar2 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101adf20u)(0u);
        if (iVar2 != 0) {
          XI_GLOBAL(uint32_t, 0x1037ade4u) = (uint32_t)(0x1e);
;
        }
        iVar2 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101adf20u)(270196704u);
        if (iVar2 != 0) {
          XI_GLOBAL(uint32_t, 0x1037ade4u) = (uint32_t)(0x1f);
;
        }
      }
      return;
/* COW_LIFTED END */
}
