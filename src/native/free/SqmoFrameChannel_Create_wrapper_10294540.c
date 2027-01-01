/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10294540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoFrameChannel_Create_wrapper_10294540.h"
#include "SqmoFrameChannel_Create_10293fa0.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_e_wrapper_10294570.h"

void SqmoFrameChannel_Create_wrapper(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uint32_t esi;
    uint32_t t1;

    { pnx_callee_eax = (*out_eax); t1 = (SqmoFrameChannel_Create(0u, 0u, (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    eax = t1;
    (SqmoFrameChannel_in_file_sqmoFrameChannel_e_wrapper(XI_CAST(uint32_t *, eax), param_1, param_2, param_3, param_4, reg_ebx, reg_edi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    esi = eax;
    reg_esi = in_esi;
    { *out_eax = esi; return; }
}
