/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027e580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqMatrixConnect_do_sqmoChannelGetValue_1027e580.h"
#include "Chn_do_sqmoMotionDispatchByType_shared_step_1027ca10.h"
#include "SqConnector_forward_indirect_1028d990.h"
#include "SqMatrixConnect_do_vec4_copy_1027e730.h"
#include "chnBlendBuild_forward_helper_1028d9a0.h"
#include "game_in_file_sqmoMixerMotion_b_shared_step_1028d910.h"
#include "game_in_file_sqmoMixerMotion_b_shared_step_a_1027d0d0.h"
#include "game_in_file_sqmoMixerMotion_b_shared_step_b_1027d0a0.h"
#include "sqmoChannelGetValue_10284f70.h"
#include "vec4_copy_1027a720.h"

uint32_t SqMatrixConnect_do_sqmoChannelGetValue(uint32_t pnx_entry, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d29;
    double d4;
    double d5;
    double d6;
    double d8;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t40;
    uint32_t t41;
    uint32_t t7;
    uint32_t t9;
    double x0;
    double x1;
    switch (pnx_entry)
    {
    case 0x1027e5b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_1027e5b4;
    case 0x1027e5c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_1027e5c7;
    case 0x1027e5cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_1027e5cf;
    case 0x1027e5d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebp = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebp = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_1027e5d3;
    case 0x1027e5f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1027e5f8;
    case 0x1027e609u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1027e609;
    case 0x1027e618u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1027e618;
    case 0x1027e622u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1027e622;
    case 0x1027e631u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1027e631;
    case 0x1027e637u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1027e637;
    case 0x1027e643u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1027e643;
    case 0x1027e64eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1027e64e;
    case 0x1027e665u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1027e665;
    case 0x1027e66fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1027e66f;
    case 0x1027e67cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1027e67c;
    case 0x1027e696u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1027e696;
    case 0x1027e69du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1027e69d;
    case 0x1027e6adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1027e6ad;
    case 0x1027e6c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1027e6c4;
    case 0x1027e6e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1027e6e7;
    case 0x1027e6f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1027e6f6;
    case 0x1027e705u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1027e705;
    case 0x1027e70bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1027e70b;
    case 0x1027e715u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1027e715;
    case 0x1027e723u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1027e723;
    case 0x1027e726u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1027e726;
    default: break;
    }

    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_esi));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 0x2cu));
    t2 = arg_0xc;
    t3 = arg_0x8;
    d4 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc + 0x10u));
    arg_0x8 = xi_as_u32((float)((float)d4));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_edi));
    d5 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1 + 0x20u)))) + 0x24u));
    if ((xi_fsw(d4, d5, (*pnx_top), 2u, in_fswx) & 0x4100u) != 0u)
    {
        ecx = t2;
        edx = xi_ld32(XI_PTR(unsigned char *, t3 + 0x28u));
        ebx = t3;
        esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1 + 0x20u))));
        edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1 + 0x20u)) + 4u));
        x1 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1 + 0x20u)))) + 0x24u));
        x0 = d4;
        goto L_1027e5cf;
    }
    eax = xi_fsw(d4, d5, (*pnx_top), 2u, in_fswx) & 0x4100u;
    ecx = t2;
    edx = xi_ld32(XI_PTR(unsigned char *, t3 + 0x28u));
    ebx = t3;
    esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1 + 0x20u))));
    edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1 + 0x20u)) + 4u));
    x1 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1 + 0x20u)))) + 0x24u));
    x0 = d4;
L_1027e5b4: ;
    E_1027e5b4: ;
    d6 = xi_fr(pnx_fcw, x0 - x1);
    if ((xi_fsw(d6, x1, (*pnx_top), 2u, in_fswx) & 0x4100u) == 0u)
    {
        eax = xi_fsw(d6, x1, (*pnx_top), 2u, in_fswx) & 0x4100u;
        x0 = d6;
        goto L_1027e5b4;
    }
    x0 = d6;
    E_1027e5c7: ;
    arg_0x8 = xi_as_u32((float)((float)x0));
L_1027e5d3: ;
    E_1027e5d3: ;
    t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx + 0x18u)) + 0xacu));
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x10u)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 8u))) / (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x24u)));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t7));
    arg_0xc = xi_as_u32((float)((float)d8));
    t9 = arg_0xc;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(edx));
    *out_eax = t7;
    *out_ecx = t9;
    { xi_st32(pnx_sp0 + (-84), (uint32_t)(in_edi)); pnx_callee_eax = (*out_eax); t10 = sqmoChannelGetValue(0u, XI_CAST(unsigned char *, (*out_ecx)), edx, t9, edx, (*out_esi), (pnx_sp0_src - 0x60u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi); }
    t11 = (*out_ecx);
    eax = t10;
    ecx = t11;
    E_1027e5f8: ;
    t12 = arg_0x8;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t12;
    t13 = game_in_file_sqmoMixerMotion_b_shared_step(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (pnx_sp0_src - 0x68u), 0u, 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    ecx = t14;
    edx = t15;
    ebp = eax;
    eax = t13;
    E_1027e609: ;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(eax));
    t16 = xi_ld32(pnx_sp0 + (-68));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(edi));
    *out_eax = t16;
    *out_ecx = ecx;
    *out_edx = edx;
    t17 = game_in_file_sqmoMixerMotion_b_shared_step(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (pnx_sp0_src - 0x70u), 0u, 0u);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
    E_1027e618: ;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t20 = SqConnector_forward_indirect(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (pnx_sp0_src - 0x74u), 0u);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
    E_1027e622: ;
    arg_0xc = eax;
    if (eax != 0u)
    {
    E_1027e631: ;
        xi_st32(pnx_sp0 + (-88), (uint32_t)(esi));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t23 = chnBlendBuild_forward_helper(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (pnx_sp0_src - 0x5cu), 0u);
        t24 = (*out_ecx);
        t25 = (*out_edx);
        eax = t23;
        ecx = t24;
        edx = t25;
    E_1027e637: ;
        xi_st32(pnx_sp0 + (-92), (uint32_t)(edi));
        arg_0x8 = eax;
        *out_eax = eax;
        *out_edx = edx;
        t26 = chnBlendBuild_forward_helper(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (pnx_sp0_src - 0x60u), 0u);
        t27 = (*out_edx);
        edx = t27;
        esi = eax;
        eax = t26;
    E_1027e643: ;
        if (esi == eax)
        {
    E_1027e64e: ;
            edi = xi_ld32(XI_PTR(unsigned char *, ebx + 0x30u));
            eax = 0u;
            ecx = esi;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            if ((int32_t)arg_0x8 <= 0) goto L_1027e715;
            esi = 0u;
L_1027e665: ;
    E_1027e665: ;
            if (xi_ld32(XI_PTR(unsigned char *, esi * 4u + arg_0xc)) == 1u)
            {
                ecx = arg_0xc;
    E_1027e69d: ;
                xi_st32(pnx_sp0 + (-88), (uint32_t)(esi));
                t30 = xi_ld32(pnx_sp0 + (-56));
                xi_st32(pnx_sp0 + (-92), (uint32_t)(t30));
                xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
                game_in_file_sqmoMixerMotion_b_shared_step_a(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-48))), t30, esi);
    E_1027e6ad: ;
                xi_st32(pnx_sp0 + (-100), (uint32_t)(esi));
                t31 = xi_ld32(pnx_sp0 + (-52));
                xi_st32(pnx_sp0 + (-104), (uint32_t)(t31));
                xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebp))));
                t32 = xi_ld32(XI_PTR(unsigned char *, ebp));
                game_in_file_sqmoMixerMotion_b_shared_step_a(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-32))), t31, esi);
    E_1027e6c4: ;
                t33 = xi_ld32(XI_PTR(unsigned char *, ebp + 4u));
                xi_st32(pnx_sp0 + (-68), (uint32_t)(t33));
                xi_st32(pnx_sp0 + (-112), (uint32_t)(t33));
                t34 = xi_ld32(pnx_sp0 + (-60));
                xi_st32(pnx_sp0 + (-116), (uint32_t)(t34));
                xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
                xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                { xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32)))); xi_st32(pnx_sp0 + (-104), (uint32_t)(xi_ld32(pnx_sp0 + (-104)))); t35 = (SqMatrixConnect_do_vec4_copy(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-32))), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_edi), (*out_edx), (*out_esi), in_fswx, (pnx_sp0_src - 0x84u), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(-48)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), t34, t33, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                eax = t35;
    E_1027e6e7: ;
                xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-48));
                vec4_copy(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-48))), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                t36 = (*out_edx);
                edx = t36;
    E_1027e6f6: ;
                xi_st32(pnx_sp0 + (-140), (uint32_t)(esi));
                t37 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x30u));
                xi_st32(pnx_sp0 + (-144), (uint32_t)(t37));
                xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
                *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-48));
                game_in_file_sqmoMixerMotion_b_shared_step_b(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-48))), t37, esi);
                t38 = (*out_ecx);
                ecx = t38;
    E_1027e705: ;
                esi = esi + 4u;
            }
            else
            {
    E_1027e66f: ;
                eax = ebp;
                edx = pnx_sp0_src - 0x38u - ebp;
                edi = 2u;
L_1027e67c: ;
    E_1027e67c: ;
                t28 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x30u));
                d29 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, eax + edx)))) * (double)xi_ldf32(XI_PTR(unsigned char *, eax))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, ebx + 0x30u)))));
                xi_stf32(XI_PTR(unsigned char *, esi * 4u + t28), (float)((float)d29));
                if (edi != 1u)
                {
                    eax = eax + 4u;
                    edi = edi - 1u;
                    goto L_1027e67c;
                }
                ecx = esi * 4u + t28;
    E_1027e696: ;
                ebp = xi_ld32(pnx_sp0 + (-64));
                esi = esi + 1u;
            }
    E_1027e70b: ;
            if ((int32_t)esi < (int32_t)arg_0x8) goto L_1027e665;
L_1027e715: ;
    E_1027e715: ;
            t39 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x30u));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(t39));
            xi_st32(pnx_sp0 + (-92), (uint32_t)(arg1));
            *out_ebx = ebx;
            *out_ebp = ebp;
            *out_eax = arg1;
            *out_edx = t39;
            t40 = Chn_do_sqmoMotionDispatchByType_shared_step(XI_CAST(uint32_t *, arg1), t39, (*out_eax), (*out_esi), (pnx_sp0_src - 0x60u), out_ecx, out_edx);
            t41 = (*out_edx);
            eax = t40;
            edx = t41;
    E_1027e723: ;
        }
    }
    E_1027e726: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-72));
    *out_esi = xi_ld32(pnx_sp0 + (-80));
    *out_edi = xi_ld32(pnx_sp0 + (-84));
    *out_ebp = xi_ld32(pnx_sp0 + (-76));
    *out_edx = edx;
    return eax;
L_1027e5cf: ;
    E_1027e5cf: ;
    goto L_1027e5d3;
    return 0u;
}
