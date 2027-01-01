/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10285410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoBuildPlaybackChannel_10285410.h"
#include "SqChannelHandler_SetHandlerByType_10293f20.h"
#include "SqScriptRead_ReadBlock_1028a110.h"
#include "SqmoPlaybackChannel_Create_10292510.h"
#include "SqmoPlaybackChannel_Update_10293020.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqmoBuildPlaybackChannel(uint32_t pnx_entry, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_24;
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
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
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
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x1028543bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1028543b;
    case 0x10285453u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_10285453;
    case 0x1028550bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028550b;
    case 0x1028551eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1028551e;
    case 0x10285556u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10285556;
    case 0x102855c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102855c6;
    case 0x102855c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_102855c9;
    case 0x1028566au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1028566a;
    case 0x1028566cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028566c;
    case 0x102856a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_102856a5;
    case 0x102856feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102856fe;
    case 0x10285710u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10285710;
    default: break;
    }

    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t1));
    t2 = arg_0x4;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_eax = t2;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); pnx_callee_eax = (*out_eax); t3 = (SqScriptRead_ReadBlock((uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 4u, 1u, t2, t1, (pnx_sp0_src - 0x44u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-32)) == 3u)
    {
        eax = xi_ld32(pnx_sp0 + (-32));
        ecx = t4;
        edx = t5;
        ebx = t3;
        esi = t1;
        goto L_10285453;
    }
    eax = xi_ld32(pnx_sp0 + (-32));
    ecx = t4;
    edx = t5;
    ebx = t3;
    E_1028543b: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103b7bf4u));
    *out_ebx = ebx;
    { xi_st32(pnx_sp0 + (-52), (uint32_t)(eax)); sq_debug_printf(0x103b7bf4u, (pnx_sp0_src - 0x3cu), &pnx_callee_eax, out_ecx, out_edx); }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_10285453: ;
    E_10285453: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    *out_eax = eax;
    *out_ecx = ecx;
    { pnx_callee_eax = (*out_eax); t6 = (SqmoPlaybackChannel_Create(0u, 0u, (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t7 = (*out_ecx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(ebx + 0x50u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t6 + 0x20u));
    *out_ecx = t7;
    *out_edx = t6 + 0x20u;
    { xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); pnx_callee_eax = (*out_eax); t8 = (SqScriptRead_ReadBlock(t6 + 0x20u, 4u, 1u, ebx + 0x50u, esi, (pnx_sp0_src - 0x4cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t6 + 0x1cu));
    *out_edx = t10;
    { xi_st32(pnx_sp0 + (-72), (uint32_t)(xi_ld32(pnx_sp0 + (-72)))); xi_st32(pnx_sp0 + (-68), (uint32_t)(4u)); xi_st32(pnx_sp0 + (-64), (uint32_t)(1u)); xi_st32(pnx_sp0 + (-60), (uint32_t)(xi_ld32(pnx_sp0 + (-60)))); xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); t11 = (SqScriptRead_ReadBlock(t6 + 0x1cu, 4u, 1u, t8, esi, (pnx_sp0_src - 0x60u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t6 + 0x24u));
    *out_ecx = t6 + 0x24u;
    *out_edx = t12;
    { xi_st32(pnx_sp0 + (-92), (uint32_t)(xi_ld32(pnx_sp0 + (-92)))); xi_st32(pnx_sp0 + (-88), (uint32_t)(4u)); xi_st32(pnx_sp0 + (-84), (uint32_t)(1u)); xi_st32(pnx_sp0 + (-80), (uint32_t)(xi_ld32(pnx_sp0 + (-80)))); xi_st32(pnx_sp0 + (-76), (uint32_t)(xi_ld32(pnx_sp0 + (-76)))); xi_st32(pnx_sp0 + (-72), (uint32_t)(xi_ld32(pnx_sp0 + (-72)))); xi_st32(pnx_sp0 + (-68), (uint32_t)(4u)); xi_st32(pnx_sp0 + (-64), (uint32_t)(1u)); pnx_callee_eax = (*out_eax); t13 = (SqScriptRead_ReadBlock(t6 + 0x24u, 4u, 1u, t11, esi, (pnx_sp0_src - 0x74u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-116), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t6 + 0x30u));
    *out_eax = t6 + 0x30u;
    *out_edx = t15;
    { xi_st32(pnx_sp0 + (-112), (uint32_t)(xi_ld32(pnx_sp0 + (-112)))); xi_st32(pnx_sp0 + (-108), (uint32_t)(4u)); xi_st32(pnx_sp0 + (-104), (uint32_t)(1u)); xi_st32(pnx_sp0 + (-100), (uint32_t)(xi_ld32(pnx_sp0 + (-100)))); xi_st32(pnx_sp0 + (-96), (uint32_t)(xi_ld32(pnx_sp0 + (-96)))); xi_st32(pnx_sp0 + (-92), (uint32_t)(xi_ld32(pnx_sp0 + (-92)))); xi_st32(pnx_sp0 + (-88), (uint32_t)(4u)); xi_st32(pnx_sp0 + (-84), (uint32_t)(1u)); pnx_callee_eax = (*out_eax); t16 = (SqScriptRead_ReadBlock(t6 + 0x30u, 4u, 1u, t13, esi, (pnx_sp0_src - 0x88u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t17 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
    *out_edx = t17;
    { xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); pnx_callee_eax = (*out_eax); t18 = (SqScriptRead_ReadBlock((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 4u, 1u, t16, esi, (pnx_sp0_src - 0x4cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t19 = (*out_ecx);
    t20 = (*out_edx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x9fu));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x103b7be8u));
    t21 = xi_ld32(XI_PTR(unsigned char *, t6 + 0x1cu)) << 2u;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t21));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(1u));
    arg_0x4 = t18;
    *out_ecx = t19;
    *out_edx = t20;
    { xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28)))); xi_st32(pnx_sp0 + (-68), (uint32_t)(4u)); xi_st32(pnx_sp0 + (-64), (uint32_t)(1u)); xi_st32(pnx_sp0 + (-60), (uint32_t)(xi_ld32(pnx_sp0 + (-60)))); xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); pnx_callee_eax = (*out_eax); t22 = sqMemPoolAlloc(0u, 0x9fu, 1u, t21, 0x103b7be8u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x5cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t23 = (*out_ecx);
    t24 = (*out_edx);
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0xa0u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x103b7bdcu));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t21));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, t6 + 0x38u), (uint32_t)(t22));
    *out_ecx = t23;
    *out_edx = t24;
    { xi_st32(pnx_sp0 + (-88), (uint32_t)(1u)); xi_st32(pnx_sp0 + (-84), (uint32_t)(xi_ld32(pnx_sp0 + (-84)))); xi_st32(pnx_sp0 + (-80), (uint32_t)(0x103b7be8u)); xi_st32(pnx_sp0 + (-76), (uint32_t)(0x9fu)); xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28)))); pnx_callee_eax = (*out_eax); t25 = sqMemPoolAlloc(0u, 0xa0u, 1u, t21, 0x103b7bdcu, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x6cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t26 = (*out_ecx);
    t27 = (*out_edx);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0xa1u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x103b7bd0u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t21));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, t6 + 0x3cu), (uint32_t)(t25));
    *out_ecx = t26;
    { xi_st32(pnx_sp0 + (-104), (uint32_t)(1u)); xi_st32(pnx_sp0 + (-100), (uint32_t)(xi_ld32(pnx_sp0 + (-100)))); xi_st32(pnx_sp0 + (-96), (uint32_t)(0x103b7bdcu)); xi_st32(pnx_sp0 + (-92), (uint32_t)(0xa0u)); xi_st32(pnx_sp0 + (-88), (uint32_t)(1u)); pnx_callee_eax = (*out_eax); t28 = sqMemPoolAlloc(0u, 0xa1u, 1u, t21, 0x103b7bd0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x7cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t29 = (*out_ecx);
    xi_st32(XI_PTR(unsigned char *, t6 + 0x40u), (uint32_t)(t28));
    xi_st32(XI_PTR(unsigned char *, t6 + 0x44u), (uint32_t)(t21));
    if (xi_ld32(pnx_sp0 + (-28)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-28));
        ecx = t29;
        ebp = t6 + 0x1cu;
        edi = t6;
    E_1028566c: ;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0xd2u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103b7b9cu));
        t69 = xi_ld32(XI_PTR(unsigned char *, ebp)) * xi_ld32(XI_PTR(unsigned char *, edi + 0x24u)) * 4u;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t69));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
        *out_eax = eax;
        *out_edx = t69;
        t70 = xi_ld32(XI_PTR(unsigned char *, ebp));
        t71 = xi_ld32(XI_PTR(unsigned char *, edi + 0x24u));
        { xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); pnx_callee_eax = (*out_eax); t72 = sqMemPoolAlloc(0u, 0xd2u, 1u, t69, 0x103b7b9cu, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x48u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t73 = (*out_edx);
        xi_st32(pnx_sp0 + (-72), (uint32_t)(esi));
        t74 = arg_0x4;
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t74));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t70 * t71));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t72));
        xi_st32(XI_PTR(unsigned char *, edi + 0x2cu), (uint32_t)(t72));
        *out_ecx = t74;
        { xi_st32(pnx_sp0 + (-68), (uint32_t)(1u)); xi_st32(pnx_sp0 + (-64), (uint32_t)(xi_ld32(pnx_sp0 + (-64)))); xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103b7b9cu)); xi_st32(pnx_sp0 + (-56), (uint32_t)(0xd2u)); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); pnx_callee_eax = (*out_eax); t75 = (SqScriptRead_ReadBlock(t72, 4u, t70 * t71, t74, esi, (pnx_sp0_src - 0x5cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t76 = (*out_ecx);
        arg_0x4 = t75;
        eax = t75;
        ecx = t76;
        loc_24 = xi_ld32(pnx_sp0 + (-36));
    }
    else
    {
        ecx = t29;
        ebp = t6 + 0x1cu;
        edi = t6;
    E_1028550b: ;
        t30 = arg_0x4;
        t31 = xi_ld32(XI_PTR(unsigned char *, ebp));
        arg_0x8 = 0u;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t30));
        if ((int32_t)t31 <= 0)
        {
            loc_24 = t30;
            goto L_10285556;
        }
        edx = t30;
        ebx = 0u;
        loc_24 = t30;
L_1028551e: ;
    E_1028551e: ;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
        t32 = arg_0x4;
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t32));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        *out_eax = t32;
        { xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24)); xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); pnx_callee_eax = (*out_eax); t33 = (SqScriptRead_ReadBlock((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 4u, 1u, t32, esi, (pnx_sp0_src - 0x4cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t34 = t33 + xi_ld32(pnx_sp0 + (-16)) + 0xcu;
        t35 = xi_ld32(XI_PTR(unsigned char *, ebp));
        t36 = arg_0x8;
        t37 = xi_ld32(pnx_sp0 + (-16));
        arg_0x4 = t34;
        arg_0x8 = t36 + t37;
        if ((int32_t)(ebx + 1u) < (int32_t)t35)
        {
            edx = t36 + t37;
            ebx = ebx + 1u;
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            goto L_1028551e;
        }
        ecx = t34;
        loc_24 = xi_ld32(pnx_sp0 + (-36));
L_10285556: ;
    E_10285556: ;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0xb9u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103b7bc4u));
        t38 = xi_ld32(XI_PTR(unsigned char *, ebp)) << 2u;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t38));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
        arg_0x4 = loc_24;
        *out_eax = t38;
        *out_edx = loc_24;
        { xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24)); pnx_callee_eax = (*out_eax); t39 = sqMemPoolAlloc(0u, 0xb9u, 1u, t38, 0x103b7bc4u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x48u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t40 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, edi + 0x34u), (uint32_t)(t39));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0xbau));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0x103b7bb4u));
        t41 = xi_ld32(XI_PTR(unsigned char *, ebp)) * 0x18u;
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t41));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(1u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ebp));
        *out_ecx = t41;
        t42 = xi_ld32(XI_PTR(unsigned char *, ebp));
        { xi_st32(pnx_sp0 + (-68), (uint32_t)(1u)); xi_st32(pnx_sp0 + (-64), (uint32_t)(xi_ld32(pnx_sp0 + (-64)))); xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103b7bc4u)); xi_st32(pnx_sp0 + (-56), (uint32_t)(0xb9u)); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); pnx_callee_eax = (*out_eax); t43 = sqMemPoolAlloc(0u, 0xbau, 1u, t41, 0x103b7bb4u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x58u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t44 = (*out_ecx);
        xi_st32(pnx_sp0 + (-88), (uint32_t)(0xbbu));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(0x103b7ba4u));
        t45 = arg_0x8;
        xi_st32(pnx_sp0 + (-96), (uint32_t)(t45));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(1u));
        *out_ecx = t44;
        *out_edx = t45;
        { xi_st32(pnx_sp0 + (-84), (uint32_t)(1u)); xi_st32(pnx_sp0 + (-80), (uint32_t)(xi_ld32(pnx_sp0 + (-80)))); xi_st32(pnx_sp0 + (-76), (uint32_t)(0x103b7bb4u)); xi_st32(pnx_sp0 + (-72), (uint32_t)(0xbau)); xi_st32(pnx_sp0 + (-68), (uint32_t)(1u)); pnx_callee_eax = (*out_eax); t46 = sqMemPoolAlloc(0u, 0xbbu, 1u, t45, 0x103b7ba4u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x68u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t47 = (*out_ecx);
        t48 = (*out_edx);
        arg_0x8 = t46;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp)) <= 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ebp));
            ecx = t47;
            loc_24 = 0u;
        }
        else
        {
            ecx = t47;
            edx = t48;
            ebx = t43;
    E_102855c6: ;
            ebx = ebx + 8u;
            loc_24 = 0u;
L_102855c9: ;
    E_102855c9: ;
            xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
            t49 = arg_0x4;
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t49));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(4u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(ebx));
            *out_eax = t49;
            *out_edx = edx;
            { xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24)); xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); pnx_callee_eax = (*out_eax); t50 = (SqScriptRead_ReadBlock(ebx, 4u, 1u, t49, esi, (pnx_sp0_src - 0x4cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t51 = (*out_edx);
            xi_st32(pnx_sp0 + (-76), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(t50));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(4u));
            xi_st32(pnx_sp0 + (-92), (uint32_t)(ebx + 4u));
            *out_edx = t51;
            { xi_st32(pnx_sp0 + (-72), (uint32_t)(xi_ld32(pnx_sp0 + (-72)))); xi_st32(pnx_sp0 + (-68), (uint32_t)(4u)); xi_st32(pnx_sp0 + (-64), (uint32_t)(1u)); xi_st32(pnx_sp0 + (-60), (uint32_t)(xi_ld32(pnx_sp0 + (-60)))); xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); pnx_callee_eax = (*out_eax); t52 = (SqScriptRead_ReadBlock(ebx + 4u, 4u, 1u, t50, esi, (pnx_sp0_src - 0x60u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t53 = (*out_edx);
            t54 = xi_ld32(XI_PTR(unsigned char *, ebx + 4u));
            arg_0x4 = t52;
            xi_st32(pnx_sp0 + (-96), (uint32_t)(t54));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(ebx - 8u));
            *out_ecx = t54;
            { pnx_callee_eax = (*out_eax); (SqChannelHandler_SetHandlerByType(XI_CAST(uint32_t *, ebx - 8u), t54, &pnx_callee_eax), pnx_callee_eax); }
            t55 = (*out_ecx);
            xi_st32(pnx_sp0 + (-104), (uint32_t)(esi));
            t56 = arg_0x4;
            xi_st32(pnx_sp0 + (-108), (uint32_t)(t56));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(4u));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(ebx + 8u));
            *out_eax = ebx + 8u;
            *out_ecx = t55;
            *out_edx = t56;
            { xi_st32(pnx_sp0 + (-100), (uint32_t)(xi_ld32(pnx_sp0 + (-100)))); xi_st32(pnx_sp0 + (-96), (uint32_t)(xi_ld32(pnx_sp0 + (-96)))); xi_st32(pnx_sp0 + (-92), (uint32_t)(xi_ld32(pnx_sp0 + (-92)))); xi_st32(pnx_sp0 + (-88), (uint32_t)(4u)); xi_st32(pnx_sp0 + (-84), (uint32_t)(1u)); xi_st32(pnx_sp0 + (-80), (uint32_t)(xi_ld32(pnx_sp0 + (-80)))); xi_st32(pnx_sp0 + (-76), (uint32_t)(xi_ld32(pnx_sp0 + (-76)))); xi_st32(pnx_sp0 + (-72), (uint32_t)(xi_ld32(pnx_sp0 + (-72)))); pnx_callee_eax = (*out_eax); t57 = (SqScriptRead_ReadBlock(ebx + 8u, 4u, 1u, t56, esi, (pnx_sp0_src - 0x7cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t58 = (*out_ecx);
            t59 = (*out_edx);
            xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t57));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(4u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(ebx - 8u));
            *out_eax = ebx - 8u;
            { xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); pnx_callee_eax = (*out_eax); t60 = (SqScriptRead_ReadBlock(ebx - 8u, 4u, 1u, t57, esi, (pnx_sp0_src - 0x4cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            xi_st32(pnx_sp0 + (-76), (uint32_t)(esi));
            t61 = arg_0x8;
            t62 = xi_ld32(XI_PTR(unsigned char *, ebx));
            xi_st32(XI_PTR(unsigned char *, ebx - 4u), (uint32_t)(t61));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(t60));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(t62));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(1u));
            t63 = xi_ld32(XI_PTR(unsigned char *, ebx - 4u));
            xi_st32(pnx_sp0 + (-92), (uint32_t)(t63));
            arg_0x8 = t61 + t62;
            { xi_st32(pnx_sp0 + (-72), (uint32_t)(xi_ld32(pnx_sp0 + (-72)))); xi_st32(pnx_sp0 + (-68), (uint32_t)(4u)); xi_st32(pnx_sp0 + (-64), (uint32_t)(1u)); xi_st32(pnx_sp0 + (-60), (uint32_t)(xi_ld32(pnx_sp0 + (-60)))); xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); pnx_callee_eax = (*out_eax); t64 = (SqScriptRead_ReadBlock(t63, 1u, t62, t60, esi, (pnx_sp0_src - 0x60u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t65 = xi_ld32(XI_PTR(unsigned char *, edi + 0x34u));
            arg_0x4 = t64;
            t66 = xi_ld32(pnx_sp0 + (-36));
            xi_st32(XI_PTR(unsigned char *, t65 + t66 * 4u), (uint32_t)(ebx - 8u));
            t67 = xi_ld32(XI_PTR(unsigned char *, ebx - 8u));
            t68 = xi_ld32(XI_PTR(unsigned char *, edi + 0x38u));
            xi_st32(XI_PTR(unsigned char *, t66 * 4u + t68), (uint32_t)(t67));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t66 + 1u));
            if ((int32_t)(t66 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebp)))
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, ebp));
                edx = t68;
                ebx = ebx + 0x18u;
                loc_24 = t66 + 1u;
                goto L_102855c9;
            }
            eax = t66 + 1u;
            ecx = xi_ld32(XI_PTR(unsigned char *, ebp));
            loc_24 = t66 + 1u;
    E_1028566a: ;
        }
    }
    E_102856a5: ;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0xd6u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103b7b90u));
    t77 = xi_ld32(XI_PTR(unsigned char *, ebp)) << 2u;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t77));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24)); pnx_callee_eax = (*out_eax); t78 = sqMemPoolAlloc(0u, 0xd6u, 1u, t77, 0x103b7b90u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x48u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    xi_st32(pnx_sp0 + (-72), (uint32_t)(esi));
    t79 = arg_0x4;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t79));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebp))));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t78));
    t80 = xi_ld32(XI_PTR(unsigned char *, ebp));
    xi_st32(XI_PTR(unsigned char *, edi + 0x4cu), (uint32_t)(t78));
    *out_ecx = t79;
    *out_edx = t80;
    { xi_st32(pnx_sp0 + (-68), (uint32_t)(1u)); xi_st32(pnx_sp0 + (-64), (uint32_t)(xi_ld32(pnx_sp0 + (-64)))); xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103b7b90u)); xi_st32(pnx_sp0 + (-56), (uint32_t)(0xd6u)); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); pnx_callee_eax = (*out_eax); (SqScriptRead_ReadBlock(t78, 4u, t80, t79, esi, (pnx_sp0_src - 0x5cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t81 = (*out_ecx);
    t82 = (*out_edx);
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0xddu));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x103b7b80u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebp))));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(1u));
    t83 = xi_ld32(XI_PTR(unsigned char *, ebp));
    xi_st8(XI_PTR(unsigned char *, edi + 0x54u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, edi + 0x55u), (uint8_t)(0xffu));
    *out_eax = t83;
    *out_ecx = t81;
    *out_edx = t82;
    { xi_st32(pnx_sp0 + (-88), (uint32_t)(xi_ld32(pnx_sp0 + (-88)))); xi_st32(pnx_sp0 + (-84), (uint32_t)(4u)); xi_st32(pnx_sp0 + (-80), (uint32_t)(xi_ld32(pnx_sp0 + (-80)))); xi_st32(pnx_sp0 + (-76), (uint32_t)(xi_ld32(pnx_sp0 + (-76)))); xi_st32(pnx_sp0 + (-72), (uint32_t)(xi_ld32(pnx_sp0 + (-72)))); pnx_callee_eax = (*out_eax); t84 = sqMemPoolAlloc(0u, 0xddu, 1u, t83, 0x103b7b80u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x6cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t85 = (*out_ecx);
    t86 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, edi + 0x50u), (uint32_t)(t84));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp)) <= 0) goto L_10285710;
    eax = xi_ld32(XI_PTR(unsigned char *, ebp));
    ecx = t85;
    edx = t86;
    esi = 0u;
L_102856fe: ;
    E_102856fe: ;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(edi));
    *out_ecx = ecx;
    *out_edx = edx;
    (SqmoPlaybackChannel_Update(edi, esi, (pnx_sp0_src - 0x40u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t87 = (*out_ecx);
    t88 = (*out_edx);
    if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebp)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp));
        ecx = t87;
        edx = t88;
        esi = esi + 1u;
        goto L_102856fe;
    }
L_10285710: ;
    E_10285710: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    *out_ebp = xi_ld32(pnx_sp0 + (-48));
    return edi;
}
