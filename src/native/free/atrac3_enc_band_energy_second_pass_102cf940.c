/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102cf940 */
#define XI_TYPED
#include "atrac3_enc_band_energy_second_pass_102cf940.h"
#include "atrac3_enc_sum_doubled_second_pass_102cfaa0.h"

uint32_t atrac3_enc_band_energy_second_pass(void *self, uint32_t in_edx, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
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
    struct o_1011e0b0_v222 *t14;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    ecx = (uintptr_t)self;
    edx = in_edx;
    edi = (uintptr_t)((struct x_YmKeyFrame *)arg_0x8);
    loc_4 = 0x40u;
L_102cf953:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (atrac3_enc_sum_doubled_second_pass((struct o_10002130_13 *)((struct o_102cf7b0_v5 *)edi), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    {
        pnx_callee_eax = reg_eax;
        t4 = (atrac3_enc_sum_doubled_second_pass((struct o_10002130_13 *)(&((struct o_102cf7b0_v5 *)edi)->p_10), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t5 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)(&((struct o_102cf7b0_v5 *)edi)->p_20);
    {
        pnx_callee_eax = reg_eax;
        t6 = (atrac3_enc_sum_doubled_second_pass((struct o_10002130_13 *)(&((struct o_102cf7b0_v5 *)edi)->p_20), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t7 = (*out_ecx);
    {
        pnx_callee_eax = reg_eax;
        t8 = (atrac3_enc_sum_doubled_second_pass((struct o_10002130_13 *)(&((struct o_102cf7b0_v5 *)edi)->p_30), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t9 = ((t1 >> 0x18u) * 3u) - 0x16cu;
    arg_0x8 = t9;
    t10 = ((t4 >> 0x18u) * 3u) - 0x16cu;
    t11 = ((t6 >> 0x18u) * 3u) - 0x16cu;
    if ((t1 & 0xffffffu) < 0x965feau)
    {
        eax = t8 & 0xffffffu;
        ecx = ((t8 >> 0x18u) * 3u) - 0x16cu;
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
        ecx = ((t8 >> 0x18u) * 3u) - 0x16cu;
        ebx = t4 & 0xffffffu;
        ebp = t6 & 0xffffffu;
        esi = t1 & 0xffffffu;
        loc_c = t10;
        loc_8 = t11;
        t12 = ((uint32_t)arg_0x8) + 1u;
        arg_0x8 = t12;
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
        ecx = ((uint32_t)ecx) + 1u;
    }
    if (esi < 0x428a30u)
    {
        arg_0x8 = ((uint32_t)arg_0x8) - 1u;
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
        ecx = ((uint32_t)ecx) - 1u;
    }
    if (((uint32_t)arg_0x8) > 0x3fu)
    {
        arg_0x8 = 0u;
    }
    if (loc_c > 0x3fu)
    {
        loc_c = 0u;
    }
    if (edx > 0x3fu)
    {
        edx = 0u;
    }
    if ((uint32_t)ecx > 0x3fu)
    {
        ecx = 0u;
    }
    t13 = (uint32_t)arg_0x8;
    t14 = ((struct o_1011e0b0_v222 *)arg_0x4);
    t14->f_0 = t13;
    t14->f_4 = loc_c;
    t14->f_8 = edx;
    t14->f_c = (uint32_t)ecx;
    arg_0x4 = (uintptr_t)((t14 + (1)));
    if (loc_4 != 1u)
    {
        edi = (uintptr_t)((((struct o_102cf7b0_v5 *)edi) + (1)));
        loc_4 = loc_4 - 1u;
        goto L_102cf953;
    }
    eax = loc_4 - 1u;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_band_energy_second_pass(a0, a1, a2, a3, a4, a5, a6) atrac3_enc_band_energy_second_pass((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
