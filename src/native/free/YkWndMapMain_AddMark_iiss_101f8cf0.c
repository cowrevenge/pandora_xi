/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f8cf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_AddMark_iiss_101f8cf0.h"
#include "YkWndMapMain_SetKind_101fad70.h"

void YkWndMapMain_AddMark_iiss(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t pbVar2;
    uint32_t puVar3;
    iVar1 = param_3 + param_2 * 10;
      pbVar2 = (uint32_t)(iVar1 * 0x20 + 0x174 + (int)param_1);
      puVar3 = (uint32_t)((int)param_1 + iVar1 * 0x16 + 0x6d4);
      xi_st16(XI_PTR(unsigned char *, puVar3) + (0), (uint16_t)((uint16_t)param_4));
      xi_st16(XI_PTR(unsigned char *, puVar3) + (2), (uint16_t)((uint16_t)param_5));
      xi_st8(XI_PTR(unsigned char *, puVar3) + (20), (uint8_t)(1));
      xi_st8(XI_PTR(unsigned char *, pbVar2) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, pbVar2) + (0)) | 0x80));
      xi_st16(XI_PTR(unsigned char *, pbVar2) + (6), (uint16_t)((uint16_t)param_4));
      xi_st16(XI_PTR(unsigned char *, pbVar2) + (8), (uint16_t)((uint16_t)param_5));
      xi_st8(XI_PTR(unsigned char *, param_1) + (2628), (uint8_t)(1));
      (YkWndMapMain_SetKind(XI_CAST(unsigned char *, param_1), 0u, in_eax, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
