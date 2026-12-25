/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ec5d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_do_gcZoneFlg_100ec5d0.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "gcZoneFlgOrSet_100fc180.h"

void item_do_gcZoneFlg(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint8_t bVar2;
    uint32_t uVar3;
    int iVar4;
    uint32_t pbVar5;
    uVar3 = KmItem_fn_100fc160();
      pbVar5 = 0x10362020u;
      if ((uVar3 & 0x100) == 0) {
        pbVar5 = 0x10362014u;
      }
      iVar4 = 0;
      bVar2 = xi_ld8(XI_PTR(unsigned char *, pbVar5) + (0));
      while ((bVar2 != 0xff && (param_1 != bVar2))) {
        iVar1 = iVar4 + 1;
        iVar4 = iVar4 + 1;
        bVar2 = xi_ld8(XI_PTR(unsigned char *, pbVar5 + 1u * (uint32_t)(iVar1)));
      }
      if ((xi_ld8(XI_PTR(unsigned char *, pbVar5 + 1u * (uint32_t)(iVar4))) != 0xff) && (uVar3 = KmItem_fn_100fc160(), (uVar3 & 0x200000) == 0)) {
        gcZoneFlgOrSet(2097152u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (104648), (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (104648)) + 1));
      }
      return;
/* COW_LIFTED END */
}
