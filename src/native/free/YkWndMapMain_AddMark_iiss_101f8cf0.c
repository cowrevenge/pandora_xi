/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f8cf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_AddMark_iiss_101f8cf0.h"
#include "YkWndMapMain_SetKind_101fad70.h"

void YkWndMapMain_AddMark_iiss(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t in_edi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t t1;
    uint32_t t2;

    t1 = param_2 * 0xau + param_3;
    xi_st16(XI_PTR(unsigned char *, param_1 + t1 * 0x16u + 0x6d4u), (uint16_t)((uint16_t)param_4));
    xi_st16(XI_PTR(unsigned char *, param_1 + t1 * 0x16u + 0x6d6u), (uint16_t)((uint16_t)param_5));
    xi_st8(XI_PTR(unsigned char *, param_1 + t1 * 0x16u + 0x6e8u), (uint8_t)(1u));
    t2 = xi_ld8(XI_PTR(unsigned char *, param_1 + t1 * 0x20u + 0x174u));
    xi_st8(XI_PTR(unsigned char *, param_1 + t1 * 0x20u + 0x174u), (uint8_t)((uint8_t)(t2 | 0x80u)));
    xi_st16(XI_PTR(unsigned char *, param_1 + t1 * 0x20u + 0x17au), (uint16_t)((uint16_t)param_4));
    xi_st16(XI_PTR(unsigned char *, param_1 + t1 * 0x20u + 0x17cu), (uint16_t)((uint16_t)param_5));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0xa44u), (uint8_t)(1u));
    reg_edi = (in_edi & 0xffff0000u) | (uint16_t)param_5;
    (YkWndMapMain_SetKind(XI_CAST(unsigned char *, param_1), 0u, param_1 + t1 * 0x16u + 0x6d4u, param_1 + t1 * 0x20u + 0x174u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx), pnx_callee_eax);
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
}
