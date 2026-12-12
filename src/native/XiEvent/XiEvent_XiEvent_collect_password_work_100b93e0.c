/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b93e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_XiEvent_collect_password_work_100b93e0.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_XiEvent_collect_password_work(uint32_t param_1, uint32_t in_eax, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    uint32_t uVar6;
    uint32_t uVar7;
    uVar1 = (XiEvent_getwork(2u, 0u, 0u, 0u), 0u);
      uVar2 = (XiEvent_getwork(4u, 0u, 0u, 0u), 0u);
      uVar3 = (XiEvent_getwork(6u, 0u, 0u, 0u), 0u);
      uVar4 = (XiEvent_getwork(8u, 0u, 0u, 0u), 0u);
      uVar5 = (XiEvent_getwork(10u, 0u, 0u, 0u), 0u);
      uVar6 = (XiEvent_getwork(12u, 0u, 0u, 0u), 0u);
      uVar7 = (XiEvent_getwork(14u, 0u, 0u, 0u), 0u);
      if ((XI_GLOBAL(uint32_t, 0x10663aacu)) != (uint32_t)0x0) {
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101fcec0u)(1, uVar1, uVar2, uVar3, uVar4, uVar5, uVar6, uVar7, 0xffffffff);
      }
      xi_st16(XI_PTR(unsigned char *, param_1) + (598), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (598)) + 0x10));
      return;
/* COW_LIFTED END */
}
