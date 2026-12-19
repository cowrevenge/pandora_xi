/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10023bd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SkinVerticesFinish_Commit_10023bd0.h"
#include "KzFreeMFIFO_1002b390.h"
#include "Skel_get_first_entry_data_10035290.h"
#include "Skel_get_vertex_remap_10023ff0.h"
#include "SkinVerticesFinish_Commit_step_vec3_sub_10024020.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_sub_10027120.h"

void SkinVerticesFinish_Commit(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[176];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 136;
double d14;
    double d15;
    double d16;
    double d27;
    double d32;
    double d33;
    double d34;
    double d43;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t7;
    uint32_t t8;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x10023be5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_10023be5;
    case 0x10023bf6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_30 = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_10023bf6;
    case 0x10023c1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10023c1b;
    case 0x10023c3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10023c3b;
    case 0x10023c52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10023c52;
    case 0x10023c5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10023c5a;
    case 0x10023c6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10023c6c;
    case 0x10023c8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10023c8f;
    case 0x10023c9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10023c9e;
    case 0x10023cbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10023cbc;
    case 0x10023cc4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10023cc4;
    case 0x10023cd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10023cd2;
    case 0x10023cd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10023cd6;
    case 0x10023ceau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10023cea;
    case 0x10023d1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10023d1e;
    case 0x10023d3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10023d3d;
    case 0x10023d54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10023d54;
    case 0x10023d5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10023d5c;
    case 0x10023d6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10023d6e;
    case 0x10023d91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10023d91;
    case 0x10023da0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10023da0;
    case 0x10023dbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10023dbe;
    case 0x10023dc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10023dc7;
    case 0x10023dd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10023dd9;
    case 0x10023dddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10023ddd;
    case 0x10023df1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10023df1;
    case 0x10023e07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10023e07;
    case 0x10023e16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10023e16;
    case 0x10023e22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10023e22;
    case 0x10023e38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10023e38;
    case 0x10023e4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10023e4a;
    case 0x10023e73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10023e73;
    case 0x10023e85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10023e85;
    case 0x10023e8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10023e8c;
    case 0x10023eb5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10023eb5;
    case 0x10023ebdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10023ebd;
    case 0x10023ee5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10023ee5;
    case 0x10023ef9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10023ef9;
    case 0x10023f2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10023f2d;
    case 0x10023f3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10023f3d;
    case 0x10023f44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10023f44;
    case 0x10023f6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10023f6d;
    case 0x10023f75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10023f75;
    case 0x10023f99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10023f99;
    case 0x10023f9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10023f9d;
    case 0x10023fadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10023fad;
    case 0x10023fbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10023fbc;
    case 0x10023fe0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10023fe0;
    default: break;
    }
E_10023bd0:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_edi));
    *out_eax = arg_0x8;
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-108), xi_ld32(pnx_sp0 + (-76)));

    t2 = (Skel_get_first_entry_data((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t2;
E_10023be5:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
    if ((XI_GLOBAL(uint8_t, 0x10456e3cu)) == 0u)
    {
        loc_40 = in_ebx;
        loc_44 = in_ebp;
        loc_48 = in_esi;
        loc_4c = in_edi;
        loc_30 = eax;
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10456e3cu));
    }
    else
    {
        loc_30 = eax;
E_10023bf6:
        XI_GLOBAL(uint8_t, 0x10456e3cu) = (uint8_t)(0u);
;
        t3 = xi_ld32(self + (94));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t3));
        t4 = xi_ld16(self + (100)) >> 2u;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t4));
        if ((int32_t)(xi_ld16(self + (100)) >> 2u) <= 0)
        {
            edi = 0u;
            loc_40 = in_ebx;
            loc_44 = in_ebp;
            loc_48 = in_esi;
            loc_4c = in_edi;
            goto L_10023cea;
        }
        ecx = t4;
        edi = 0u;
        loc_40 = in_ebx;
        loc_44 = in_ebp;
        loc_48 = in_esi;
        loc_4c = in_edi;
        loc_38 = t3;
        loc_34 = t4;
L_10023c1b: ;
E_10023c1b:
        xi_st8(XI_PTR(unsigned char *, edi + (XI_GLOBAL(uint32_t, 0x10456e38u))), (uint8_t)(0xffu));
        t5 = xi_ld16(self + (128));
        if ((uint16_t)t5 != 0u)
        {
            eax = (loc_38 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_38) + (0));
E_10023c3b:
            t6 = (eax & 0x7fffu) * 0x3cu + arg_0xc + 0xcu;
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t6));
            eax = t6;
            edx = arg_0xc;
            ebp = 0u;
            loc_2c = t6;
L_10023c52: ;
E_10023c52:
            xi_st32(pnx_sp0 + (-80), (uint32_t)(ebp));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));

    t7 = (uint32_t)(uintptr_t)((Skel_get_vertex_remap((uint32_t)(uintptr_t)(self), ebp, (uint32_t *)(uintptr_t)(out_eax)), 0u));
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
E_10023c5a:
            xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
            xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(int16_t)eax));
            xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));

            (KzFreeMFIFO(0u, XI_CAST(unsigned char *, arg_0x8), (uint32_t)(int16_t)eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), eax, in_esi, in_esi, &pnx_callee_esi), 0u);
            ebx = (uint32_t)(int16_t)eax;
E_10023c6c:
            xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
            d9 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, ebx * 0x12u + xi_ld32(pnx_sp0 + (-48)) + 2u));
            xi_stf32(pnx_sp0 + (-60), (float)((float)d9));
            t10 = xi_ld32(pnx_sp0 + (-44));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(t10));
            xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40));
            xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));

            t11 = (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))), XI_CAST(uint32_t *, t10), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)))), 0u);
            eax = t11;
E_10023c8f:
            xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
            xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
            *out_eax = eax;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40));
            xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-88)));

            t12 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)), pnx_st, pnx_top, 0u);
            t13 = (*out_edx);
            d14 = xi_fpop(pnx_st, pnx_top);
            eax = t12;
            edx = t13;
            x0 = d14;
E_10023c9e:
            d15 = (double)xi_ldf32(pnx_sp0 + (-60));
            d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d15 * d15) * (double)(XI_GLOBAL(float, 0x1032a3acu)));
            if ((xi_fsw(x0, d16, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
            {
                eax = xi_fsw(x0, d16, (*pnx_top), 0u, in_fswx) & 0x4100u;
            }
            else
            {
E_10023cbc:
                t17 = (XI_GLOBAL(uint32_t, 0x10456e38u));
                xi_st8(XI_PTR(unsigned char *, edi + t17), (uint8_t)((uint8_t)ebx));
                eax = t17;
            }
E_10023cc4:
            if ((int32_t)(ebp + 1u) < (int32_t)xi_ld16(self + (128)))
            {
                ebp = ebp + 1u;
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                goto L_10023c52;
            }
E_10023cd2:
            ecx = xi_ld32(pnx_sp0 + (-52));
        }
E_10023cd6:
        t18 = xi_ld32(pnx_sp0 + (-56)) + 8u;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t18));
        if ((int32_t)(edi + 1u) < (int32_t)ecx)
        {
            edi = edi + 1u;
            loc_40 = xi_ld32(pnx_sp0 + (-64));
            loc_44 = xi_ld32(pnx_sp0 + (-68));
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_4c = xi_ld32(pnx_sp0 + (-76));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_38 = t18;
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            goto L_10023c1b;
        }
        edi = edi + 1u;
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
L_10023cea: ;
E_10023cea:
        t19 = xi_ld16(self + (100));
        t20 = (t19 >> 2u) * 8u + xi_ld32(self + (94));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t20));
        t21 = t19 + xi_ld16(self + (102)) + ((uint32_t)((int32_t)(t19 + xi_ld16(self + (102))) >> 0x1fu) & 3u);
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)((int32_t)t21 >> 2u)));
        if ((int32_t)edi >= (int32_t)(uint32_t)((int32_t)t21 >> 2u))
        {
            eax = t21;
            goto L_10023df1;
        }
        ecx = (uint32_t)((int32_t)t21 >> 2u);
        loc_38 = t20;
        loc_34 = (uint32_t)((int32_t)t21 >> 2u);
L_10023d1e: ;
E_10023d1e:
        t22 = (XI_GLOBAL(uint32_t, 0x10456e38u));
        xi_st8(XI_PTR(unsigned char *, edi + t22), (uint8_t)(0xffu));
        t23 = xi_ld16(self + (128));
        if ((uint16_t)t23 == 0u)
        {
            eax = (t22 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_38) + (0));
        }
        else
        {
            eax = (t22 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_38) + (0));
E_10023d3d:
            t24 = (eax & 0x7fffu) * 0x3cu + arg_0xc + 0xcu;
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t24));
            eax = (eax & 0x7fffu) * 0xfu;
            edx = t24;
            ebp = 0u;
            loc_2c = t24;
L_10023d54: ;
E_10023d54:
            xi_st32(pnx_sp0 + (-80), (uint32_t)(ebp));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-76)));

    t25 = (uint32_t)(uintptr_t)((Skel_get_vertex_remap((uint32_t)(uintptr_t)(self), ebp, (uint32_t *)(uintptr_t)(out_eax)), 0u));
            t26 = (*out_edx);
            eax = t25;
            edx = t26;
E_10023d5c:
            xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
            xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(int16_t)eax));
            xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));

            (KzFreeMFIFO(0u, XI_CAST(unsigned char *, arg_0x8), (uint32_t)(int16_t)eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), eax, in_esi, in_esi, &pnx_callee_esi), 0u);
            ebx = (uint32_t)(int16_t)eax;
E_10023d6e:
            xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
            d27 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, ebx * 0x12u + xi_ld32(pnx_sp0 + (-48)) + 2u));
            xi_stf32(pnx_sp0 + (-60), (float)((float)d27));
            t28 = xi_ld32(pnx_sp0 + (-44));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(t28));
            xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40));
            xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));

            (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))), XI_CAST(uint32_t *, t28), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)))), 0u);
            t29 = (*out_edx);
            edx = t29;
E_10023d91:
            xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
            xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-88)));

            t30 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)), pnx_st, pnx_top, 0u);
            t31 = (*out_edx);
            d32 = xi_fpop(pnx_st, pnx_top);
            eax = t30;
            edx = t31;
            x0 = d32;
E_10023da0:
            d33 = (double)xi_ldf32(pnx_sp0 + (-60));
            d34 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d33 * d33) * (double)(XI_GLOBAL(float, 0x1032a3acu)));
            if ((xi_fsw(x0, d34, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
E_10023dbe:
                t35 = (XI_GLOBAL(uint32_t, 0x10456e38u));
                xi_st8(XI_PTR(unsigned char *, edi + t35), (uint8_t)((uint8_t)ebx));
                edx = t35;
            }
E_10023dc7:
            if ((int32_t)(ebp + 1u) < (int32_t)xi_ld16(self + (128)))
            {
                eax = xi_ld16(self + (128));
                ebp = ebp + 1u;
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                goto L_10023d54;
            }
            eax = xi_ld16(self + (128));
E_10023dd9:
            ecx = xi_ld32(pnx_sp0 + (-52));
        }
E_10023ddd:
        t36 = xi_ld32(pnx_sp0 + (-56)) + 8u;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t36));
        if ((int32_t)(edi + 1u) < (int32_t)ecx)
        {
            edi = edi + 1u;
            loc_40 = xi_ld32(pnx_sp0 + (-64));
            loc_44 = xi_ld32(pnx_sp0 + (-68));
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_4c = xi_ld32(pnx_sp0 + (-76));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_38 = t36;
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            goto L_10023d1e;
        }
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
    }
L_10023df1: ;
E_10023df1:
    t37 = xi_ld16(self + (128));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    if ((uint16_t)t37 != 0u)
    {
E_10023e07:
        t38 = arg_0x10 + 0x48u;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t38));
        ebx = arg_0x4;
        loc_38 = t38;
        loc_34 = 0u;
L_10023e16: ;
E_10023e16:
        xi_st32(pnx_sp0 + (-80), (uint32_t)(loc_34));
        *out_eax = eax;
        *out_edx = loc_34;
        xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-76)));

    t39 = (uint32_t)(uintptr_t)((Skel_get_vertex_remap((uint32_t)(uintptr_t)(self), loc_34, (uint32_t *)(uintptr_t)(out_eax)), 0u));
        t40 = (*out_edx);
        eax = t39;
        edx = t40;
E_10023e22:
        t41 = xi_ld32(pnx_sp0 + (-56));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t41));
        xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
        arg_0x4 = (uint32_t)((uint32_t)(int16_t)eax);
        *out_eax = t41;
        xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));

        t42 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), t41, eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        edi = (uint32_t)(int16_t)eax;
        eax = t42;
E_10023e38:
        xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));

        (KzFreeMFIFO(0u, XI_CAST(unsigned char *, arg_0x8), edi, (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), eax, in_esi, in_esi, &pnx_callee_esi), 0u);
E_10023e4a:
        d43 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, edi * 0x12u + xi_ld32(pnx_sp0 + (-48)) + 2u));
        xi_stf32(pnx_sp0 + (-60), (float)((float)d43));
        t44 = xi_ld16(self + (100));
        t45 = xi_ld32(self + (94));
        arg_0x10 = (uint32_t)(0u);
        if ((int32_t)(t44 >> 2u) <= 0) goto L_10023ef9;
        eax = 0u;
        ebp = t44 >> 2u;
        edi = t45;
L_10023e73: ;
E_10023e73:
        if (arg_0x4 == (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax + (XI_GLOBAL(uint32_t, 0x10456e38u)))))
        {
            eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax + (XI_GLOBAL(uint32_t, 0x10456e38u))));
E_10023e85:
            if ((int8_t)(xi_ld16(XI_PTR(unsigned char *, edi) + (0)) >> 8u) >= 0)
            {
                eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (0));
E_10023e8c:
                xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
                xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
                xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
                t46 = xi_ld16(XI_PTR(unsigned char *, edi) + (2));
                xi_st32(pnx_sp0 + (-92), (uint32_t)(t46));
                xi_st32(pnx_sp0 + (-96), (uint32_t)((uint16_t)eax));
                t47 = arg_0xc;
                xi_st32(pnx_sp0 + (-100), (uint32_t)(t47));
                xi_st32(pnx_sp0 + (-104), (uint32_t)(ebx));
                *out_eax = t47;
                xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));

    t48 = (uint32_t)(uintptr_t)((SkinVerticesFinish_Commit_step_vec3_sub((uint32_t)(uintptr_t)(self), XI_CAST(unsigned char *, ebx), t47, (uint16_t)eax, t46, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60)), ebp, ebx, edi, 0u, t47, t46, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60)), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
                eax = t48;
E_10023eb5:
                if ((int8_t)(xi_ld16(XI_PTR(unsigned char *, edi) + (2)) >> 8u) >= 0)
                {
                    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (2));
E_10023ebd:
                    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
                    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
                    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
                    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-92), (uint32_t)(xi_ld16(XI_PTR(unsigned char *, edi) + (0))));
                    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint16_t)eax));
                    t49 = arg_0xc;
                    xi_st32(pnx_sp0 + (-100), (uint32_t)(t49));
                    xi_st32(pnx_sp0 + (-104), (uint32_t)(ebx));
                    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));

                    (SkinVerticesFinish_Commit_step_vec3_sub((uint32_t)(uintptr_t)(self), XI_CAST(unsigned char *, ebx), t49, (uint16_t)eax, xi_ld16(XI_PTR(unsigned char *, edi) + (0)), (uint32_t)(uintptr_t)(pnx_sp0 + (-28)), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), (uint32_t)(uintptr_t)(pnx_sp0 + (-60)), ebp, ebx, edi, 0u, t49, (uint32_t)(uintptr_t)(xi_ld16(XI_PTR(unsigned char *, edi) + (0))), (uint32_t)(uintptr_t)(pnx_sp0 + (-28)), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), (uint32_t)(uintptr_t)(pnx_sp0 + (-60)), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                }
            }
        }
E_10023ee5:
        t50 = arg_0x10 + 1u;
        t51 = arg_0x10;
        arg_0x10 = (uint32_t)(t50);
        if ((int32_t)(t51 + 1u) < (int32_t)ebp)
        {
            eax = t50;
            edi = edi + 8u;
            goto L_10023e73;
        }
L_10023ef9: ;
E_10023ef9:
        t52 = xi_ld16(self + (100));
        t53 = t52 + xi_ld16(self + (102)) + ((uint32_t)((int32_t)(t52 + xi_ld16(self + (102))) >> 0x1fu) & 3u);
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)((int32_t)t53 >> 2u)));
        if ((int32_t)arg_0x10 >= (int32_t)(uint32_t)((int32_t)t53 >> 2u))
        {
            ecx = (uint32_t)((int32_t)t53 >> 2u);
            edx = (uint32_t)((int32_t)(t52 + xi_ld16(self + (102))) >> 0x1fu) & 3u;
            goto L_10023fad;
        }
        eax = arg_0x10;
        ecx = (uint32_t)((int32_t)t53 >> 2u);
        edi = (t52 >> 2u) * 8u + xi_ld32(self + (94));
        loc_2c = (uint32_t)((int32_t)t53 >> 2u);
L_10023f2d: ;
E_10023f2d:
        t54 = arg_0x4;
        if (t54 != (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax + (XI_GLOBAL(uint32_t, 0x10456e38u)))))
        {
            edx = (XI_GLOBAL(uint32_t, 0x10456e38u));
        }
        else
        {
            eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax + (XI_GLOBAL(uint32_t, 0x10456e38u))));
            edx = (XI_GLOBAL(uint32_t, 0x10456e38u));
E_10023f3d:
            if ((int8_t)(xi_ld16(XI_PTR(unsigned char *, edi) + (0)) >> 8u) >= 0)
            {
                eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (0));
E_10023f44:
                xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
                xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
                xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
                t55 = xi_ld16(XI_PTR(unsigned char *, edi) + (2));
                xi_st32(pnx_sp0 + (-92), (uint32_t)(t55));
                xi_st32(pnx_sp0 + (-96), (uint32_t)((uint16_t)eax));
                t56 = arg_0xc;
                xi_st32(pnx_sp0 + (-100), (uint32_t)(t56));
                xi_st32(pnx_sp0 + (-104), (uint32_t)(ebx));
                *out_eax = (uint16_t)eax;
                *out_edx = t55;
                xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));

    t57 = (uint32_t)(uintptr_t)((SkinVerticesFinish_Commit_step_vec3_sub((uint32_t)(uintptr_t)(self), XI_CAST(unsigned char *, ebx), t56, (uint16_t)eax, t55, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60)), ebp, ebx, edi, 0u, t56, t55, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60)), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
                t58 = (*out_edx);
                eax = t57;
                edx = t58;
                ebp = t56;
E_10023f6d:
                if ((int8_t)(xi_ld16(XI_PTR(unsigned char *, edi) + (2)) >> 8u) >= 0)
                {
                    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (2));
E_10023f75:
                    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
                    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
                    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
                    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-92), (uint32_t)(xi_ld16(XI_PTR(unsigned char *, edi) + (0))));
                    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint16_t)eax));
                    xi_st32(pnx_sp0 + (-100), (uint32_t)(ebp));
                    xi_st32(pnx_sp0 + (-104), (uint32_t)(ebx));
                    *out_edx = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
                    t59 = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
                    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));

                    (SkinVerticesFinish_Commit_step_vec3_sub((uint32_t)(uintptr_t)(self), XI_CAST(unsigned char *, ebx), ebp, (uint16_t)eax, t59, (uint32_t)(uintptr_t)(pnx_sp0 + (-28)), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), (uint32_t)(uintptr_t)(pnx_sp0 + (-60)), ebp, ebx, edi, 0u, ebp, t59, (uint32_t)(uintptr_t)(pnx_sp0 + (-28)), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), (uint32_t)(uintptr_t)(pnx_sp0 + (-60)), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                    t60 = (*out_edx);
                    edx = t60;
                }
E_10023f99:
                ecx = xi_ld32(pnx_sp0 + (-44));
                loc_2c = xi_ld32(pnx_sp0 + (-44));
            }
        }
E_10023f9d:
        t61 = arg_0x10 + 1u;
        t62 = arg_0x10;
        arg_0x10 = (uint32_t)(t61);
        if ((int32_t)(t62 + 1u) < (int32_t)ecx)
        {
            eax = t61;
            edi = edi + 8u;
            goto L_10023f2d;
        }
L_10023fad: ;
E_10023fad:
        xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        t63 = xi_ld32(pnx_sp0 + (-56));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t63));
        xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));

        VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, t63), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        edi = t63;
E_10023fbc:
        t64 = xi_ld32(pnx_sp0 + (-52)) + 1u;
        t65 = xi_ld32(pnx_sp0 + (-52));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t64));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(edi + 0xcu));
        if ((int32_t)(t65 + 1u) < (int32_t)xi_ld16(self + (128)))
        {
            eax = t64;
            loc_40 = xi_ld32(pnx_sp0 + (-64));
            loc_44 = xi_ld32(pnx_sp0 + (-68));
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_4c = xi_ld32(pnx_sp0 + (-76));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_38 = edi + 0xcu;
            loc_34 = t64;
            goto L_10023e16;
        }
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
    }
E_10023fe0:
    *out_ebx = loc_40;
    *out_esi = loc_48;
    *out_edi = loc_4c;
    *out_ebp = loc_44;
    return;
}
