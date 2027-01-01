/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10284fc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_e_shared_step_10284fc0.h"
#include "SqgxVertexShaderRelease_forward_indirect_10284fb0.h"

uint32_t SqmoFrameChannel_in_file_sqmoFrameChannel_e_shared_step(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;

    t1 = SqgxVertexShaderRelease_forward_indirect(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (pnx_sp0_src - 0xcu), param_1);
    eax = t1;
    if (eax != 0u)
    {
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1 + 0x1cu)) <= 0) goto L_10284fea;
        ecx = 0u;
L_10284fdb: ;
        xi_st32(XI_PTR(unsigned char *, eax + ecx * 4u), (uint32_t)(0u));
        if ((int32_t)(ecx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1 + 0x1cu)))
        {
            ecx = ecx + 1u;
            goto L_10284fdb;
        }
    }
L_10284fea: ;
    reg_esi = in_esi;
    return eax;
}
