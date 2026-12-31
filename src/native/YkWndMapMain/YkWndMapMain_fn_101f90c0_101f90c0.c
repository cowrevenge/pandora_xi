/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f90c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_fn_101f90c0_101f90c0.h"
#include "YkWndMapMain_ShowMark_101f8de0.h"

uint32_t YkWndMapMain_fn_101f90c0(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_edx = param_2;
*out_esi = 10u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t pbVar1;
    int iVar2;
    iVar2 = 10;
      pbVar1 = (uint32_t)(param_2 * 0x140 + 0x174 + param_1);
      do {
        xi_st8(XI_PTR(unsigned char *, pbVar1) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, pbVar1) + (0)) | 8));
        pbVar1 = pbVar1 + 0x20;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      pbVar1 = (uint32_t)((param_3 + param_2 * 10) * 0x20 + 0x174 + param_1);
      xi_st8(XI_PTR(unsigned char *, pbVar1) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, pbVar1) + (0)) & 0xf7));
      return (uint32_t)(YkWndMapMain_ShowMark(XI_CAST(unsigned char *, (*out_ecx)), param_3, param_3, param_2));
/* COW_LIFTED END */
}
