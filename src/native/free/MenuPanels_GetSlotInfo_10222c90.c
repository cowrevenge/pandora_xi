/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10222c90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_GetSlotInfo_10222c90.h"
#include "MenuPanels_ComputeCount_10225120.h"
#include "MenuPanels_ComputeDelta_10225220.h"
#include "MenuPanels_ResolveAlias_10222c10.h"

void MenuPanels_GetSlotInfo(uint32_t param_1, uint32_t *param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    int iVar3;
    uint8_t bVar4;
    uint32_t uVar5;
    int iVar6;
    iVar2 = MenuPanels_ResolveAlias(XI_CAST(unsigned char *, (*out_ecx)), (*out_eax));
      iVar3 = MenuPanels_ComputeCount(XI_CAST(unsigned char *, 0x10666ec0u), iVar2, 0, 0, 0, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx);
      *(uint32_t *)((char *)(param_2) + 0u) = (uint32_t)(0xffffffff);
;
      if (iVar3 < 0) {
        *out_eax = (uint32_t)(iVar3); return;
      }
      if (((XI_GLOBAL(uint32_t, 0x10485824u)) & 1) == 0) {
        *out_eax = (uint32_t)(iVar3); return;
      }
      if ((XI_GLOBAL(uint32_t, 0x1066714cu)) == 0) {
        *out_eax = (uint32_t)(iVar3); return;
      }
      iVar6 = 0;
      cVar1 = (int8_t)xi_ld8(XI_PTR(unsigned char *, iVar2 * 0x30 + 2 + (XI_GLOBAL(uint32_t, 0x1066714cu))));
      if (cVar1 != '\t') {
        if (cVar1 == '\x0f') {
          if ((XI_GLOBAL(uint32_t, 0x10485640u)) == '\x14') {
            uVar5 = 0xf0;
            iVar6 = (int)((XI_GLOBAL(uint32_t, 0x10485641u)) - 10) / 0x14 + 1;
          }
          else {
            if ((XI_GLOBAL(uint32_t, 0x10485642u)) == '\x14') {
              iVar6 = (int)((XI_GLOBAL(uint32_t, 0x10485643u)) - 10) / 0x14 + 1;
            }
            uVar5 = 0xf0;
          }
          goto L_10222dc5;
        }
        if (cVar1 != '\x12') {
          *out_eax = (uint32_t)(iVar3); return;
        }
        if ((XI_GLOBAL(uint32_t, 0x10485640u)) == '\t') {
          bVar4 = (XI_GLOBAL(uint32_t, 0x10485641u));
    L_10222d20:
          iVar6 = (-(uint32_t)(bVar4 < 0x19) & 0xfffffffd) + 3;
        }
        else if ((XI_GLOBAL(uint32_t, 0x10485642u)) == '\x14') {
          bVar4 = (XI_GLOBAL(uint32_t, 0x10485643u));
          goto L_10222d20;
        }
        uVar5 = 0x5a;
        goto L_10222dc5;
      }
      if ((XI_GLOBAL(uint32_t, 0x10485640u)) == '\x11') {
        bVar4 = (XI_GLOBAL(uint32_t, 0x10485641u));
    L_10222db5:
        iVar6 = (-(uint32_t)(bVar4 < 0x28) & 0xfffffffe) + 2;
      }
      else if ((XI_GLOBAL(uint32_t, 0x10485642u)) == '\x11') {
        bVar4 = (XI_GLOBAL(uint32_t, 0x10485643u));
        goto L_10222db5;
      }
      uVar5 = 0x78;
    L_10222dc5:
      iVar3 = MenuPanels_ComputeCount(XI_CAST(unsigned char *, 0x10666ec0u), iVar2, iVar6, uVar5, uVar5, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx);
      uVar5 = MenuPanels_ComputeDelta(XI_CAST(unsigned char *, 0x10666ec0u), iVar2, iVar6, uVar5, uVar5, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx);
      *(uint32_t *)((char *)(param_2) + 0u) = (uint32_t)(uVar5);
;
      *out_eax = (uint32_t)(iVar3); return;
/* COW_LIFTED END */
}
