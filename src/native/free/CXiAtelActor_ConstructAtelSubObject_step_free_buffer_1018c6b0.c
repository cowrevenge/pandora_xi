/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018c6b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiAtelActor_ConstructAtelSubObject_step_free_buffer_1018c6b0.h"
#include "CMoSchedularTask_Interpret_step_ctor_shared_step_1018d0d0.h"
#include "CXiMainToCalc_MakeResult_i_1018d130.h"
#include "CXiMainToCalc_ctor_1018c760.h"
#include "CXiSchStatus_free_buffer_1018d100.h"
#include "Mem_AllocDefault_1002c890.h"

void CXiAtelActor_ConstructAtelSubObject_step_free_buffer(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t uVar2;
    iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (12));
      if (iVar1 != 0) {
        *out_eax = (CXiSchStatus_free_buffer(in_edi, (*out_eax), (pnx_esp - 0x4u), &pnx_callee_edx), 0u);
        *out_eax = pnx_gcall_at(pnx_esp, 0x1002c8b0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 1u, (uint32_t)(uintptr_t)(in_edi));
        xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0));
      }
      iVar1 = Mem_AllocDefault(104u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = (CMoSchedularTask_Interpret_step_ctor_shared_step((*out_ecx), &pnx_callee_eax), 0u);
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(uVar2));
      *out_eax = (CXiMainToCalc_MakeResult_i(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), 64u, in_edi, (*out_edx), in_esi, in_esi, (pnx_esp - 0x8u), &pnx_callee_edi, &pnx_callee_esi), 0u);
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_2) + (112)) != 0) {
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (12))) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_2) + (112))) + (120))));
        uVar2 = CXiMainToCalc_ctor(0u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (12))) + (8)), (*out_ecx));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (12))) + (4), (uint32_t)(uVar2));
      }
      xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (12))) + (12), (uint32_t)(param_3));
      xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (12))) + (16), (uint32_t)(param_4));
      xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (12))) + (24), (uint32_t)(0));
      xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (12))) + (30), (uint16_t)(param_5));
      xi_st8(XI_PTR(unsigned char *, param_1) + (2), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_1) + (2)) | 1));
      return;
/* COW_LIFTED END */
}
