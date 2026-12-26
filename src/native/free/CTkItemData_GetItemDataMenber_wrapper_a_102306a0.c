/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102306a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemData_GetItemDataMenber_wrapper_a_102306a0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"

void CTkItemData_GetItemDataMenber_wrapper_a(uint32_t param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);
*out_eax = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x10621808u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), xi_ld16(XI_PTR(unsigned char *, param_1 + 0xc + (uint32_t)xi_ld8(XI_PTR(unsigned char *, param_1) + (27)) * 2)), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_edi, in_esi, (pnx_esp - 0x8u), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(uVar1));
      return;
/* COW_LIFTED END */
}
