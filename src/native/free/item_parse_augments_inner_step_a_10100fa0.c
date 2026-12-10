/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10100fa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_parse_augments_inner_step_a_10100fa0.h"

void item_parse_augments_inner_step_a(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t machine_ebx, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10100fbeu: eax = in_eax; ecx = in_ecx; in_ebx = machine_ebx; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10100fbe;
    case 0x10100fc9u: eax = in_eax; ecx = in_ecx; in_ebx = machine_ebx; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10100fc9;
    case 0x10100fd4u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; edi = in_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10100fd4;
    case 0x10100ff5u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; edi = in_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10100ff5;
    case 0x10101063u: eax = in_eax; ecx = in_ecx; in_ebx = machine_ebx; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10101063;
    default: break;
    }
E_10100fa0:
    edi = arg2;
    eax = 0u;
    ecx = 0xfu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) == 2u)
    {
E_10100fbe:
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, arg1) + (1)) < 0)
        {
E_10100fc9:
            eax = arg1 + 2u;
            ecx = arg2;
            ebx = in_ebx;
            edi = 3u;
L_10100fd4: ;
E_10100fd4:
            t1 = xi_ld16(XI_PTR(unsigned char *, eax) + (0)) & 0x7ffu;
            xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t1));
            t2 = xi_ld16(XI_PTR(unsigned char *, eax) + (0)) >> 0xbu & 0xfu;
            xi_st32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)(t2));
            if (edi != 1u)
            {
                eax = eax + 2u;
                ecx = ecx + 0x14u;
                ebx = t2;
                edi = edi - 1u;
                goto L_10100fd4;
            }
            eax = eax + 2u;
            ecx = ecx + 0x14u;
E_10100ff5:
            t3 = xi_ld8(XI_PTR(unsigned char *, arg1) + (8)) & 0xfu;
            xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(t3));
            t4 = xi_ld8(XI_PTR(unsigned char *, arg1) + (8)) >> 4u;
            xi_st32(XI_PTR(unsigned char *, arg2) + (28), (uint32_t)(t4));
            t5 = xi_ld8(XI_PTR(unsigned char *, arg1) + (9)) & 0xfu;
            xi_st32(XI_PTR(unsigned char *, arg2) + (48), (uint32_t)(t5));
            t6 = xi_ld16(XI_PTR(unsigned char *, arg1) + (8)) >> 0xcu;
            xi_st32(XI_PTR(unsigned char *, arg2) + (16), (uint32_t)(t6));
            t7 = xi_ld8(XI_PTR(unsigned char *, arg1) + (10)) & 0xfu;
            xi_st32(XI_PTR(unsigned char *, arg2) + (36), (uint32_t)(t7));
            t8 = xi_ld8(XI_PTR(unsigned char *, arg1) + (10)) >> 4u;
            xi_st32(XI_PTR(unsigned char *, arg2) + (56), (uint32_t)(t8));
            t9 = xi_ld8(XI_PTR(unsigned char *, arg1) + (11)) & 7u;
            xi_st32(XI_PTR(unsigned char *, arg2) + (12), (uint32_t)(t9));
            t10 = xi_ld16(XI_PTR(unsigned char *, arg1) + (10)) >> 0xbu & 7u;
            xi_st32(XI_PTR(unsigned char *, arg2) + (32), (uint32_t)(t10));
            t11 = (xi_ld16(XI_PTR(unsigned char *, arg1) + (10)) >> 0xeu) + (xi_ld16(XI_PTR(unsigned char *, arg1) + (6)) >> 0xfu) * 4u;
            xi_st32(XI_PTR(unsigned char *, arg2) + (52), (uint32_t)(t11));
        }
    }
E_10101063:
    return;
}
