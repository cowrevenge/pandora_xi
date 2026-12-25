/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028d930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoMotionDispatchByType_1028d930.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmoChannelMotion_Dispatch_10296040.h"
#include "sqmoMixerMotion_Sample_10295140.h"

void sqmoMotionDispatchByType(uint32_t param_1, uint32_t param_2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if (xi_ld32(XI_PTR(unsigned char *, param_1) + (0)) == 0x50004) {
        uVar1 = (sqmoChannelMotion_Dispatch(param_1, param_2, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        *out_eax = (uint32_t)(uVar1); return;
      }
      if (xi_ld32(XI_PTR(unsigned char *, param_1) + (0)) == 0x50007) {
        uVar1 = sqmoMixerMotion_Sample(0u, 0u, param_1, param_2, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), param_1, param_2, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        *out_eax = (uint32_t)(uVar1); return;
      }
      *out_eax = sq_debug_printf(272316316u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      *out_eax = sq_debug_printf(0x103ba60cu, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
