/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10167950.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_ReleaseBuffers_10167950.h"
#include "YmFreeMem_prefixed_10028700.h"

void ZoneMap_ReleaseBuffers(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (20)) != 0) {
        *out_eax = (YmFreeMem_prefixed(XI_CAST(unsigned char *, param_1), (*out_eax), (pnx_sp0_src - 0x10u), (*out_eax)), 0u);
      }
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (28)) != 0) {
        *out_eax = (YmFreeMem_prefixed(XI_CAST(unsigned char *, (*out_ecx)), (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (28)), (pnx_sp0_src - 0x10u), (uint32_t)(uintptr_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (28)))), 0u);
      }
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (36)) != 0) {
        *out_eax = (YmFreeMem_prefixed(XI_CAST(unsigned char *, (*out_ecx)), (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (36)), (pnx_sp0_src - 0x10u), (uint32_t)(uintptr_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (36)))), 0u);
      }
      puVar2 = (uint32_t)(param_1 + 8);
      for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      return;
/* COW_LIFTED END */
}
