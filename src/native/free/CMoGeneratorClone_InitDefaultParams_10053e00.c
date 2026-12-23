/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10053e00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoGeneratorClone_InitDefaultParams_10053e00.h"
#include "BeginEffectOffscreenPass_shared_step_100746a0.h"
#include "YmGenerater_fn_1006c0f0_1006c0f0.h"

void CMoGeneratorClone_InitDefaultParams(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if (xi_ld32(XI_PTR(unsigned char *, param_1) + (164)) == 0) {
        uVar1 = (YmGenerater_fn_1006c0f0(64u, 1u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        xi_st32(XI_PTR(unsigned char *, param_1) + (164), (uint32_t)(uVar1));
        (BeginEffectOffscreenPass_shared_step((*out_eax), &pnx_callee_ecx, &pnx_callee_edx), 0u);
        xi_st32(XI_PTR(unsigned char *, param_1) + (120), (uint32_t)(0x3f800000));
        xi_st32(XI_PTR(unsigned char *, param_1) + (124), (uint32_t)(0x3f800000));
        xi_st32(XI_PTR(unsigned char *, param_1) + (128), (uint32_t)(0x3f800000));
        xi_st32(XI_PTR(unsigned char *, param_1) + (132), (uint32_t)(0x3f800000));
        xi_st32(XI_PTR(unsigned char *, param_1) + (136), (uint32_t)(0x3f800000));
        xi_st32(XI_PTR(unsigned char *, param_1) + (140), (uint32_t)(0x3f800000));
      }
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (164))); return;
/* COW_LIFTED END */
}
