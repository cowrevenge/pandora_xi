/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101071a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaBuildQueryExInfo2_do__isctype_wrapper_101071a0.h"
#include "FFWCaBuildQueryExInfo2_do__isctype_10105520.h"

void FFWCaBuildQueryExInfo2_do__isctype_wrapper(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_esi = 0x10331d78u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    uint32_t puVar2;
    int iVar3;
    uint32_t puVar4;
    puVar4 = 0x10331d78u;
      if ((param_1 == (uint32_t)0x0) || (puVar2 = (XI_GLOBAL(uint32_t, 0x10331d7cu)), xi_ld8(XI_PTR(unsigned char *, param_1) + (0)) == '\0')) {
        *out_eax = (uint32_t)(0xffffffff); return;
      }
      while ((puVar2 != (uint32_t)0x0 && (iVar3 = FFWCaBuildQueryExInfo2_do__isctype(XI_CAST(unsigned char *, 0), param_1, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, puVar4) + (4))), (*out_eax), 0u, 0u, 0u, (*out_edx), (*out_eax), (pnx_esp - 0x10u), &pnx_callee_ecx, out_edx), iVar3 == 0))) {
        piVar1 = puVar4 + 4u * (uint32_t)(3);
        puVar4 = puVar4 + 4u * (uint32_t)(2);
        puVar2 = (uint32_t)xi_ld32(XI_PTR(unsigned char *, piVar1) + (0));
      }
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar4) + (0))); return;
/* COW_LIFTED END */
}
