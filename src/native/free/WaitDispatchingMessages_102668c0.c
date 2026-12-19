/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102668c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "WaitDispatchingMessages_102668c0.h"

uint32_t WaitDispatchingMessages(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[156];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 116;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_40;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102668edu: eax = (*out_eax); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_102668ed;
    case 0x102668f1u: eax = (*out_eax); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_102668f1;
    case 0x102668f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; goto E_102668f7;
    case 0x102668fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102668fb;
    case 0x10266917u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; goto E_10266917;
    case 0x1026691fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; goto E_1026691f;
    case 0x1026693cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1026693c;
    case 0x10266940u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_10266940;
    case 0x10266945u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_10266945;
    case 0x1026694au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_1026694a;
    case 0x1026695eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1026695e;
    case 0x10266964u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10266964;
    case 0x10266970u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10266970;
    case 0x1026697cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1026697c;
    case 0x1026697eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1026697e;
    case 0x10266982u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10266982;
    case 0x10266990u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10266990;
    case 0x1026699cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1026699c;
    case 0x102669a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102669a0;
    case 0x102669abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102669ab;
    case 0x102669b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102669b7;
    case 0x102669bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102669bb;
    case 0x102669cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102669ca;
    case 0x102669cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102669cf;
    case 0x102669d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102669d3;
    case 0x102669d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102669d9;
    case 0x102669e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102669e5;
    case 0x102669efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102669ef;
    case 0x102669f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102669f5;
    case 0x102669f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_102669f9;
    case 0x10266a01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10266a01;
    case 0x10266a09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10266a09;
    case 0x10266a10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10266a10;
    case 0x10266a19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10266a19;
    case 0x10266a1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10266a1d;
    case 0x10266a24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10266a24;
    case 0x10266a2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10266a2c;
    case 0x10266a40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10266a40;
    case 0x10266a4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10266a4a;
    case 0x10266a53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10266a53;
    case 0x10266a5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10266a5e;
    case 0x10266a65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10266a65;
    case 0x10266a6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_10266a6d;
    case 0x10266a74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_10266a74;
    case 0x10266a7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_10266a7d;
    case 0x10266a88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_10266a88;
    case 0x10266a91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_10266a91;
    case 0x10266aa2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_10266aa2;
    case 0x10266aabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_10266aab;
    case 0x10266ab6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10266ab6;
    case 0x10266abdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_10266abd;
    case 0x10266abfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_10266abf;
    default: break;
    }
E_102668c0:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    t1 = arg_0x4;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t1));
    t2 = arg_0x14;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t2));
    if (arg_0x8 == 0xffffffffu)
    {
        eax = t1;
        ebx = arg_0x8;
        esi = t2;
        loc_34 = in_ebx;
        loc_38 = in_esi;
        loc_3c = in_edi;
        loc_2c = 0u;
        loc_30 = 0u;
        loc_28 = 0u;
    }
    else
    {
        eax = t1;
        ebx = arg_0x8;
        esi = t2;
E_102668ed:
        if (ebx == 0u)
        {
            loc_34 = in_ebx;
            loc_38 = in_esi;
            loc_3c = in_edi;
            loc_2c = 0u;
            loc_30 = 0u;
            loc_28 = 0u;
        }
        else
        {
E_102668f1:
            *out_eax = eax;
            xi_st32(pnx_sp0 + (-88), xi_ld32(pnx_sp0 + (-60)));

            t3 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032923cu)), 0x10u, 0u, 0u, 0u, 0u);   /* kernel32.dll!GetTickCount */
            eax = t3;
E_102668f7:
            xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            loc_38 = xi_ld32(pnx_sp0 + (-56));
            loc_3c = xi_ld32(pnx_sp0 + (-60));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_30 = eax;
            loc_28 = xi_ld32(pnx_sp0 + (-40));
        }
    }
E_102668fb:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    t4 = (esi != 0u) + 1u;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t4));
    arg_0x14 = (uint32_t)(t4);
    *out_eax = eax;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));

    t5 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291c0u)), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), 0u, 0u);   /* kernel32.dll!WaitForMultipleObjects */
    eax = t5;
    esi = t4;
E_10266917:
    if (eax < esi)
    {
        ebp = in_ebp;
    }
    else
    {
E_1026691f:
        xi_st32(pnx_sp0 + (-64), (uint32_t)(in_ebp));
        t6 = (arg_0xc != 0u) * 8u + 0x40u;
        t7 = arg_0x10;
        arg_0x4 = (uint32_t)(t6);
        eax = t6;
        ebp = t7;
        loc_40 = in_ebp;
L_10266940: ;
E_10266940:
        if (ebx > 0xau)
        {
E_10266945:
            ebx = 0xau;
        }
E_1026694a:
        t8 = arg_0x4;
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t8));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(esi));
        *out_eax = eax;
        *out_ecx = t8;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
        xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-64)));

        t9 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329330u)), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), 0u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t8));   /* user32.dll!MsgWaitForMultipleObjects */
        t10 = (*out_ecx);
        t11 = (*out_edx);
        eax = t9;
        ecx = t10;
        edx = t11;
E_1026695e:
        if (eax == esi) goto L_1026697e;
        edi = eax;
E_10266964:
        if (edi != 0x102u) goto L_10266a4a;
E_10266970:
        if (ebx == arg_0x8) goto L_10266a4a;
        esi = arg_0x8;
E_1026697c:
L_10266982: ;
E_10266982:
        if (arg_0xc == 0u)
        {
            edi = (XI_GLOBAL(uint32_t, 0x103293e8u));
        }
        else
        {
            ebx = arg_0xc;
            edi = (XI_GLOBAL(uint32_t, 0x103293e8u));
E_10266990:
            xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(ebp));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(ebp));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

            t12 = pnx_gcall((uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(ebp), 1u);
            t13 = (*out_ecx);
            t14 = (*out_edx);
            eax = t12;
            ecx = t13;
            edx = t14;
E_1026699c:
            if (eax == 0u) goto L_102669bb;
L_102669a0: ;
E_102669a0:
            xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
            *out_eax = eax;
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
            xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

            t15 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103293c8u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));   /* user32.dll!DispatchMessageA */
            t16 = (*out_ecx);
            eax = t15;
            ecx = t16;
E_102669ab:
            xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(ebp));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(ebp));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
            *out_eax = eax;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
            xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

            t17 = pnx_gcall((uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(ebp), 1u);
            t18 = (*out_ecx);
            t19 = (*out_edx);
            eax = t17;
            ecx = t18;
            edx = t19;
E_102669b7:
            if (eax != 0u) goto L_102669a0;
        }
L_102669bb: ;
E_102669bb:
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

        t20 = pnx_gcall((uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), 0u, 0u, 0u, 0u);
        t21 = (*out_ecx);
        t22 = (*out_edx);
        eax = t20;
        ecx = t21;
        edx = t22;
E_102669ca:
        if (esi == 0xffffffffu)
        {
            loc_30 = xi_ld32(pnx_sp0 + (-48));
        }
        else
        {
E_102669cf:
            if (esi == 0u)
            {
                loc_30 = xi_ld32(pnx_sp0 + (-48));
            }
            else
            {
E_102669d3:
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

                t23 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032923cu)), 0x10u, 0u, 0u, 0u, 0u);   /* kernel32.dll!GetTickCount */
                t24 = (*out_edx);
                eax = t23;
                edx = t24;
E_102669d9:
                if (eax - xi_ld32(pnx_sp0 + (-48)) <= esi)
                {
                    ecx = eax - xi_ld32(pnx_sp0 + (-48));
E_102669ef:
                    arg_0x8 = (uint32_t)(esi - ecx);
                }
                else
                {
                    ecx = eax - xi_ld32(pnx_sp0 + (-48));
E_102669e5:
                    arg_0x8 = (uint32_t)(0u);
                }
E_102669f5:
                xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
                loc_30 = eax;
            }
        }
E_102669f9:
        if (xi_ld32(pnx_sp0 + (-44)) != 0u)
        {
            eax = xi_ld32(pnx_sp0 + (-44));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
        }
        else
        {
            eax = xi_ld32(pnx_sp0 + (-44));
E_10266a01:
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t25 = (XI_GLOBAL(uint32_t, 0x103291f4u));
            xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

            t26 = pnx_gcall((uint32_t)(uintptr_t)(t25), 0x10u, 0u, 0u, 0u, 0u);   /* kernel32.dll!GetCurrentThread */
            t27 = (*out_ecx);
            t28 = (*out_edx);
            eax = t26;
            ecx = t27;
            edx = t28;
            edi = t25;
E_10266a09:
            xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

            t29 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329238u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));   /* kernel32.dll!GetThreadPriority */
            t30 = (*out_ecx);
            t31 = (*out_edx);
            eax = t29;
            ecx = t30;
            edx = t31;
E_10266a10:
            xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
            if (eax >= 2u)
            {
                loc_28 = eax;
            }
            else
            {
                loc_28 = eax;
E_10266a19:
                xi_st32(pnx_sp0 + (-68), (uint32_t)(2u));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

                t32 = pnx_gcall((uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 2u);
                t33 = (*out_ecx);
                t34 = (*out_edx);
                eax = t32;
                ecx = t33;
                edx = t34;
E_10266a1d:
                xi_st32(pnx_sp0 + (-72), (uint32_t)(eax));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

                t35 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329210u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), 2u);   /* kernel32.dll!SetThreadPriority */
                t36 = (*out_edx);
                eax = t35;
                edx = t36;
                loc_28 = xi_ld32(pnx_sp0 + (-40));
            }
E_10266a24:
            xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_2c = 1u;
        }
E_10266a2c:
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
        t37 = arg_0x14;
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t37));
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
        xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

        t38 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291c0u)), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t37), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), 0u, 0u);   /* kernel32.dll!WaitForMultipleObjects */
        t39 = (*out_ecx);
        eax = t38;
        ecx = t39;
        esi = t37;
E_10266a40:
        if (eax >= esi) goto L_1026693c;
        edi = eax;
L_10266a4a: ;
E_10266a4a:
        if (xi_ld32(pnx_sp0 + (-44)) == 0u)
        {
            ebp = xi_ld32(pnx_sp0 + (-64));
        }
        else
        {
            eax = xi_ld32(pnx_sp0 + (-44));
            ebp = xi_ld32(pnx_sp0 + (-64));
E_10266a53:
            t40 = xi_ld32(pnx_sp0 + (-40));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t40));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = t40;
            xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-60)));

            t41 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291f4u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t40));   /* kernel32.dll!GetCurrentThread */
            t42 = (*out_ecx);
            t43 = (*out_edx);
            eax = t41;
            ecx = t42;
            edx = t43;
E_10266a5e:
            xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));

            t44 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329210u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-64))));   /* kernel32.dll!SetThreadPriority */
            t45 = (*out_ecx);
            t46 = (*out_edx);
            eax = t44;
            ecx = t45;
            edx = t46;
E_10266a65:
            xi_st32(pnx_sp0 + (-64), (uint32_t)(8u));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));

            t47 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032932cu)), 0x10u, 0u, 0u, 0u, 1u, 8u);   /* user32.dll!GetQueueStatus */
            t48 = (*out_ecx);
            t49 = (*out_edx);
            eax = t47;
            ecx = t48;
            edx = t49;
E_10266a6d:
            if ((eax >> 0x10u & 8u) != 0u)
            {
E_10266a74:
                if ((XI_GLOBAL(uint32_t, 0x1067a2a4u)) != 0u)
                {
                    eax = (XI_GLOBAL(uint32_t, 0x1067a2a4u));
                    goto L_10266a91;
                }
                eax = (XI_GLOBAL(uint32_t, 0x1067a2a4u));
E_10266a7d:
                xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103907d4u));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));

                t50 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032933cu))), 0x10u, 0u, 0u, 0u, 1u, 0x103907d4u);   /* user32.dll!RegisterWindowMessageA */
                t51 = (*out_ecx);
                t52 = (*out_edx);
                eax = t50;
                ecx = t51;
                edx = t52;
E_10266a88:
                XI_GLOBAL(uint32_t, 0x1067a2a4u) = (uint32_t)(eax);
;
                if (eax == 0u) goto L_10266aab;
L_10266a91: ;
E_10266a91:
                xi_st32(pnx_sp0 + (-64), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (-72), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(0xffffffffu));
                xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
                *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));

                t53 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103293e8u)), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), 0xffffffffu, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(eax), 1u);   /* user32.dll!PeekMessageA */
                t54 = (*out_ecx);
                t55 = (*out_edx);
                eax = t53;
                ecx = t54;
                edx = t55;
E_10266aa2:
                if (eax != 0u)
                {
                    eax = (XI_GLOBAL(uint32_t, 0x1067a2a4u));
                    goto L_10266a91;
                }
                eax = (XI_GLOBAL(uint32_t, 0x1067a2a4u));
L_10266aab: ;
E_10266aab:
                xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-72), (uint32_t)(eax));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));

                t56 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329218u)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), 0u, 0u);   /* kernel32.dll!GetCurrentThreadId */
                t57 = (*out_ecx);
                t58 = (*out_edx);
                eax = t56;
                ecx = t57;
                edx = t58;
E_10266ab6:
                xi_st32(pnx_sp0 + (-76), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));

                pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329328u)), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-72))), 0u, 0u);   /* user32.dll!PostThreadMessageA */
            }
        }
E_10266abd:
        eax = edi;
    }
E_10266abf:
    *out_ebx = xi_ld32(pnx_sp0 + (-52));
    *out_esi = xi_ld32(pnx_sp0 + (-56));
    *out_edi = xi_ld32(pnx_sp0 + (-60));
    *out_ebp = ebp;
    return eax;
L_1026693c: ;
E_1026693c:
    ebx = arg_0x8;
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    goto L_10266940;
L_1026697e: ;
E_1026697e:
    esi = arg_0x8;
    goto L_10266982;
    return eax;
}
