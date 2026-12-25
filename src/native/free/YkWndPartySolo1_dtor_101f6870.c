/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f6870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartySolo1_dtor_101f6870.h"
#include "CTkObject_dtor_10126330.h"
#include "YmIcon_dtor_101c7c80.h"
#include "operator_delete_10311bf0.h"

void YkWndPartySolo1_dtor(uint32_t *param_1, uint32_t edi, uint32_t esi, uint32_t in_edi, uint32_t pnx_sp0_src, uint32_t arg_0x0, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 76u)));
      *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0x1033a730u);
;
      if (iVar1 != 0) {
        *out_eax = (YmIcon_dtor(XI_CAST(unsigned char *, in_edi), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_edx), 0u);
        *out_eax = operator_delete(in_edi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
        *(uint32_t *)((char *)(param_1) + 76u) = (uint32_t)(0);
;
      }
      *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0x10333360u);
;
      { uint32_t v = arg_0x0; pnx_esp = pnx_sp0_src - 0x0u; *out_edi = v; } /* pop edi */
      { uint32_t v = arg_0x0; pnx_esp = pnx_sp0_src - 0x0u; *out_esi = v; } /* pop esi */
      (CTkObject_dtor(), 0u);
    return;
      return;
/* COW_LIFTED END */
}
