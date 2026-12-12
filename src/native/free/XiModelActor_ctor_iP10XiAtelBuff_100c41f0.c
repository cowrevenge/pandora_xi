/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c41f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiModelActor_ctor_iP10XiAtelBuff_100c41f0.h"

void XiModelActor_ctor_iP10XiAtelBuff(uint32_t param_1, uint32_t param_2, uint32_t *param_3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    ((uint32_t (*)(void))(uintptr_t)0x100a89e0u)();
      ((uint32_t (*)(void))(uintptr_t)0x1001d170u)();
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10330aa0u));
      *(uint32_t *)((char *)(param_3) + 160u) = (uint32_t)(param_1);
;
      xi_st32(XI_PTR(unsigned char *, param_1) + (1476), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (112), (uint32_t)(uintptr_t)(param_3));
      if ((int32_t)(*(uint32_t *)((char *)(param_3) + 368u)) == 0x37) {
        ((uint32_t (*)(uint32_t))(uintptr_t)0x100c4380u)(param_2);
        *out_eax = (uint32_t)(param_1); return;
      }
      if ((XI_GLOBAL(uint32_t, 0x1035d648u)) != -1) {
        puVar2 = 0x1035d648u;
        iVar1 = (XI_GLOBAL(uint32_t, 0x1035d648u));
        while (param_2 != iVar1) {
          iVar1 = xi_ld32(XI_PTR(unsigned char *, puVar2) + (4));
          puVar2 = puVar2 + 4u * (uint32_t)(1);
          if (iVar1 == -1) {
            ((uint32_t (*)(uint32_t))(uintptr_t)0x100c43c0u)(param_2);
            *out_eax = (uint32_t)(param_1); return;
          }
        }
        ((uint32_t (*)(uint32_t))(uintptr_t)0x100849e0u)(1u);
      }
      ((uint32_t (*)(uint32_t))(uintptr_t)0x100c43c0u)(param_2);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
