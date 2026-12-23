/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ae3e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MainFlow_keyboard_shortcut_dispatch_101ae3e0.h"
#include "FsShortcutManager_onKeyDown_101adf20.h"
#include "FsTextInput_isInputOn_101b5c90.h"

void MainFlow_keyboard_shortcut_dispatch(uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) == 0x60) {
        cVar1 = (FsTextInput_isInputOn(XI_CAST(uint32_t *, (*out_ecx)), &pnx_callee_eax), 0u);
        if (cVar1 == '\0') {
          FsShortcutManager_onKeyDown(0u, XI_CAST(unsigned char *, 0u), (in_esi + 3436u), 0u, in_esi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
          FsShortcutManager_onKeyDown(0u, XI_CAST(unsigned char *, 0u), (in_esi + 4u), 0u, in_esi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
          FsShortcutManager_onKeyDown(0u, XI_CAST(unsigned char *, 0u), (in_esi + 1324u), 0u, in_esi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
          FsShortcutManager_onKeyDown(0u, XI_CAST(unsigned char *, 0u), (in_esi + 1852u), 0u, in_esi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
          FsShortcutManager_onKeyDown(0u, XI_CAST(unsigned char *, 0u), (in_esi + 2116u), 0u, in_esi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
          FsShortcutManager_onKeyDown(0u, XI_CAST(unsigned char *, 0u), (in_esi + 2380u), 0u, in_esi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
          FsShortcutManager_onKeyDown(0u, XI_CAST(unsigned char *, 0u), (in_esi + 2644u), 0u, in_esi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
          FsShortcutManager_onKeyDown(0u, XI_CAST(unsigned char *, 0u), (in_esi + 4228u), 0u, in_esi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
          FsShortcutManager_onKeyDown(0u, XI_CAST(unsigned char *, 0u), (in_esi + 2908u), 0u, in_esi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
          FsShortcutManager_onKeyDown(0u, XI_CAST(unsigned char *, 0u), (in_esi + 796u), 0u, in_esi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
          FsShortcutManager_onKeyDown(0u, XI_CAST(unsigned char *, 0u), (in_esi + 3964u), 0u, in_esi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
        }
        iVar2 = FsShortcutManager_onKeyDown(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), 0u, in_esi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
        if (iVar2 != 0) {
          XI_GLOBAL(uint32_t, 0x1037ade4u) = (uint32_t)(1);
;
        }
        iVar2 = FsShortcutManager_onKeyDown(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), 0u, in_esi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
        if (iVar2 != 0) {
          XI_GLOBAL(uint32_t, 0x1037ade4u) = (uint32_t)(6);
;
        }
        iVar2 = FsShortcutManager_onKeyDown(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), 0u, in_esi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
        if (iVar2 != 0) {
          XI_GLOBAL(uint32_t, 0x1037ade4u) = (uint32_t)(0xc);
;
        }
        iVar2 = FsShortcutManager_onKeyDown(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), 0u, in_esi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
        if (iVar2 != 0) {
          XI_GLOBAL(uint32_t, 0x1037ade4u) = (uint32_t)(2);
;
        }
        iVar2 = FsShortcutManager_onKeyDown(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), 0u, in_esi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
        if (iVar2 != 0) {
          XI_GLOBAL(uint32_t, 0x1037ade4u) = (uint32_t)(4);
;
        }
        iVar2 = FsShortcutManager_onKeyDown(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), 0u, in_esi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
        if (iVar2 != 0) {
          XI_GLOBAL(uint32_t, 0x1037ade4u) = (uint32_t)(0x1d);
;
        }
        iVar2 = FsShortcutManager_onKeyDown(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), 0u, in_esi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
        if (iVar2 != 0) {
          XI_GLOBAL(uint32_t, 0x1037ade4u) = (uint32_t)(0x1e);
;
        }
        iVar2 = FsShortcutManager_onKeyDown(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), 270196704u, in_esi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
        if (iVar2 != 0) {
          XI_GLOBAL(uint32_t, 0x1037ade4u) = (uint32_t)(0x1f);
;
        }
      }
      return;
/* COW_LIFTED END */
}
