/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102cf940.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_band_energy_second_pass_102cf940.h"
#include "atrac3_enc_sum_doubled_second_pass_102cfaa0.h"

void atrac3_enc_band_energy_second_pass(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    edi = arg_0x8;
    loc_4 = 0x40u;
L_102cf953: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-28)));
    t1 = (atrac3_enc_sum_doubled_second_pass(XI_CAST(uint32_t *, edi), &pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-32)));
    t4 = (atrac3_enc_sum_doubled_second_pass(XI_CAST(uint32_t *, edi + 0x10u), &pnx_callee_eax), 0u);
    t5 = machine_edx;
    *out_ecx = edi + 0x20u;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-36)));
    t6 = (atrac3_enc_sum_doubled_second_pass(XI_CAST(uint32_t *, edi + 0x20u), &pnx_callee_eax), 0u);
    t7 = in_ecx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));
    t8 = (atrac3_enc_sum_doubled_second_pass(XI_CAST(uint32_t *, edi + 0x30u), &pnx_callee_eax), 0u);
    t9 = (t1 >> 0x18u) * 3u - 0x16cu;
    arg_0x8 = (uint32_t)(t9);
    t10 = (t4 >> 0x18u) * 3u - 0x16cu;
    t11 = (t6 >> 0x18u) * 3u - 0x16cu;
    if ((t1 & 0xffffffu) < 0x965feau)
    {
        eax = t8 & 0xffffffu;
        ecx = (t8 >> 0x18u) * 3u - 0x16cu;
        edx = t11;
        ebx = t4 & 0xffffffu;
        ebp = t6 & 0xffffffu;
        esi = t1 & 0xffffffu;
        loc_c = t10;
        loc_8 = t11;
    }
    else
    {
        eax = t8 & 0xffffffu;
        ecx = (t8 >> 0x18u) * 3u - 0x16cu;
        ebx = t4 & 0xffffffu;
        ebp = t6 & 0xffffffu;
        esi = t1 & 0xffffffu;
        loc_c = t10;
        loc_8 = t11;
        t12 = arg_0x8 + 1u;
        arg_0x8 = (uint32_t)(t12);
        edx = loc_8;
    }
    if (ebx >= 0x965feau)
    {
        edx = loc_8;
        loc_c = loc_c + 1u;
    }
    if (ebp >= 0x965feau)
    {
        edx = edx + 1u;
    }
    if (eax >= 0x965feau)
    {
        ecx = ecx + 1u;
    }
    if (esi < 0x428a30u)
    {
        arg_0x8 = (uint32_t)(arg_0x8 - 1u);
    }
    if (ebx < 0x428a30u)
    {
        loc_c = loc_c - 1u;
    }
    if (ebp < 0x428a30u)
    {
        edx = edx - 1u;
    }
    if (eax < 0x428a30u)
    {
        ecx = ecx - 1u;
    }
    if (arg_0x8 > 0x3fu)
    {
        arg_0x8 = (uint32_t)(0u);
    }
    if (loc_c > 0x3fu)
    {
        loc_c = 0u;
    }
    if (edx > 0x3fu)
    {
        edx = 0u;
    }
    if (ecx > 0x3fu)
    {
        ecx = 0u;
    }
    t13 = arg_0x8;
    t14 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, t14) + (0), (uint32_t)(t13));
    xi_st32(XI_PTR(unsigned char *, t14) + (4), (uint32_t)(loc_c));
    xi_st32(XI_PTR(unsigned char *, t14) + (8), (uint32_t)(edx));
    xi_st32(XI_PTR(unsigned char *, t14) + (12), (uint32_t)(ecx));
    arg_0x4 = (uint32_t)(t14 + 0x10u);
    if (loc_4 != 1u)
    {
        edi = edi + 0x40u;
        loc_4 = loc_4 - 1u;
        goto L_102cf953;
    }
    eax = loc_4 - 1u;
    *out_edx = edx;
    return;
}
