/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c8260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkCommon_Init_101c8260.h"
#include "DmsgText_Clear_10257b80.h"
#include "TextInputFiles_EntriesCtor_101c5930.h"
#include "file_buffer_alloc_and_read_101c8290.h"

void YkCommon_Init(uint32_t param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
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

    *out_eax = TextInputFiles_EntriesCtor(0u, XI_CAST(unsigned char *, 0u), (in_esi + 12u), 0x10, (*out_edx), in_esi, in_esi, (pnx_esp - 0x8u), &pnx_callee_esi);
      *out_eax = (DmsgText_Clear(XI_CAST(uint32_t *, (in_esi + 88u))), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      *out_eax = (file_buffer_alloc_and_read(0u, XI_CAST(unsigned char *, 0u), in_esi, 1u, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
