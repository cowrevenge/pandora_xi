/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103124c7.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_stat_103124c7_103124c7.h"
#include "IsRootUNCName_10312782.h"
#include "fn_10317480_10317480.h"
#include "free_doserrno_10319c92_10319c92.h"
#include "free_dosmaperr_10319c16_10319c16.h"
#include "free_dtoxmode_1031240f_1031240f.h"
#include "free_errno_10319c89_10319c89.h"
#include "free_fullpath_10319d5d_10319d5d.h"
#include "free_getdrive_10319e02_10319e02.h"
#include "free_loctotime_t_10319c9b_10319c9b.h"
#include "free_mbctolower_10319eb8_10319eb8.h"
#include "free_mbspbrk_10319f33_10319f33.h"

uint32_t free_stat_103124c7(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_164;
    uint32_t loc_18;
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
    uint32_t t98;
    switch (pnx_entry)
    {
    case 0x103124e7u: eax = (*out_eax); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-624)); in_ebx = xi_ld32(pnx_sp0 + (-620)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-620)); *out_esi = xi_ld32(pnx_sp0 + (-624)); goto E_103124e7;
    case 0x103124efu: eax = (*out_eax); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-624)); in_ebx = xi_ld32(pnx_sp0 + (-620)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-620)); *out_esi = xi_ld32(pnx_sp0 + (-624)); goto E_103124ef;
    case 0x103124f5u: eax = (*out_eax); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-624)); in_ebx = xi_ld32(pnx_sp0 + (-620)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-620)); *out_esi = xi_ld32(pnx_sp0 + (-624)); goto E_103124f5;
    case 0x103124fau: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-628)); in_esi = xi_ld32(pnx_sp0 + (-624)); in_ebx = xi_ld32(pnx_sp0 + (-620)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-620)); *out_edi = xi_ld32(pnx_sp0 + (-628)); *out_esi = xi_ld32(pnx_sp0 + (-624)); goto E_103124fa;
    case 0x10312513u: eax = (*out_eax); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-624)); in_ebx = xi_ld32(pnx_sp0 + (-620)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-620)); *out_esi = xi_ld32(pnx_sp0 + (-624)); goto E_10312513;
    case 0x10312522u: eax = (*out_eax); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-624)); in_ebx = xi_ld32(pnx_sp0 + (-620)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-620)); *out_esi = xi_ld32(pnx_sp0 + (-624)); goto E_10312522;
    case 0x10312527u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_10312527;
    case 0x10312546u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10312546;
    case 0x1031255bu: eax = (*out_eax); edx = (*out_edx); goto E_1031255b;
    case 0x10312576u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10312576;
    case 0x10312582u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10312582;
    case 0x1031258du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1031258d;
    case 0x10312599u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10312599;
    case 0x103125dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_103125db;
    case 0x103125f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_103125f1;
    case 0x1031260au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1031260a;
    case 0x10312620u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10312620;
    case 0x10312655u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10312655;
    case 0x1031265du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031265d;
    case 0x10312676u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10312676;
    case 0x1031268cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031268c;
    case 0x103126b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_103126b3;
    case 0x103126beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_103126be;
    case 0x103126c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_103126c6;
    case 0x103126cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_103126cb;
    case 0x103126e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_103126e4;
    case 0x103126f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_103126f6;
    case 0x1031271du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031271d;
    case 0x10312729u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_164 = xi_ld32(pnx_sp0 + (-356)); goto E_10312729;
    case 0x10312765u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10312765;
    case 0x1031277bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1031277b;
    case 0x1031277du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1031277d;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-620), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-624), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-632), (uint32_t)(0x1034a18cu));
    xi_st32(pnx_sp0 + (-636), (uint32_t)(arg1));
    t1 = free_mbspbrk_10319f33(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg1, 0x1034a18cu, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), (pnx_sp0_src - 0x280u), &pnx_callee_eax, out_edx);
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_103124fa;
    }
    eax = t1;
    edx = t2;
    E_103124e7: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + 1u)) != 0x3au) goto L_10312522;
    E_103124ef: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg1)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1));
        goto L_10312513;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1));
    E_103124f5: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + 2u)) != 0u) goto L_10312513;
L_103124fa: ;
    E_103124fa: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); *out_ecx = 0x1034a18cu; *out_edx = edx; t94 = (free_errno_10319c89((pnx_sp0_src - 0x278u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t95 = (*out_ecx);
    t96 = (*out_edx);
    xi_st32(pnx_sp0 + (-632), (uint32_t)(2u));
    xi_st32(XI_PTR(unsigned char *, t94), (uint32_t)(2u));
    { pnx_callee_eax = (*out_eax); *out_ecx = t95; *out_edx = t96; t97 = (free_doserrno_10319c92((pnx_sp0_src - 0x278u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t98 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t97), (uint32_t)(2u));
    eax = 0xffffffffu;
    edx = t98;
L_1031277d: ;
    E_1031277d: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-620));
    *out_esi = xi_ld32(pnx_sp0 + (-624));
    *out_edi = xi_ld32(pnx_sp0 + (-628));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_10312513: ;
    E_10312513: ;
    xi_st32(pnx_sp0 + (-632), (uint32_t)((uint32_t)(int8_t)eax));
    { xi_st32(pnx_sp0 + (-628), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-624), (uint32_t)(in_esi)); pnx_callee_eax = (uint32_t)(int8_t)eax; t3 = free_mbctolower_10319eb8(0u, XI_CAST(unsigned char *, 0x1034a18cu), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x27cu), (uint32_t)(int8_t)eax, ((uint32_t)(int8_t)eax >> 16), ((uint32_t)(int8_t)eax >> 24), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t4 = (*out_edx);
    eax = t3 - 0x60u;
    ecx = xi_ld32(pnx_sp0 + (-632));
    edx = t4;
L_10312527: ;
    E_10312527: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-632), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-356))));
    xi_st32(pnx_sp0 + (-636), (uint32_t)(arg1));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-356));
    *out_ecx = ecx;
    *out_edx = edx;
    t8 = pnx_gcall_at((pnx_sp0_src - 0x274u), (XI_GLOBAL(uint32_t, 0x10329128u)), 0x10u, 0u, 0u, 0u, 2u, arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-356)));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t8));
    if (t8 != 0xffffffffu)
    {
        ecx = t9;
        edx = t10;
        loc_18 = t8;
        goto L_103125f1;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
    E_10312546: ;
    xi_st32(pnx_sp0 + (-632), (uint32_t)(0x1034a188u));
    xi_st32(pnx_sp0 + (-636), (uint32_t)(arg1));
    *out_eax = eax;
    t11 = free_mbspbrk_10319f33(XI_CAST(unsigned char *, ecx), arg1, 0x1034a188u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x280u), &pnx_callee_eax, out_edx);
    t12 = (*out_edx);
    if (t11 == 0u)
    {
        eax = t11;
        ecx = 0x1034a188u;
        edx = t12;
        goto L_103125db;
    }
    edx = t12;
    E_1031255b: ;
    xi_st32(pnx_sp0 + (-632), (uint32_t)(0x104u));
    xi_st32(pnx_sp0 + (-636), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-640), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-616))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-616));
    { xi_st32(pnx_sp0 + (-628), (uint32_t)(xi_ld32(pnx_sp0 + (-628)))); t13 = free_fullpath_10319d5d(0u, XI_CAST(unsigned char *, 0x1034a188u), (uint32_t)(pnx_sp0_src + (uint32_t)(-616)), arg1, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_edi), (pnx_sp0_src - 0x284u), 0x104u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx); }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (t13 == 0u)
    {
        eax = t13;
        ecx = t14;
        edx = t15;
        goto L_103125db;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
    esi = t13;
    E_10312576: ;
    xi_st32(pnx_sp0 + (-632), (uint32_t)(esi));
    *out_edx = edx;
    t16 = fn_10317480(esi, eax, (*out_edx), out_edx);
    t17 = (*out_edx);
    if (t16 == 3u)
    {
        eax = t16;
        ecx = xi_ld32(pnx_sp0 + (-632));
        edx = t17;
        goto L_1031258d;
    }
    eax = t16;
    ecx = xi_ld32(pnx_sp0 + (-632));
    edx = t17;
    E_10312582: ;
    xi_st32(pnx_sp0 + (-632), (uint32_t)(esi));
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-628), (uint32_t)(xi_ld32(pnx_sp0 + (-628)))); xi_st32(pnx_sp0 + (-624), (uint32_t)(xi_ld32(pnx_sp0 + (-624)))); t18 = IsRootUNCName(esi, eax, (*out_edx), (pnx_sp0_src - 0x27cu), out_ecx, out_edx); }
    t19 = (*out_edx);
    if (t18 == 0u)
    {
        eax = t18;
        ecx = xi_ld32(pnx_sp0 + (-632));
        edx = t19;
        goto L_103125db;
    }
    eax = t18;
    ecx = xi_ld32(pnx_sp0 + (-632));
    edx = t19;
L_1031258d: ;
    E_1031258d: ;
    xi_st32(pnx_sp0 + (-632), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t20 = pnx_gcall_at((pnx_sp0_src - 0x274u), (XI_GLOBAL(uint32_t, 0x10329290u)), 0x10u, 0u, 0u, 0u, 1u, esi);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (t20 <= 1u)
    {
        eax = t20;
        ecx = t21;
        edx = t22;
        goto L_103125db;
    }
    eax = t20;
    ecx = t21;
    edx = t22;
    E_10312599: ;
    xi_st32(pnx_sp0 + (-632), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-648), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-652), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-656), (uint32_t)(0x7bcu));
    xi_st32(pnx_sp0 + (-356), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-328), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-324), (uint32_t)(0u));
    xi_st8(pnx_sp0 + (-312), (uint8_t)(0u));
    { pnx_callee_eax = eax; t23 = free_loctotime_t_10319c9b(0u, XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, 0xffffffffu, 1u, 1u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x294u), 0x7bcu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t24 = (*out_ecx);
    t25 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg2 + 0x1cu), (uint32_t)(t23));
    xi_st32(XI_PTR(unsigned char *, arg2 + 0x18u), (uint32_t)(t23));
    xi_st32(XI_PTR(unsigned char *, arg2 + 0x20u), (uint32_t)(t23));
    eax = t23;
    ecx = t24;
    edx = t25;
    loc_164 = 0x10u;
L_10312729: ;
    E_10312729: ;
    xi_st32(pnx_sp0 + (-632), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-636), (uint32_t)(loc_164));
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-628), (uint32_t)(xi_ld32(pnx_sp0 + (-628)))); xi_st32(pnx_sp0 + (-624), (uint32_t)(xi_ld32(pnx_sp0 + (-624)))); pnx_callee_eax = (*out_eax); t82 = free_dtoxmode_1031240f(0u, loc_164, arg1, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x280u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t83 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, arg2 + 6u), (uint16_t)((uint16_t)t82));
    t84 = xi_ld32(pnx_sp0 + (-324));
    xi_st32(XI_PTR(unsigned char *, arg2 + 0x14u), (uint32_t)(t84));
    t85 = xi_ld32(pnx_sp0 + (-36)) - 1u;
    xi_st32(XI_PTR(unsigned char *, arg2), (uint32_t)(t85));
    xi_st32(XI_PTR(unsigned char *, arg2 + 0x10u), (uint32_t)(t85));
    xi_st16(XI_PTR(unsigned char *, arg2 + 8u), (uint16_t)(1u));
    xi_st16(XI_PTR(unsigned char *, arg2 + 4u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, arg2 + 0xcu), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, arg2 + 0xau), (uint16_t)(0u));
    eax = 0u;
    edx = t83;
    goto L_1031277d;
L_10312522: ;
    E_10312522: ;
    *out_eax = eax;
    t5 = free_getdrive_10319e02(XI_CAST(unsigned char *, 0x1034a18cu), (*out_ebp), edx, (*out_esi), (pnx_sp0_src - 0x278u), &pnx_callee_eax, out_ecx, out_edx);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    goto L_10312527;
L_103125db: ;
    E_103125db: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); *out_ecx = ecx; *out_edx = edx; t26 = (free_errno_10319c89((pnx_sp0_src - 0x278u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t27 = (*out_ecx);
    t28 = (*out_edx);
    xi_st32(pnx_sp0 + (-632), (uint32_t)(2u));
    xi_st32(XI_PTR(unsigned char *, t26), (uint32_t)(2u));
    { pnx_callee_eax = (*out_eax); *out_ecx = t27; *out_edx = t28; t29 = (free_doserrno_10319c92((pnx_sp0_src - 0x278u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t30 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t29), (uint32_t)(2u));
    edx = t30;
L_1031277b: ;
    E_1031277b: ;
    eax = 0xffffffffu;
    goto L_1031277d;
L_103125f1: ;
    E_103125f1: ;
    xi_st32(pnx_sp0 + (-632), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_st32(pnx_sp0 + (-636), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-336))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-336));
    *out_ecx = ecx;
    *out_edx = edx;
    t31 = pnx_gcall_at((pnx_sp0_src - 0x274u), (XI_GLOBAL(uint32_t, 0x10329294u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-336)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    if (t31 == 0u)
    {
        eax = t31;
        ecx = t32;
        edx = t33;
        goto L_10312765;
    }
    ecx = t32;
    edx = t33;
    E_1031260a: ;
    xi_st32(pnx_sp0 + (-632), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-636), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    *out_ecx = ecx;
    *out_edx = edx;
    t34 = pnx_gcall_at((pnx_sp0_src - 0x274u), (XI_GLOBAL(uint32_t, 0x10329298u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (uint32_t)(pnx_sp0_src + (uint32_t)(-20)));
    t35 = (*out_ecx);
    t36 = (*out_edx);
    if (t34 == 0u)
    {
        eax = t34;
        ecx = t35;
        edx = t36;
        goto L_10312765;
    }
    ecx = t35;
    edx = t36;
    E_10312620: ;
    xi_st32(pnx_sp0 + (-632), (uint32_t)(0xffffffffu));
    t37 = xi_ld16(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-636), (uint32_t)(t37));
    t38 = xi_ld16(pnx_sp0 + (-10));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(t38));
    t39 = xi_ld16(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(t39));
    t40 = xi_ld16(pnx_sp0 + (-14));
    xi_st32(pnx_sp0 + (-648), (uint32_t)(t40));
    t41 = xi_ld16(pnx_sp0 + (-18));
    xi_st32(pnx_sp0 + (-652), (uint32_t)(t41));
    t42 = xi_ld16(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-656), (uint32_t)(t42));
    { pnx_callee_eax = t42; t43 = free_loctotime_t_10319c9b(0u, XI_CAST(unsigned char *, ecx), t39, t38, t37, 0xffffffffu, t41, t40, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x294u), t42, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t44 = (*out_ecx);
    t45 = (*out_edx);
    t46 = xi_ld32(pnx_sp0 + (-344));
    xi_st32(XI_PTR(unsigned char *, arg2 + 0x1cu), (uint32_t)(t43));
    if (t46 != 0u)
    {
        ecx = t44;
        edx = t45;
        goto L_1031265d;
    }
    eax = t43;
    ecx = t44;
    edx = t45;
    E_10312655: ;
    if (xi_ld32(pnx_sp0 + (-340)) == 0u) goto L_103126b3;
L_1031265d: ;
    E_1031265d: ;
    xi_st32(pnx_sp0 + (-632), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_st32(pnx_sp0 + (-636), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-344))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-344));
    *out_ecx = ecx;
    *out_edx = edx;
    t47 = pnx_gcall_at((pnx_sp0_src - 0x274u), (XI_GLOBAL(uint32_t, 0x10329294u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-344)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)));
    t48 = (*out_ecx);
    t49 = (*out_edx);
    if (t47 == 0u)
    {
        eax = t47;
        ecx = t48;
        edx = t49;
        goto L_10312765;
    }
    ecx = t48;
    edx = t49;
    E_10312676: ;
    xi_st32(pnx_sp0 + (-632), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-636), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    *out_ecx = ecx;
    *out_edx = edx;
    t50 = pnx_gcall_at((pnx_sp0_src - 0x274u), (XI_GLOBAL(uint32_t, 0x10329298u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (uint32_t)(pnx_sp0_src + (uint32_t)(-20)));
    t51 = (*out_ecx);
    t52 = (*out_edx);
    if (t50 == 0u)
    {
        eax = t50;
        ecx = t51;
        edx = t52;
        goto L_10312765;
    }
    ecx = t51;
    edx = t52;
    E_1031268c: ;
    xi_st32(pnx_sp0 + (-632), (uint32_t)(0xffffffffu));
    t53 = xi_ld16(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-636), (uint32_t)(t53));
    t54 = xi_ld16(pnx_sp0 + (-10));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(t54));
    t55 = xi_ld16(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(t55));
    t56 = xi_ld16(pnx_sp0 + (-14));
    xi_st32(pnx_sp0 + (-648), (uint32_t)(t56));
    t57 = xi_ld16(pnx_sp0 + (-18));
    xi_st32(pnx_sp0 + (-652), (uint32_t)(t57));
    t58 = xi_ld16(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-656), (uint32_t)(t58));
    { pnx_callee_eax = t58; t59 = free_loctotime_t_10319c9b(0u, XI_CAST(unsigned char *, ecx), t55, t54, t53, 0xffffffffu, t57, t56, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x294u), t58, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t60 = (*out_ecx);
    t61 = (*out_edx);
    eax = t59;
    ecx = t60;
    edx = t61;
L_103126b3: ;
    E_103126b3: ;
    t62 = xi_ld32(pnx_sp0 + (-352));
    xi_st32(XI_PTR(unsigned char *, arg2 + 0x18u), (uint32_t)(eax));
    if (t62 != 0u) goto L_103126cb;
    E_103126be: ;
    if (xi_ld32(pnx_sp0 + (-348)) != 0u) goto L_103126cb;
    E_103126c6: ;
    eax = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x1cu));
L_1031271d: ;
    E_1031271d: ;
    t78 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-632), (uint32_t)(t78));
    xi_st32(XI_PTR(unsigned char *, arg2 + 0x20u), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t79 = pnx_gcall_at((pnx_sp0_src - 0x274u), (XI_GLOBAL(uint32_t, 0x1032911cu)), 0x10u, 0u, 0u, 0u, 1u, t78);
    t80 = (*out_ecx);
    t81 = (*out_edx);
    eax = t79;
    ecx = t80;
    edx = t81;
    loc_164 = xi_ld32(pnx_sp0 + (-356));
    goto L_10312729;
L_103126cb: ;
    E_103126cb: ;
    xi_st32(pnx_sp0 + (-632), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_st32(pnx_sp0 + (-636), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-352))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-352));
    *out_ecx = ecx;
    *out_edx = edx;
    t63 = pnx_gcall_at((pnx_sp0_src - 0x274u), (XI_GLOBAL(uint32_t, 0x10329294u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-352)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)));
    t64 = (*out_ecx);
    t65 = (*out_edx);
    if (t63 == 0u)
    {
        eax = t63;
        ecx = t64;
        edx = t65;
        goto L_10312765;
    }
    ecx = t64;
    edx = t65;
    E_103126e4: ;
    xi_st32(pnx_sp0 + (-632), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-636), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    *out_ecx = ecx;
    *out_edx = edx;
    t66 = pnx_gcall_at((pnx_sp0_src - 0x274u), (XI_GLOBAL(uint32_t, 0x10329298u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (uint32_t)(pnx_sp0_src + (uint32_t)(-20)));
    t67 = (*out_ecx);
    t68 = (*out_edx);
    if (t66 == 0u)
    {
        eax = t66;
        ecx = t67;
        edx = t68;
        goto L_10312765;
    }
    ecx = t67;
    edx = t68;
    E_103126f6: ;
    xi_st32(pnx_sp0 + (-632), (uint32_t)(0xffffffffu));
    t69 = xi_ld16(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-636), (uint32_t)(t69));
    t70 = xi_ld16(pnx_sp0 + (-10));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(t70));
    t71 = xi_ld16(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(t71));
    t72 = xi_ld16(pnx_sp0 + (-14));
    xi_st32(pnx_sp0 + (-648), (uint32_t)(t72));
    t73 = xi_ld16(pnx_sp0 + (-18));
    xi_st32(pnx_sp0 + (-652), (uint32_t)(t73));
    t74 = xi_ld16(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-656), (uint32_t)(t74));
    { pnx_callee_eax = t74; t75 = free_loctotime_t_10319c9b(0u, XI_CAST(unsigned char *, ecx), t71, t70, t69, 0xffffffffu, t73, t72, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x294u), t74, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t76 = (*out_ecx);
    t77 = (*out_edx);
    eax = t75;
    ecx = t76;
    edx = t77;
    goto L_1031271d;
L_10312765: ;
    E_10312765: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t86 = pnx_gcall_at((pnx_sp0_src - 0x274u), (XI_GLOBAL(uint32_t, 0x10329168u)), 0x10u, 0u, 0u, 0u, 0u);
    t87 = (*out_ecx);
    t88 = (*out_edx);
    xi_st32(pnx_sp0 + (-632), (uint32_t)(t86));
    { *out_ecx = t87; *out_edx = t88; t89 = free_dosmaperr_10319c16(t86, (*out_eax), (pnx_sp0_src - 0x27cu), out_ecx, out_edx); }
    t90 = (*out_edx);
    t91 = xi_ld32(pnx_sp0 + (-632));
    t92 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-632), (uint32_t)(t92));
    *out_edx = t90;
    pnx_gcall_at((pnx_sp0_src - 0x274u), (XI_GLOBAL(uint32_t, 0x1032911cu)), 0x10u, 0u, 0u, 0u, 1u, t92);
    t93 = (*out_edx);
    edx = t93;
    goto L_1031277b;
    return 0u;
}
