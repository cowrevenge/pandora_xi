/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d4410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_AddListEntry_100d4410.h"
#include "KzNode_GetTail_wrapper_1002c7e0.h"
#include "KzResfList_ctor_1001b710.h"
#include "Mem_AllocDefault_1002c890.h"

void CXiSkeletonActor_AddListEntry(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t pvVar1;
    pvVar1 = (uint32_t)Mem_AllocDefault(36u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx);
      if (pvVar1 != (uint32_t)0x0) {
        pvVar1 = (uint32_t)(KzResfList_ctor(XI_CAST(uint32_t *, pvVar1)), 0u);
        if (pvVar1 != (uint32_t)0x0) {
          xi_st32(XI_PTR(unsigned char *, pvVar1) + (16), (uint32_t)(param_3));
          xi_st32(XI_PTR(unsigned char *, pvVar1) + (20), (uint32_t)(param_4));
          xi_st32(XI_PTR(unsigned char *, pvVar1) + (28), (uint32_t)(param_2));
          xi_st32(XI_PTR(unsigned char *, pvVar1) + (12), (uint32_t)(param_5));
          (KzNode_GetTail_wrapper(XI_CAST(unsigned char *, pvVar1), (int)param_1 + 0x7e4, (pnx_esp - 0x8u), &pnx_callee_edx), 0u);
          *out_eax = (uint32_t)(pvVar1); return;
        }
      }
      *out_eax = (uint32_t)((uint32_t)0x0); return;
/* COW_LIFTED END */
}
