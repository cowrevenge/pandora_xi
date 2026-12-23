/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026a1f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMediaType_assign_am_type_1026a1f0.h"
#include "CMediaType_Set_1026a2d0.h"

void CMediaType_assign_am_type(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    CMediaType_Set(XI_CAST(unsigned char *, param_1), param_2, 0u, 0u, param_2, (*out_edx), 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
