/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102930c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_102930c0.h"
#include "sqmoUtilReadChannelData_1027d300.h"
#include "game_in_file_sqmoPlaybackChannel_a_10293620.h"
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_c_10293720.h"
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_10293930.h"
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_e_10292720.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_a_10293900.h"
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_b_10293860.h"
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_d_102936e0.h"
#include "game_in_file_sqmoPlaybackChannel_c_10293ed0.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sq_debug_printf_102858b0.h"

void SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d37;
    double d41;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
    uint32_t loc_c;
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
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t42;
    uint32_t t43;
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
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    double x0;
    switch (pnx_entry)
    {
    case 0x102930d2u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102930d2;
    case 0x102930fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102930fb;
    case 0x1029316bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1029316b;
    case 0x1029317cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1029317c;
    case 0x1029318cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1029318c;
    case 0x102931e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_102931e3;
    case 0x102931f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_102931f9;
    case 0x10293200u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10293200;
    case 0x10293216u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10293216;
    case 0x1029321du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1029321d;
    case 0x10293233u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10293233;
    case 0x10293295u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10293295;
    case 0x102932afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102932af;
    case 0x102932b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102932b9;
    case 0x102932bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102932bd;
    case 0x102932c3u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102932c3;
    case 0x102932d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102932d1;
    case 0x102932e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102932e6;
    case 0x102932eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102932ea;
    case 0x10293305u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10293305;
    case 0x1029330eu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1029330e;
    case 0x10293314u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); goto E_10293314;
    case 0x10293325u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10293325;
    case 0x1029332du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1029332d;
    case 0x10293335u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10293335;
    case 0x10293362u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10293362;
    case 0x10293371u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10293371;
    case 0x10293381u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10293381;
    case 0x10293419u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10293419;
    case 0x1029341eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1029341e;
    case 0x10293455u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10293455;
    case 0x10293469u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10293469;
    case 0x1029348eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1029348e;
    case 0x10293493u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10293493;
    case 0x1029349au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1029349a;
    case 0x1029349fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1029349f;
    case 0x102934a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102934a6;
    case 0x102934b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102934b0;
    case 0x102934b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102934b5;
    case 0x102934c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102934c4;
    default: break;
    }

    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x34u)) == 0u)
    {
        esi = arg_0x4;
        goto L_102930fb;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x34u));
    E_102930d2: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x495u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103bb254u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b27fcu));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103bb254u)); t1 = sq_debug_printf(0x103b27fcu, (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103bb4b4u));
    { xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b27fcu)); sq_debug_printf(0x103bb4b4u, (pnx_sp0_src - 0x3cu), &pnx_callee_eax, out_ecx, out_edx); }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_102930fb: ;
    E_102930fb: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, esi + 0x4cu));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, esi + 0x24u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t6));
    t7 = xi_ld32(XI_PTR(unsigned char *, esi + 0x2cu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t7));
    *out_eax = t7;
    *out_ecx = t5;
    *out_edx = t6;
    t8 = (sqmoUtilReadChannelData(XI_CAST(unsigned char *, (*out_ecx)), t4, t5, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x3cu), t7, t6, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x4a5u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103bb254u));
    t11 = xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t11));
    t12 = xi_ld32(XI_PTR(unsigned char *, esi + 0x24u)) * 4u;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
    *out_ecx = t9;
    *out_edx = t10;
    t13 = xi_ld32(XI_PTR(unsigned char *, esi + 0x24u));
    { xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi)); pnx_callee_eax = (*out_eax); t14 = sqMemPoolAlloc(0u, 0x4a5u, 1u, t12, 0x103bb254u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x4cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x4a6u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x103bb254u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t14));
    *out_ecx = t15;
    *out_edx = t16;
    { xi_st32(pnx_sp0 + (-72), (uint32_t)(1u)); xi_st32(pnx_sp0 + (-68), (uint32_t)(xi_ld32(pnx_sp0 + (-68)))); xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103bb254u)); xi_st32(pnx_sp0 + (-60), (uint32_t)(0x4a5u)); xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); pnx_callee_eax = (*out_eax); t17 = sqMemPoolAlloc(0u, 0x4a6u, 1u, t12, 0x103bb254u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x5cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x4abu));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x103bb254u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t17));
    *out_ecx = t18;
    *out_edx = t19;
    { xi_st32(pnx_sp0 + (-88), (uint32_t)(1u)); pnx_callee_eax = (*out_eax); t20 = (SqMem_AllocZeroed(t11, 4u, 0x103bb254u, 0x4abu, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x6cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi + 0x34u), (uint32_t)(t20));
    if ((int32_t)t11 <= 0)
    {
        ecx = t21;
        ebp = t13;
        edi = t11;
        goto L_1029317c;
    }
    eax = t20;
    ecx = t21;
    edx = t22;
    ebx = 0u;
    ebp = t13;
    edi = t11;
L_1029316b: ;
    E_1029316b: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t23 = (game_in_file_sqmoPlaybackChannel_c((pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t24 = (*out_edx);
    t25 = xi_ld32(XI_PTR(unsigned char *, esi + 0x34u));
    xi_st32(XI_PTR(unsigned char *, ebx * 4u + t25), (uint32_t)(t23));
    if ((int32_t)(ebx + 1u) < (int32_t)edi)
    {
        eax = t23;
        ecx = t25;
        edx = t24;
        ebx = ebx + 1u;
        goto L_1029316b;
    }
    ecx = t25;
L_1029317c: ;
    E_1029317c: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    if ((int32_t)edi > 0)
    {
        loc_18 = 0u;
        goto L_102932bd;
    }
L_1029318c: ;
    E_1029318c: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x4efu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103bb254u));
    t69 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t69));
    t70 = xi_ld32(XI_PTR(unsigned char *, arg2 + xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu)) * 4u));
    xi_st32(XI_PTR(unsigned char *, esi + 0x30u), (uint32_t)(t70));
    *out_eax = t69;
    *out_edx = t70;
    t71 = sqMemFree(t69, 0x103bb254u, 0x4efu, in_df, (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx);
    t72 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x4f0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103bb254u));
    t73 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t73));
    *out_ecx = t73;
    t74 = sqMemFree(t73, 0x103bb254u, 0x4f0u, in_df, (pnx_sp0_src - 0x44u), &pnx_callee_eax, out_ecx, out_edx);
    t75 = (*out_ecx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x4f1u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x103bb254u));
    t76 = xi_ld32(XI_PTR(unsigned char *, esi + 0x2cu));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t76));
    *out_ecx = t75;
    *out_edx = t76;
    sqMemFree(t76, 0x103bb254u, 0x4f1u, in_df, (pnx_sp0_src - 0x50u), &pnx_callee_eax, out_ecx, out_edx);
    t77 = (*out_ecx);
    t78 = (*out_edx);
    t79 = xi_ld32(XI_PTR(unsigned char *, esi + 0x38u));
    xi_st32(XI_PTR(unsigned char *, esi + 0x2cu), (uint32_t)(0u));
    if (t79 == 0u)
    {
        ecx = t77;
        edx = t78;
    }
    else
    {
        eax = t79;
        ecx = t77;
        edx = t78;
    E_102931e3: ;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x4f9u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103bb254u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
        *out_ecx = ecx;
        *out_edx = edx;
        sqMemFree(eax, 0x103bb254u, 0x4f9u, in_df, (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx);
        t80 = (*out_ecx);
        t81 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi + 0x38u), (uint32_t)(0u));
        ecx = t80;
        edx = t81;
    }
    E_102931f9: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x3cu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x3cu));
    E_10293200: ;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x4fau));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103bb254u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
        *out_ecx = ecx;
        *out_edx = edx;
        sqMemFree(eax, 0x103bb254u, 0x4fau, in_df, (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx);
        t82 = (*out_ecx);
        t83 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi + 0x3cu), (uint32_t)(0u));
        ecx = t82;
        edx = t83;
    }
    E_10293216: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x40u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x40u));
    E_1029321d: ;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x4fbu));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103bb254u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
        *out_ecx = ecx;
        *out_edx = edx;
        sqMemFree(eax, 0x103bb254u, 0x4fbu, in_df, (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx);
        t84 = (*out_ecx);
        t85 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi + 0x40u), (uint32_t)(0u));
        ecx = t84;
        edx = t85;
    }
    E_10293233: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x4fdu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103bb254u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(4u));
    t86 = xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t86));
    *out_eax = t86;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); pnx_callee_eax = (*out_eax); t87 = (SqMem_AllocZeroed(t86, 4u, 0x103bb254u, 0x4fdu, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x3cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t88 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x4feu));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103bb254u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(4u));
    t89 = xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t89));
    xi_st32(XI_PTR(unsigned char *, esi + 0x38u), (uint32_t)(t87));
    *out_ecx = t89;
    { xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); pnx_callee_eax = (*out_eax); t90 = (SqMem_AllocZeroed(t89, 4u, 0x103bb254u, 0x4feu, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x4cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t91 = (*out_ecx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x4ffu));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x103bb254u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(4u));
    t92 = xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t92));
    xi_st32(XI_PTR(unsigned char *, esi + 0x3cu), (uint32_t)(t90));
    { xi_st32(pnx_sp0 + (-72), (uint32_t)(xi_ld32(pnx_sp0 + (-72)))); pnx_callee_eax = (*out_eax); t93 = (SqMem_AllocZeroed(t92, 4u, 0x103bb254u, 0x4ffu, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x5cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    xi_st32(XI_PTR(unsigned char *, esi + 0x40u), (uint32_t)(t93));
    t94 = xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu)) * 4u;
    t95 = xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, esi + 0x44u), (uint32_t)(t94));
    if ((int32_t)t95 <= 0) goto L_102934c4;
    ecx = 0u;
L_10293295: ;
    E_10293295: ;
    t96 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(XI_PTR(unsigned char *, esi + 0x34u))))));
    t97 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(XI_PTR(unsigned char *, esi + 0x34u))));
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(XI_PTR(unsigned char *, esi + 0x38u))), (uint32_t)(t96));
    if (xi_ld32(XI_PTR(unsigned char *, t97 + 0xcu)) != 2u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t97 + 0xcu));
        edx = t97;
    E_1029348e: ;
        if (eax != 4u)
        {
    E_1029349a: ;
            if (eax != 8u)
            {
    E_102934a6: ;
                if (eax == 0x10u)
                {
                    eax = 0x102935e0u;
                }
                else
                {
    E_102934b0: ;
                    eax = 0x102934d0u;
                }
            }
            else
            {
    E_1029349f: ;
                eax = 0x102935b0u;
            }
        }
        else
        {
    E_10293493: ;
            eax = 0x10293560u;
        }
    }
    else
    {
        edx = t97;
    E_102932af: ;
        eax = 0x102934e0u;
    }
    E_102934b5: ;
    xi_st32(XI_PTR(unsigned char *, edx + 0x14u), (uint32_t)(eax));
    if ((int32_t)(ecx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu)))
    {
        ecx = ecx + 1u;
        goto L_10293295;
    }
L_102934c4: ;
    E_102934c4: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = xi_ld32(pnx_sp0 + (-32));
    return;
L_102932b9: ;
    E_102932b9: ;
    edi = xi_ld32(pnx_sp0 + (-16));
L_102932bd: ;
    E_102932bd: ;
    if ((int32_t)ebp > 0)
    {
    E_102932c3: ;
        eax = 0u;
        ecx = loc_18 << 2u;
        edx = edi * 4u;
L_102932d1: ;
    E_102932d1: ;
        t26 = xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, esi + 0x2cu))));
        xi_st32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(pnx_sp0 + (-8))), (uint32_t)(t26));
        if ((int32_t)(eax + 1u) < (int32_t)ebp)
        {
            eax = eax + 1u;
            ecx = ecx + edx;
            goto L_102932d1;
        }
        ecx = ecx + edx;
    E_102932e6: ;
        edi = xi_ld32(pnx_sp0 + (-16));
    }
    E_102932ea: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebp));
    t27 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t27));
    t28 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t28));
    *out_ecx = ecx;
    { pnx_callee_eax = (*out_eax); (SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_a(t28, t27, ebp, &pnx_callee_eax), pnx_callee_eax); }
    t29 = (*out_ecx);
    if (arg2 == 0u)
    {
        ecx = t29;
    E_1029330e: ;
        x0 = xi_ldf64(XI_PTR(unsigned char *, 0x10340b78u));
    }
    else
    {
    E_10293305: ;
        ecx = xi_ld32(pnx_sp0 + (-24));
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + xi_ld32(pnx_sp0 + (-24)) * 4u));
    }
    E_10293314: ;
    arg_0x4 = xi_as_u32((float)((float)x0));
    if (!(x0 < (double)(XI_GLOBAL(float, 0x1032a42cu))))
    {
        eax = (arg2 & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032a42cu)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (arg2 & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032a42cu)), (*pnx_top), 0u, in_fswx);
    E_10293325: ;
        arg_0x4 = 0x38d1b717u;
    }
    E_1029332d: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x14u));
    loc_c = 0x14u;
L_10293335: ;
    E_10293335: ;
    t30 = arg_0x4;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t30));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    { xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), in_fswx, (pnx_sp0_src - 0x38u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), ebp, xi_as_f32(t30), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx); }
    t31 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t30));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(ebp));
    t32 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t32));
    *out_ecx = t32;
    *out_edx = t31;
    SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_b((uint32_t)(pnx_sp0_src + (uint32_t)(-20)), t32, in_fswx, (pnx_sp0_src - 0x48u), ebp, xi_as_f32(t30), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    t33 = (*out_ecx);
    t34 = (*out_edx);
    if ((int32_t)xi_ld32(pnx_sp0 + (-20)) < 32)
    {
        eax = xi_ld32(pnx_sp0 + (-20));
        ecx = t33;
        edx = t34;
        goto L_10293381;
    }
    ecx = t33;
    edx = t34;
    ebx = t30;
    E_10293362: ;
    t35 = xi_ld32(pnx_sp0 + (-12)) - 1u;
    t36 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t35));
    if (t36 == 1u)
    {
        eax = t35;
        goto L_1029341e;
    }
    eax = t35;
    loc_c = t35;
    E_10293371: ;
    d37 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) * (double)(XI_GLOBAL(float, 0x103313a0u)));
    arg_0x4 = xi_as_u32((float)((float)d37));
    goto L_10293335;
L_10293381: ;
    E_10293381: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t52 = (SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_d(eax, ebp, &pnx_callee_eax), pnx_callee_eax); }
    t53 = (*out_ecx);
    t54 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x4dbu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103bb254u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t52));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t52));
    { xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); pnx_callee_eax = (*out_eax); t55 = (SqMem_AllocZeroed(t52, 1u, 0x103bb254u, 0x4dbu, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x44u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    edi = t55;
    eax = 0u;
    ecx = t52 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t52 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    t56 = arg_0x4;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t56));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(ebp - 1u));
    t57 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t57));
    t58 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t58));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t55));
    SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_c(0u, XI_CAST(unsigned char *, (*out_ecx)), ebp - 1u, t55, t58, t57, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x58u), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t56));
    t59 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t59));
    t60 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t60));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t55));
    t61 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t61));
    t62 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x34u)) + xi_ld32(pnx_sp0 + (-24)) * 4u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t62));
    *out_eax = t61;
    *out_ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0x34u));
    *out_edx = t62;
    t63 = xi_ld32(XI_PTR(unsigned char *, esi + 0x34u));
    t64 = xi_ld32(pnx_sp0 + (-24));
    game_in_file_sqmoPlaybackChannel_a(XI_CAST(unsigned char *, (*out_ecx)), t60, t59, t56, t62, t55, in_df, (*out_edi), (*out_edx), (pnx_sp0_src - 0x70u), xi_as_f32(t61), out_ecx, out_edx); t65 = 0u;
    t66 = (*out_ecx);
    t67 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x4ecu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103bb254u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t55));
    *out_ecx = t66;
    sqMemFree(t55, 0x103bb254u, 0x4ecu, in_df, (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx);
    t68 = (*out_ecx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t64 + 1u));
    if ((int32_t)(t64 + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-16)))
    {
        ecx = t68;
        loc_18 = t64 + 1u;
        goto L_102932b9;
    }
    E_10293419: ;
    goto L_1029318c;
L_1029341e: ;
    E_1029341e: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x4cbu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103bb254u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103bb254u)); t38 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx); }
    t39 = (*out_ecx);
    t40 = (*out_edx);
    d41 = (double)xi_as_f32(arg_0x4);
    xi_stf64(pnx_sp0 + (-48), (double)(d41));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bb480u));
    *out_ebx = ebx;
    *out_ecx = t39;
    *out_edx = t40;
    { xi_st32(pnx_sp0 + (-48), (uint32_t)(cow_dlo(d41))); t42 = sq_debug_printf(0x103bb480u, (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx); }
    t43 = (*out_ecx);
    t44 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103bb460u));
    *out_ebx = ebx;
    *out_edx = t44;
    { xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bb480u)); sq_debug_printf(0x103bb460u, (pnx_sp0_src - 0x3cu), &pnx_callee_eax, out_ecx, out_edx); }
    t45 = (*out_edx);
    edx = t45;
    ebx = 0u;
L_10293455: ;
    E_10293455: ;
    t46 = ebx * 4u + xi_ld32(XI_PTR(unsigned char *, esi + 0x34u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t46));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x34u));
    *out_ecx = t46;
    *out_edx = edx;
    t47 = xi_ld32(XI_PTR(unsigned char *, esi + 0x34u));
    { xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); pnx_callee_eax = (*out_eax); t48 = (SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_e(t46, (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t49 = (*out_ecx);
    t50 = (*out_edx);
    if ((int32_t)(ebx + 1u) < (int32_t)edi)
    {
        edx = t50;
        ebx = ebx + 1u;
        goto L_10293455;
    }
    eax = t48;
    ecx = t49;
    E_10293469: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x4d0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103bb254u));
    t51 = xi_ld32(XI_PTR(unsigned char *, esi + 0x34u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t51));
    sqMemFree(t51, 0x103bb254u, 0x4d0u, in_df, (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx);
    xi_st32(XI_PTR(unsigned char *, esi + 0x34u), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = xi_ld32(pnx_sp0 + (-32));
    return;
}
