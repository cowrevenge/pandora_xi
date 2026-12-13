/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10086fa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_empty_b_wrapper_10086fa0.h"
#include "XiAtelBuff_empty_b_1008a9d0.h"

uint32_t XiAtelBuff_empty_b_wrapper(uint32_t edi, uint32_t esi, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t saved_edi, uint32_t saved_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* push esi; push edi */
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    arg_0x4 = (uint32_t)(saved_esi);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    arg_0x8 = (uint32_t)(saved_edi);

    *out_esi = 0x1047FAACu;
    *out_edi = 0x901u;

    do
    {
        in_esi -= 4u;
        *out_ecx = in_esi;
        (XiAtelBuff_empty_b(), 0u);
        --in_edi;
    } while (in_edi != 0u);

    /* pop edi; pop esi */
    *out_edi = arg_0x8;
    xi_st32(pnx_sp0 + (8), (uint32_t)(xi_ld32(pnx_sp0 + (8)) + (uint32_t)(4u)));
    *out_esi = arg_0x4;
    xi_st32(pnx_sp0 + (4), (uint32_t)(xi_ld32(pnx_sp0 + (4)) + (uint32_t)(4u)));

    return in_eax;
    return 0u;
}
