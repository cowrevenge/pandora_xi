/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ab590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDancerActor_XiDancerActor_ctor_with_model_and_parent_100ab590.h"
#include "Mem_AllocDefault_1002c890.h"
#include "XiActor_CXiActor_Construct_1008a120.h"
#include "XiDancerActor_CXiDancerActor_InitBind_100ab750.h"
#include "XiDancerActor_XiDancerActor_ctor_alt_100ab6c0.h"
#include "XiSkeletonActor_XiSkeletonActor_Create_100d4330.h"

void XiDancerActor_XiDancerActor_ctor_with_model_and_parent(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);
*out_edx = (uint32_t)(param_7);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t this_00;
    uint32_t uVar2;
    int iVar3;
    *out_eax = (XiDancerActor_XiDancerActor_ctor_alt(param_1, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1032f0d0u));
      iVar3 = 0x3ff;
      iVar1 = (XI_GLOBAL(uint32_t, 0x10481aecu));
      while ((iVar1 != 0 && (iVar3 = iVar3 + -1, iVar3 != 0))) {
        iVar1 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(iVar3)));
      }
      this_00 = (uint32_t)Mem_AllocDefault(684u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx);
      if (this_00 == (uint32_t)0x0) {
        uVar2 = 0;
      }
      else {
        uVar2 = (XiActor_CXiActor_Construct(this_00, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      }
      xi_st32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(iVar3)), (uint32_t)(uVar2));
      if (-1 < param_5) {
        xi_st16(XI_PTR(unsigned char *, param_4) + (16), (uint16_t)((short)param_5));
      }
      *out_eax = (XiDancerActor_CXiDancerActor_InitBind(XI_CAST(struct XiDancerActor *, param_1), param_2, param_3, param_4, iVar3, iVar3, &pnx_callee_edx), 0u);
      iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (112));
      if (iVar1 != 0) {
        xi_st32(XI_PTR(unsigned char *, iVar1) + (364), (uint32_t)(0x31));
        xi_st32(XI_PTR(unsigned char *, iVar1) + (368), (uint32_t)(0x31));
        xi_st32(XI_PTR(unsigned char *, iVar1) + (304), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (304)) | 8));
        xi_st16(XI_PTR(unsigned char *, iVar1) + (244), (uint16_t)(0));
        xi_st32(XI_PTR(unsigned char *, iVar1) + (288), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (288)) & 0xfffffffe));
      }
      *out_eax = XiSkeletonActor_XiSkeletonActor_Create(0u, XI_CAST(struct XiSkeletonActor *, 0u), param_1, 0xffffffff, in_ebx, in_edi, in_esi, in_fswx, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      xi_st32(XI_PTR(unsigned char *, param_1) + (1992), (uint32_t)(param_6));
      xi_st32(XI_PTR(unsigned char *, param_1) + (1996), (uint32_t)(param_6));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2000), (uint32_t)(param_6));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2004), (uint32_t)(param_6));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2208), (uint32_t)(param_7));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
