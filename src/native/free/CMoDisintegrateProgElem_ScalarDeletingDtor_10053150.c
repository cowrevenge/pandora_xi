/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10053150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoDisintegrateProgElem_ScalarDeletingDtor_10053150.h"
#include "CMoDisintegrateProgElem_ScalarDeletingDtor_shared_step_10063c60.h"
#include "YmElem_dtor_10044970.h"

void CMoDisintegrateProgElem_ScalarDeletingDtor(uint32_t param_1, uint32_t param_2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (CMoDisintegrateProgElem_ScalarDeletingDtor_shared_step((*out_ecx), (*out_eax), (pnx_esp - 0x4u), &pnx_callee_edx), 0u);
      *out_eax = (YmElem_dtor(0u, XI_CAST(unsigned char *, 0u), in_esi, in_ebx, in_edi, in_esi, in_pf, in_sf, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
      if ((param_2 & 1) != 0) {
        *out_eax = pnx_gcall_at(pnx_esp, 0x10028710u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 1u, (uint32_t)(uintptr_t)(in_esi));
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
