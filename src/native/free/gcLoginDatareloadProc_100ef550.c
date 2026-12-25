/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ef550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginDatareloadProc_100ef550.h"
#include "NetCellFont_UpdateSession_100f9d50.h"
#include "gcFriendChrUpdateAllCheck_100e6830.h"
#include "gcFriendChrUpdateAll_100e6810.h"

void gcLoginDatareloadProc(uint32_t *param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t uVar2;
    uVar2 = 0;
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 0u)));
      if (iVar1 == 0) {
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79532), (uint32_t)(0));
      }
      else {
        if (iVar1 != 1) {
          if (iVar1 == 2) {
            iVar1 = (gcFriendChrUpdateAllCheck(0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            if (iVar1 != 0) {
              uVar2 = 1;
            }
          }
          goto L_100ef58c;
        }
        *out_eax = (gcFriendChrUpdateAll(0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      }
      *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 0u)) + 1);
;
    L_100ef58c:
      *out_eax = (pnx_gcall(0x100f9d50u, 0x1u, (uint32_t)(uintptr_t)((*out_eax)), 0u, 0u, 0u), 0u);
      if ((XI_GLOBAL(uint32_t, 0x104df770u)) == 0) {
        *out_eax = (uint32_t)(0xffffffff); return;
      }
      *out_eax = (uint32_t)(uVar2); return;
/* COW_LIFTED END */
}
