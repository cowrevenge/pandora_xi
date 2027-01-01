/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102abb10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqshTriStrip_b_inner_step_a_102abb10.h"
#include "game_in_file_sqshTriStrip_b_inner_step_a_inner_step_102abc10.h"

uint32_t game_in_file_sqshTriStrip_b_inner_step_a(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    if ((int32_t)arg4 <= 0)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
        xi_st32(pnx_sp0 + (-80), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(in_edi));
        t1 = arg_0xc;
        arg_0xc = t1;
        loc_4c = 0u;
L_102abb3e: ;
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, arg2 + loc_4c * 4u)) * 4u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t2));
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, arg2 + loc_4c * 4u)) * 4u + 4u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t3));
        t4 = xi_ld32(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, arg2 + loc_4c * 4u)) * 4u + 8u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t4));
        eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
        edx = 0u;
        edi = arg_0xc;
        loc_48 = t2;
        loc_44 = t3;
        loc_40 = t4;
L_102abb66: ;
        t5 = xi_ld32(XI_PTR(unsigned char *, edi));
        xi_st32(XI_PTR(unsigned char *, edx * 4u + pnx_sp0_src - 0x30u), (uint32_t)(t5));
        if (t5 == 0xffffffffu)
        {
            xi_st32(XI_PTR(unsigned char *, eax - 4u), (uint32_t)(0xffffffffu));
            xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(0xffffffffu));
            xi_st32(XI_PTR(unsigned char *, eax + 4u), (uint32_t)(0xffffffffu));
        }
        else
        {
            ecx = t5;
            t6 = xi_ld32(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, arg2 + ecx * 4u)) * 4u));
            xi_st32(XI_PTR(unsigned char *, eax - 4u), (uint32_t)(t6));
            t7 = xi_ld32(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, arg2 + ecx * 4u)) * 4u + 4u));
            xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(t7));
            t8 = xi_ld32(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, arg2 + ecx * 4u)) * 4u + 8u));
            xi_st32(XI_PTR(unsigned char *, eax + 4u), (uint32_t)(t8));
        }
        if ((int32_t)(edx + 1u) < 3)
        {
            eax = eax + 0xcu;
            edx = edx + 1u;
            edi = edi + 4u;
            goto L_102abb66;
        }
        edi = edi + 4u;
        xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-60))));
        xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
        xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
        xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-72))));
        { xi_st32(pnx_sp0 + (-92), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-88), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-84), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-80), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-76), (uint32_t)(loc_4c)); xi_st32(pnx_sp0 + (-72), (uint32_t)(loc_48)); xi_st32(pnx_sp0 + (-68), (uint32_t)(loc_44)); xi_st32(pnx_sp0 + (-64), (uint32_t)(loc_40)); game_in_file_sqshTriStrip_b_inner_step_a_inner_step((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (uint32_t)(pnx_sp0_src + (uint32_t)(-72)), (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), (pnx_sp0_src - 0x74u), (uint32_t)(pnx_sp0_src + (uint32_t)(-60))); }
        eax = 0u;
        edx = arg_0xc;
L_102abbcc: ;
        if (xi_ld32(XI_PTR(unsigned char *, eax * 4u + pnx_sp0_src - 0x3cu)) != 0xffffffffu)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax * 4u + pnx_sp0_src - 0x3cu));
            t9 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + pnx_sp0_src - 0x30u));
            xi_st32(XI_PTR(unsigned char *, edx), (uint32_t)(t9));
        }
        if ((int32_t)(eax + 1u) < 3)
        {
            eax = eax + 1u;
            edx = edx + 4u;
            goto L_102abbcc;
        }
        t10 = xi_ld32(pnx_sp0 + (-76));
        arg_0xc = edi;
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t10 + 1u));
        if ((int32_t)(t10 + 1u) < (int32_t)arg4)
        {
            loc_4c = t10 + 1u;
            goto L_102abb3e;
        }
        ebx = xi_ld32(pnx_sp0 + (-80));
        ebp = xi_ld32(pnx_sp0 + (-84));
        esi = xi_ld32(pnx_sp0 + (-88));
        edi = xi_ld32(pnx_sp0 + (-92));
    }
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    return reg_eax;
}
