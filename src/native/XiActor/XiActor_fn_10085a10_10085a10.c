/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10085a10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_fn_10085a10_10085a10.h"
#include "XiActor_XiActor_ResumeAllGenerater_100856f0.h"
#include "XiActor_XiActor_ResumeAllScheduler_100858f0.h"

void XiActor_fn_10085a10(uint32_t param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((xi_ld8(XI_PTR(unsigned char *, param_1) + (178)) & 2) != 0) {
        xi_st8(XI_PTR(unsigned char *, param_1) + (178), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_1) + (178)) & 0xfd));
        *out_eax = (XiActor_XiActor_ResumeAllGenerater(0u, XI_CAST(struct XiActor *, 0u), param_1, ((*out_eax) & 253u), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_ebp, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        *out_eax = (XiActor_XiActor_ResumeAllScheduler(XI_CAST(struct XiActor *, in_esi), (*out_eax), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx), 0u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (0))) + (776))), 0x10u, 0u, 0u, 0u, 0u);
      }
      xi_st8(XI_PTR(unsigned char *, param_1) + (178), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_1) + (178)) & 0xfd));
      return;
/* COW_LIFTED END */
}
