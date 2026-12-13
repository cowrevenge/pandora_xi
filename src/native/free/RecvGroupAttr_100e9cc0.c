/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e9cc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvGroupAttr_100e9cc0.h"
#include "RecvGroupAttr_shared_step_100e9a70.h"

uint32_t RecvGroupAttr(uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (4));
    if (xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (4)) == 0u)
    {
        eax = t1;
        edx = in_edx;
        loc_4 = t1;
        goto L_100e9d3e;
    }
    edi = arg_0xc;
    loc_4 = t1;
    t2 = xi_ld8(XI_PTR(unsigned char *, edi) + (24));
    t3 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    arg_0xc = (uint32_t)(0u);
    edx = (in_edx & 0xffffff00u) | t2;
    esi = t3;
L_100e9ce2: ;
    if ((uint8_t)edx != 5u)
    {
        eax = (uint8_t)edx;
    }
    else
    {
        eax = 0u;
    }
    t4 = arg_0xc;
    if (xi_ld32(XI_PTR(unsigned char *, esi + (uint8_t)eax * 0x8c4u + (uint8_t)t4 * 0x70u + 0x57ecu)) == loc_4)
    {
        ecx = t4;
        goto L_100e9d46;
    }
    eax = esi + (uint8_t)t4 * 0x70u;
    ecx = t4;
    arg_0xc = (uint32_t)((uint8_t)((uint8_t)ecx + 1u));
    if ((uint8_t)((uint8_t)ecx + 1u) < 0x14u) goto L_100e9ce2;
    eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)ecx + 1u);
L_100e9d3e: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100e9d46: ;
    if ((uint8_t)edx != 5u)
    {
        edx = (uint8_t)edx;
    }
    else
    {
        edx = 0u;
    }
    xi_st16(XI_PTR(unsigned char *, esi + (uint8_t)ecx * 0x70u + (uint8_t)edx * 0x8c4u + 0x57f0u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, edi) + (20))));
    t5 = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
    xi_st32(XI_PTR(unsigned char *, esi + (uint8_t)ecx * 0x70u + (uint8_t)edx * 0x8c4u + 0x57f8u), (uint32_t)(t5));
    xi_st8(XI_PTR(unsigned char *, esi + (uint8_t)ecx * 0x70u + (uint8_t)edx * 0x8c4u + 0x5804u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, edi) + (22))));
    t6 = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
    xi_st32(XI_PTR(unsigned char *, esi + (uint8_t)ecx * 0x70u + (uint8_t)edx * 0x8c4u + 0x57fcu), (uint32_t)(t6));
    t7 = xi_ld8(XI_PTR(unsigned char *, edi) + (23));
    xi_st8(XI_PTR(unsigned char *, esi + (uint8_t)ecx * 0x70u + (uint8_t)edx * 0x8c4u + 0x5805u), (uint8_t)((uint8_t)t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, edi) + (16));
    xi_st32(XI_PTR(unsigned char *, esi + (uint8_t)ecx * 0x70u + (uint8_t)edx * 0x8c4u + 0x5800u), (uint32_t)(t8));
    *out_eax = t6;
    *out_ecx = (t5 & 0xffffff00u) | t7;
    *out_edx = t8;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    t9 = ((uint32_t (*)(void))(uintptr_t)0x100dc060u)();
    t10 = in_ecx;
    t11 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, esi + (uint8_t)ecx * 0x70u + (uint8_t)edx * 0x8c4u + 0x57f4u), (uint32_t)(t9));
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (25)) == 0u)
    {
        esi = esi + (uint8_t)ecx * 0x70u + (uint8_t)edx * 0x8c4u + 0x57d8u;
        ecx = t10;
        edx = t11;
        eax = 0u;
    }
    else
    {
        esi = esi + (uint8_t)ecx * 0x70u + (uint8_t)edx * 0x8c4u + 0x57d8u;
        ecx = t10;
        edx = t11;
        eax = xi_ld16(XI_PTR(unsigned char *, edi) + (26));
    }
    xi_st16(XI_PTR(unsigned char *, esi) + (26), (uint16_t)((uint16_t)eax));
    t12 = xi_ld16(XI_PTR(unsigned char *, edi) + (28));
    xi_st16(XI_PTR(unsigned char *, esi) + (76), (uint16_t)((uint16_t)t12));
    t13 = xi_ld8(XI_PTR(unsigned char *, edi) + (30));
    xi_st8(XI_PTR(unsigned char *, esi) + (78), (uint8_t)((uint8_t)t13));
    t14 = xi_ld8(XI_PTR(unsigned char *, edi) + (31));
    xi_st8(XI_PTR(unsigned char *, esi) + (79), (uint8_t)((uint8_t)t14));
    xi_st8(XI_PTR(unsigned char *, esi) + (80), (uint8_t)(0u));
    t15 = xi_ld8(XI_PTR(unsigned char *, edi) + (32));
    xi_st8(XI_PTR(unsigned char *, esi) + (105), (uint8_t)((uint8_t)t15));
    t16 = xi_ld8(XI_PTR(unsigned char *, edi) + (33));
    xi_st8(XI_PTR(unsigned char *, esi) + (106), (uint8_t)((uint8_t)t16));
    t17 = xi_ld8(XI_PTR(unsigned char *, edi) + (34));
    xi_st8(XI_PTR(unsigned char *, esi) + (107), (uint8_t)((uint8_t)t17));
    t18 = xi_ld8(XI_PTR(unsigned char *, edi) + (35));
    xi_st8(XI_PTR(unsigned char *, esi) + (108), (uint8_t)((uint8_t)t18));
    t19 = xi_ld8(XI_PTR(unsigned char *, edi) + (36));
    xi_st8(XI_PTR(unsigned char *, esi) + (109), (uint8_t)((uint8_t)t19));
    t20 = xi_ld8(XI_PTR(unsigned char *, edi) + (37));
    t21 = xi_ld8(XI_PTR(unsigned char *, esi) + (110));
    xi_st8(XI_PTR(unsigned char *, esi) + (110), (uint8_t)((uint8_t)(((t20 ^ t21) & 1u) ^ t21)));
    t22 = xi_ld8(XI_PTR(unsigned char *, edi) + (37));
    xi_st8(XI_PTR(unsigned char *, esi) + (110), (uint8_t)((uint8_t)(((t22 ^ t21) & 2u) ^ ((t20 ^ t21) & 1u) ^ t21)));
    *out_eax = (((eax & 0xffff0000u) | t12 | t15 | t18) & 0xffffff00u) | (((t20 ^ t21) & 1u) ^ t21);
    *out_edx = ((edx | t14 | t17) & 0xffffff00u) | (uint8_t)(((t22 ^ t21) & 2u) ^ ((t20 ^ t21) & 1u) ^ t21);
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t23 = RecvGroupAttr_shared_step(0u, eax, 0u, 0u, edi, esi);
    t24 = machine_edx;
    *out_edx = t24;
    return (t23 & 0xffffff00u) | 1u;
    return eax;
}
