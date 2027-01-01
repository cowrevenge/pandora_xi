/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ab830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDancerActor_CXiDancerActor_SetPosition_100ab830.h"
#include "XiAtelBuff_CopyAllSPos_100929a0.h"
#include "fn_10026e90_10026e90.h"

void XiDancerActor_CXiDancerActor_SetPosition(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in0_eax = (*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if (xi_ld32(XI_PTR(unsigned char *, param_1 + 0x70u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x70u));
        xi_st32(XI_PTR(unsigned char *, ecx + 0x24u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2))));
        t1 = xi_ld32(XI_PTR(unsigned char *, param_2 + 4u));
        xi_st32(XI_PTR(unsigned char *, ecx + 0x28u), (uint32_t)(t1));
        t2 = xi_ld32(XI_PTR(unsigned char *, param_2 + 8u));
        xi_st32(XI_PTR(unsigned char *, ecx + 0x2cu), (uint32_t)(t2));
        *out_eax = t2;
        *out_edx = t1;
        t3 = XiAtelBuff_CopyAllSPos(XI_CAST(uint32_t *, ecx), (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, (pnx_sp0_src - 0xcu), out_ecx, out_edx);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    fn_10026e90(param_1 + 0x5fcu, param_2, out_edx);
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x608u), (uint32_t)(0x3f800000u));
    *out_esi = in_esi;
    reg_edi = in_edi;
    return;
}
