/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ab590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDancerActor_XiDancerActor_ctor_with_model_and_parent_100ab590.h"
#include "Mem_AllocDefault_1002c890.h"

void XiDancerActor_XiDancerActor_ctor_with_model_and_parent(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t this_00;
    uint32_t uVar2;
    int iVar3;
    ((uint32_t (*)(void))(uintptr_t)0x100ab6c0u)();
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1032f0d0u));
      iVar3 = 0x3ff;
      iVar1 = (XI_GLOBAL(uint32_t, 0x10481aecu));
      while ((iVar1 != 0 && (iVar3 = iVar3 + -1, iVar3 != 0))) {
        iVar1 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(iVar3)));
      }
      this_00 = (uint32_t)(Mem_AllocDefault(684u, 0u, 0u, &pnx_callee_edx), 0u);
      if (this_00 == (uint32_t)0x0) {
        uVar2 = 0;
      }
      else {
        uVar2 = ((uint32_t (*)(void))(uintptr_t)0x1008a120u)();
      }
      xi_st32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(iVar3)), (uint32_t)(uVar2));
      if (-1 < param_5) {
        xi_st16(XI_PTR(unsigned char *, param_4) + (16), (uint16_t)((short)param_5));
      }
      ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x100ab750u)(param_2, param_3, param_4, iVar3);
      iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (112));
      if (iVar1 != 0) {
        xi_st32(XI_PTR(unsigned char *, iVar1) + (364), (uint32_t)(0x31));
        xi_st32(XI_PTR(unsigned char *, iVar1) + (368), (uint32_t)(0x31));
        xi_st32(XI_PTR(unsigned char *, iVar1) + (304), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (304)) | 8));
        xi_st16(XI_PTR(unsigned char *, iVar1) + (244), (uint16_t)(0));
        xi_st32(XI_PTR(unsigned char *, iVar1) + (288), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (288)) & 0xfffffffe));
      }
      ((uint32_t (*)(uint32_t))(uintptr_t)0x100d4330u)(0xffffffff);
      xi_st32(XI_PTR(unsigned char *, param_1) + (1992), (uint32_t)(param_6));
      xi_st32(XI_PTR(unsigned char *, param_1) + (1996), (uint32_t)(param_6));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2000), (uint32_t)(param_6));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2004), (uint32_t)(param_6));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2208), (uint32_t)(param_7));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
