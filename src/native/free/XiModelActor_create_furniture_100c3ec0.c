/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c3ec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiModelActor_create_furniture_100c3ec0.h"
#include "Acter_CopySixDwordsTo7C_10093430.h"
#include "Mem_AllocDefault_1002c890.h"
#include "XiActor_CXiActor_Construct_1008a120.h"
#include "XiModelActor_ctor_P10YmResource_100c41b0.h"

void XiModelActor_create_furniture(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = param_2;
*out_edi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t this_00;
    int iVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    uint32_t local_4;
    (XiModelActor_ctor_P10YmResource(param_1, (*out_eax), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x103306a0u));
      uVar3 = 0x3ff;
      iVar1 = (XI_GLOBAL(uint32_t, 0x10481aecu));
      while ((iVar1 != 0 && (uVar3 = uVar3 - 1, uVar3 != 0))) {
        iVar1 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(uVar3)));
      }
      this_00 = (uint32_t)Mem_AllocDefault(684u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx);
      if (this_00 == (uint32_t)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = (XiActor_CXiActor_Construct(this_00, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      }
      xi_st32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(uVar3)), (uint32_t)(iVar1));
      xi_st8(XI_PTR(unsigned char *, iVar1) + (238), (uint8_t)(3));
      (Acter_CopySixDwordsTo7C((uint32_t)xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(uVar3))), 271963780u), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (112), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(uVar3)))));
      xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(uVar3)))) + (160), (uint32_t)(param_1));
      xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(uVar3)))) + (288), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(uVar3)))) + (288)) | 0x200));
      uVar2 = local_4 & 0xffffff | 0x4000000;
      iVar1 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(uVar3)));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (116), (uint32_t)(uVar3));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (120), (uint32_t)(uVar2 ^ (uVar2 ^ uVar3) & 0xffffff));
      xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(uVar3)))) + (304), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(uVar3)))) + (304)) | 8));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
