/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c8020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuResource_get_entry_101c8020.h"
#include "CTkMenuResource_find_entry_101c7e70.h"
#include "CTkMenuResource_load_101c7d40.h"
#include "CTkMenuResource_request_file_101c7ed0.h"

void CTkMenuResource_get_entry(uint32_t param_1, uint32_t param_2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (12)) == 0) {
        *out_eax = (CTkMenuResource_load(0u, XI_CAST(unsigned char *, 0u), param_1, in_edi, in_esi, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      }
      iVar1 = CTkMenuResource_find_entry(XI_CAST(unsigned char *, (*out_ecx)), param_2, (pnx_esp - 0x8u), &pnx_callee_eax);
      if (iVar1 == 0) {
        *out_eax = CTkMenuResource_request_file(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), param_2, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      }
      return;
/* COW_LIFTED END */
}
