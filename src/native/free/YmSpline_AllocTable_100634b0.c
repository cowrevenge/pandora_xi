/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100634b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSpline_AllocTable_100634b0.h"
#include "Mem_AllocObject_10028640.h"
#include "YmSpline_ReleaseTable_10063550.h"

void YmSpline_AllocTable(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    int iVar2;
    uint32_t puVar3;
    int iVar4;
    *out_eax = (YmSpline_ReleaseTable(XI_CAST(unsigned char *, param_1), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      iVar4 = param_2 + (uint32_t)((char)param_4 != '\0');
      xi_st8(XI_PTR(unsigned char *, param_1) + (36), (uint8_t)((char)param_4));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(iVar4));
      iVar4 = iVar4 + 2;
      xi_st8(XI_PTR(unsigned char *, param_1) + (37), (uint8_t)((uint8_t)param_5));
      iVar2 = 0;
      puVar3 = (uint32_t)((int)param_1 + 0xc);
      do {
        if ((param_3 & 1 << ((uint8_t)iVar2 & 0x1f)) != 0) {
          uVar1 = Mem_AllocObject(XI_CAST(unsigned char *, (*out_ecx)), iVar4 * 4, 4, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_ecx, &pnx_callee_edx);
          xi_st32(XI_PTR(unsigned char *, puVar3) + (0), (uint32_t)(uVar1));
        }
        iVar2 = iVar2 + 1;
        puVar3 = puVar3 + 4u * (uint32_t)(1);
      } while (iVar2 < 3);
      uVar1 = Mem_AllocObject(XI_CAST(unsigned char *, (*out_ecx)), iVar4 * 4 + -4, 4, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_ecx, &pnx_callee_edx);
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(uVar1));
      iVar2 = Mem_AllocObject(XI_CAST(unsigned char *, (*out_ecx)), iVar4 * 0x40 + -0xb4, 4, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_ecx, &pnx_callee_edx);
      xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(iVar2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(iVar2 + 0xc));
      return;
/* COW_LIFTED END */
}
