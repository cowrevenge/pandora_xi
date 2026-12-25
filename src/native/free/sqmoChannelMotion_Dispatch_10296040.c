/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10296040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoChannelMotion_Dispatch_10296040.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmoFrameChannel_GetFramePtr_102943d0.h"
#include "sqmoKeyChannel_Sample_10292dd0.h"

void sqmoChannelMotion_Dispatch(uint32_t param_1, uint32_t param_2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    uint32_t uVar2;
    piVar1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (40));
      if (xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) == 0x50001) {
        uVar2 = (sqmoFrameChannel_GetFramePtr(XI_CAST(uint32_t *, piVar1), param_2, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        *out_eax = (uint32_t)(uVar2); return;
      }
      if (xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) == 0x50003) {
        uVar2 = sqmoKeyChannel_Sample(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), piVar1, param_2, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), piVar1, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        *out_eax = (uint32_t)(uVar2); return;
      }
      *out_eax = sq_debug_printf(272316316u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      *out_eax = sq_debug_printf(0x103bbb20u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
