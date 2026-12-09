/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102cbf00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_window_scalar_102cbf00.h"

void atrac3_enc_window_scalar(uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    eax = arg_0x4;
    loc_4 = 0x20u;
L_102cbf13: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (4)) * 2u;
    t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    arg_0x4 = (uint32_t)(t1);
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (8)) * 2u;
    edx = t2 * 2u;
    ebp = xi_ld32(XI_PTR(unsigned char *, eax) + (12)) * 2u;
    eax = eax + 0x10u;
    loc_8 = 7u;
    loc_c = t3;
L_102cbf41: ;
    if (edx >= xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 2u)
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, eax) + (12)) * 2u;
        esi = xi_ld32(XI_PTR(unsigned char *, eax) + (4)) * 2u;
        edi = xi_ld32(XI_PTR(unsigned char *, eax) + (8)) * 2u;
        eax = eax + 0x10u;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 2u;
        ebx = xi_ld32(XI_PTR(unsigned char *, eax) + (12)) * 2u;
        esi = xi_ld32(XI_PTR(unsigned char *, eax) + (4)) * 2u;
        edi = xi_ld32(XI_PTR(unsigned char *, eax) + (8)) * 2u;
        eax = eax + 0x10u;
        edx = ecx;
    }
    if (arg_0x4 < esi)
    {
        arg_0x4 = (uint32_t)(esi);
    }
    if (loc_c < edi)
    {
        loc_c = edi;
    }
    if (ebp < ebx)
    {
        ebp = ebx;
    }
    if (loc_8 != 1u)
    {
        loc_8 = loc_8 - 1u;
        goto L_102cbf41;
    }
    t4 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, t4) + (0), (uint32_t)(edx >> 1u));
    t5 = arg_0x4 >> 1u;
    xi_st32(XI_PTR(unsigned char *, t4) + (128), (uint32_t)(t5));
    xi_st32(XI_PTR(unsigned char *, t4) + (256), (uint32_t)(loc_c >> 1u));
    xi_st32(XI_PTR(unsigned char *, t4) + (384), (uint32_t)(ebp >> 1u));
    arg_0x8 = (uint32_t)(t4 + 4u);
    if (loc_4 != 1u)
    {
        loc_4 = loc_4 - 1u;
        goto L_102cbf13;
    }
    edx = loc_c >> 1u;
    *out_edx = edx;
    return;
}
