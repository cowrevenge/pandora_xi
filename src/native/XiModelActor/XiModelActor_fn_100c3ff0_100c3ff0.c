/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c3ff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiModelActor_fn_100c3ff0_100c3ff0.h"
#include "XiAtelBuff_CopyAllSPos_100929a0.h"
#include "fn_10026e90_10026e90.h"

void XiModelActor_fn_100c3ff0(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t in0_edi = (*out_edi);
    uint32_t in_edi = in0_edi;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    if (xi_ld32(XI_PTR(unsigned char *, param_1 + 0x70u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x70u));
        xi_st32(XI_PTR(unsigned char *, ecx + 0x24u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2))));
        t1 = xi_ld32(XI_PTR(unsigned char *, param_2 + 4u));
        xi_st32(XI_PTR(unsigned char *, ecx + 0x28u), (uint32_t)(t1));
        t2 = xi_ld32(XI_PTR(unsigned char *, param_2 + 8u));
        xi_st32(XI_PTR(unsigned char *, ecx + 0x2cu), (uint32_t)(t2));
        XiAtelBuff_CopyAllSPos(XI_CAST(uint32_t *, ecx), (*out_eax), reg_ebp, reg_ebx, (*out_edi), reg_esi, 0u, (pnx_sp0_src - 0xcu), out_ecx, out_edx);
    }
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x734u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2))));
    t3 = xi_ld32(XI_PTR(unsigned char *, param_2 + 4u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x738u), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, param_2 + 8u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x73cu), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, param_2 + 0xcu));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x740u), (uint32_t)(t5));
    fn_10026e90(param_1 + 0x34u, param_2, out_edx);
    reg_esi = in_esi;
    *out_edi = in_edi;
    return;
}
