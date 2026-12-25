/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10294540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoFrameChannel_Create_wrapper_10294540.h"
#include "SqmoFrameChannel_Create_10293fa0.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_e_wrapper_10294570.h"

void SqmoFrameChannel_Create_wrapper(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (SqmoFrameChannel_Create((*out_ecx), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      (SqmoFrameChannel_in_file_sqmoFrameChannel_e_wrapper(XI_CAST(uint32_t *, uVar1), param_1, param_2, param_3, param_4, 0u, 0u, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
