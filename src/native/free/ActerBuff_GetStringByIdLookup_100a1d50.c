/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a1d50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ActerBuff_GetStringByIdLookup_100a1d50.h"
#include "MesConv_1008a930.h"

void ActerBuff_GetStringByIdLookup(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    int iVar2;
    iVar2 = 0;
      while ((xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(iVar2))) == 0 || (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(iVar2)))) + (120)) != param_1))) {
        iVar2 = iVar2 + 1;
        if (0x8ff < iVar2) {
          puVar1 = (uint32_t)(MesConv(param_1, &pnx_callee_eax), 0u);
          if (puVar1 == (uint32_t)0x0) {
            puVar1 = 0x103d3c84u;
          }
          *out_eax = (uint32_t)(puVar1); return;
        }
      }
      iVar2 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(iVar2)));
      if (xi_ld16(XI_PTR(unsigned char *, iVar2) + (528)) == 0) {
        *out_eax = (uint32_t)((uint32_t)(iVar2 + 0x7c)); return;
      }
      *out_eax = (uint32_t)((uint32_t)(iVar2 + 0x214)); return;
/* COW_LIFTED END */
}
