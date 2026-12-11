/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101339f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_CTkInspect_is_inspected_actor_valid_101339f0.h"
#include "TargetMenu_Is1FFDifferentFromActer_10133a40.h"
#include "XiAtelBuff_CheckId_1008b380.h"
#include "gcEquipInspectedUniqNo_100e56e0.h"

void CTkInspect_CTkInspect_is_inspected_actor_valid(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t this;
    uint32_t uVar1;
    uint32_t uVar2;
    uint32_t puVar3;
    uVar1 = (gcEquipInspectedUniqNo(&pnx_callee_eax), 0u);
      uVar2 = uVar1;
      if (uVar1 != 0) {
        puVar3 = 0x10481af0u;
        do {
          this = (uint32_t)xi_ld32(XI_PTR(unsigned char *, puVar3) + (0));
          if (this != (uint32_t)0x0) {
            uVar2 = (XiAtelBuff_CheckId(this, uVar1, &pnx_callee_eax), 0u);
            if (uVar2 != 0) {
              uVar2 = TargetMenu_Is1FFDifferentFromActer(XI_CAST(unsigned char *, in_ecx), this);
              *out_eax = (uint32_t)(uVar2); return;
            }
          }
          puVar3 = puVar3 + 4u * (uint32_t)(1);
        } while ((int)puVar3 < 0x10482ef0);
      }
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(uVar2 & 0xffffff00) & 0xffu)); return;
/* COW_LIFTED END */
}
