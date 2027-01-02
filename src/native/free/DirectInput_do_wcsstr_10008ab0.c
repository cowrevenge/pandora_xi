/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10008ab0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "DirectInput_do_wcsstr_10008ab0.h"
#include "fn_10312c8d_10312c8d.h"

/* not converted yet: fn_10312c57 */
#ifdef XI_JUDGE32
#include "fn_10312c57_10312c57.h"
#ifdef XI_STACK
#define fn_10312c57(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, ...) ((uintptr_t)(uint32_t)(fn_10312c57)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define fn_10312c57(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, ...) ((uintptr_t)(uint32_t)(fn_10312c57)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t fn_10312c57(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define fn_10312c57(sp, ...) (fn_10312c57)(__VA_ARGS__)
#endif
uint32_t DirectInput_do_wcsstr(uint32_t pnx_entry, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_10001520_v178 *machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10008ab0_v450 ***)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10008ab0_v450 ***)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(uint32_t *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10008ab0_v450 ***)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(uint32_t *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_1004e8d0_v8795 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_n21790 *)(uintptr_t)(xi_my + (-96)))
#define l_50 (*(struct o_n21789 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-76)))
#else
    struct o_10005a40_v6732 l_b8;
    struct o_10005a40_v6732 l_b4;
    struct o_100013c0_t3 l_b0;
    struct o_10005a40_v6732 l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_10005a40_v6732 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_100013c0_t3 l_94;
    struct o_100013c0_t3 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10008ab0_v450 **l_84;
    struct o_10008ab0_v450 **l_80;
    uint32_t l_7c;
    struct o_10008ab0_v450 **l_78;
    struct o_10005a40_v6732 l_74;
    uint32_t l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_1004e8d0_v8795 l_68;
    struct o_10005a40_v6146 l_64;
    struct o_n21790 l_60;
    struct o_n21789 l_50;
    struct o_10001520_v178 l_4c;
#endif
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t loc_6c;
    uint32_t loc_70;
    uintptr_t loc_74;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_10008ab0_v450 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    struct o_10008ab0_v450 *t21;
    uintptr_t t22;
    uintptr_t t23;
    struct o_10008ab0_v450 *t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    struct o_10008ab0_v450 *t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
    uint32_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    struct o_10008ab0_v450 *t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    struct o_10008ab0_v450 *t62;
    uintptr_t t63;
    uintptr_t t64;
    struct o_10008ab0_v450 *t65;
    uintptr_t t66;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            goto E_10008afb;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            goto E_10008b03;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            goto E_10008b0d;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            goto E_10008b1a;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            loc_6c = l_6c.f_0;
            goto E_10008b26;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            goto E_10008b2d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_74 = l_74.f_0;
            goto E_10008b3b;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008b42;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008b4c;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008b66;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008b6e;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008b7a;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008b8b;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008b9d;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008ba5;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008bb1;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008bc8;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008bd0;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008bd7;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008be3;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008bed;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008c00;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008c08;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008c14;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008c20;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008c2b;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008c36;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008c4d;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008c54;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008c64;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008c6c;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_70 = l_70;
            goto E_10008c70;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008c7f;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008c86;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008c96;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008c9e;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008ca2;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008ca6;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008cc1;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008cc9;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008ccf;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008cd3;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008ce0;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008cfb;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008d03;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008d05;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008d0a;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_74 = l_74.f_0;
            goto E_10008d0e;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008d1b;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008d1f;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008d22;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008d26;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            goto E_10008d29;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            goto E_10008d2b;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            goto E_10008d33;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008d39;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            goto E_10008d3d;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            goto E_10008d43;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            goto E_10008d4b;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008d51;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            goto E_10008d55;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            goto E_10008d5d;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10008d63;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            goto E_10008d67;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            goto E_10008d73;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            goto E_10008d79;
        default:
            break;
    }
    l_88.f_0 = in_ebx;
    l_8c.f_0 = in_ebp;
    l_90.f_0 = in_esi;
    l_94.f_0 = in_edi;
    l_50.f_0 = 0u;
    l_84 = 0;
    edi = (uintptr_t)(&l_4c);
    eax = 0u;
    ecx = 0x13u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_80 = 0;
    l_98.f_0 = (uintptr_t)(&l_84);
    l_9c.f_0 = (uintptr_t)(&g_1034fb58);
    l_a0.f_0 = 1u;
    l_a4.f_0 = 0u;
    l_a8.f_0 = (uintptr_t)(&g_1034fb48);
    l_78 = 0;
    l_7c = 0u;
    l_68.f_0_1 = (uint8_t)0u;
    *out_eax = (uintptr_t)(&l_84);
    *out_ecx = (uint32_t)ecx;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-148, (uintptr_t)g_103294a4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)(&g_1034fb48), (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)(&g_1034fb58), (uintptr_t)(&l_84));
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10008afb:;
    if (((int32_t)eax) >= 0)
    {
    E_10008b03:;
        t4 = (uintptr_t)l_84;
        if (t4 != 0)
        {
        E_10008b0d:;
            l_98.f_0 = (uintptr_t)(&g_1034fb28);
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t5 = g_1032930c;
            t6 = XI_CALL_AT(-148, (uintptr_t)t5, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_1034fb28));
            t7 = (*out_ecx);
            t8 = (*out_edx);
            eax = t6;
            ecx = t7;
            edx = t8;
            esi = t5;
        E_10008b1a:;
            l_6c.f_0 = eax;
            if (eax != 0)
            {
                loc_6c = eax;
            E_10008b26:;
                l_98.f_0 = (uintptr_t)(&g_1034fb08);
                *out_eax = eax;
                *out_edx = edx;
                t9 = XI_CALL_AT(-148, (uintptr_t)esi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)(&g_1034fb08));
                t10 = (*out_ecx);
                t11 = (*out_edx);
                eax = t9;
                ecx = t10;
                edx = t11;
            E_10008b2d:;
                l_74.f_0 = eax;
                if (eax == 0)
                {
                    ebp = eax;
                    edi = 0u;
                }
                else
                {
                    ebp = eax;
                    loc_74 = eax;
                E_10008b3b:;
                    l_98.f_0 = (uintptr_t)(&g_1034faf4);
                    *out_eax = eax;
                    t12 = XI_CALL_AT(-148, (uintptr_t)esi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)(&g_1034faf4));
                    t13 = (*out_ecx);
                    eax = t12;
                    ecx = t13;
                E_10008b42:;
                    if (eax == 0)
                    {
                        edi = eax;
                    }
                    else
                    {
                        edi = eax;
                    E_10008b4c:;
                        l_98.f_0 = (uintptr_t)(&l_78);
                        l_9c.f_0 = 0u;
                        l_a0.f_0 = 0u;
                        l_a4.f_0 = 0u;
                        l_a8.f_0 = 0u;
                        l_ac.f_0 = 0u;
                        l_b0.f_0 = 0u;
                        t14 = l_6c.f_0;
                        l_b4.f_0 = t14;
                        t15 = (uintptr_t)l_84;
                        l_b8.f_0 = t15;
                        *out_eax = t15;
                        *out_edx = t14;
                        t16 = *l_84;
                        t17 = XI_CALL_AT(-148, (uintptr_t)t16->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)t16, (uintptr_t)0u, 9u, (uintptr_t)t15, (uintptr_t)t14, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)(&l_78));
                        t18 = (*out_ecx);
                        t19 = (*out_edx);
                        eax = t17;
                        ecx = t18;
                        edx = t19;
                    E_10008b66:;
                        if (((int32_t)eax) >= 0)
                        {
                        E_10008b6e:;
                            if (l_78 == 0)
                            {
                                eax = (uintptr_t)l_78;
                            }
                            else
                            {
                                eax = (uintptr_t)l_78;
                            E_10008b7a:;
                                l_98.f_0 = 0u;
                                l_9c.f_0 = 0u;
                                l_a0.f_0 = 3u;
                                l_a4.f_0 = 3u;
                                l_a8.f_0 = 0u;
                                l_ac.f_0 = 0u;
                                l_b0.f_0 = 0xau;
                                l_b4.f_0 = eax;
                                XI_CALL_AT(-148, (uintptr_t)g_103294a0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 8u, (uintptr_t)eax, (uintptr_t)0xau, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)3u, (uintptr_t)3u, (uintptr_t)0u, (uintptr_t)0u);
                            E_10008b8b:;
                                l_98.f_0 = (uintptr_t)(&l_80);
                                l_9c.f_0 = 0u;
                                l_a0.f_0 = 0u;
                                l_a4.f_0 = ebp;
                                t20 = (uintptr_t)l_78;
                                l_a8.f_0 = t20;
                                *out_eax = t20;
                                t21 = *l_78;
                                t22 = XI_CALL_AT(-148, (uintptr_t)t21->f_48, 0x12u, (uintptr_t)0u, (uintptr_t)t21, (uintptr_t)0u, 5u, (uintptr_t)t20, (uintptr_t)ebp, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)(&l_80));
                                t23 = (*out_ecx);
                                eax = t22;
                                ecx = t23;
                            E_10008b9d:;
                                if (((int32_t)eax) >= 0)
                                {
                                E_10008ba5:;
                                    if (l_80 == 0)
                                    {
                                        eax = (uintptr_t)l_80;
                                    }
                                    else
                                    {
                                        eax = (uintptr_t)l_80;
                                    E_10008bb1:;
                                        l_98.f_0 = (uintptr_t)(&l_7c);
                                        l_9c.f_0 = (uintptr_t)(&l_50);
                                        l_a0.f_0 = 0x14u;
                                        l_a4.f_0 = 0x2710u;
                                        l_a8.f_0 = (uintptr_t)((struct o_10008ab0_v450 **)eax);
                                        *out_eax = (uintptr_t)((struct o_10008ab0_v450 **)eax);
                                        t24 = *((struct o_10008ab0_v450 **)eax);
                                        t25 = XI_CALL_AT(-148, (uintptr_t)t24->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)t24, (uintptr_t)0u, 5u, (uintptr_t)((struct o_10008ab0_v450 **)eax), (uintptr_t)0x2710u, (uintptr_t)0x14u, (uintptr_t)(&l_50), (uintptr_t)(&l_7c));
                                        t26 = (*out_ecx);
                                        eax = t25;
                                        ecx = t26;
                                    E_10008bc8:;
                                        if (((int32_t)eax) >= 0)
                                        {
                                        E_10008bd0:;
                                            ebp = arg_0x4;
                                        L_10008bd7:;
                                        E_10008bd7:;
                                            if (l_7c == 0u)
                                            {
                                                eax = l_7c;
                                                goto L_10008d0a;
                                            }
                                            eax = l_7c;
                                        E_10008be3:;
                                            if (eax == 0)
                                            {
                                                goto L_10008ce0;
                                            }
                                            esi = 0u;
                                        L_10008bed:;
                                        E_10008bed:;
                                            l_98.f_0 = 0u;
                                            l_9c.f_0 = 0u;
                                            l_a0.f_0 = (uintptr_t)(&l_60);
                                            l_a4.f_0 = 0u;
                                            l_a8.f_0 = edi;
                                            t27 = *(uintptr_t *)((unsigned char *)&l_50 + ((int32_t)esi) * XI_BY(4, 8));
                                            l_ac.f_0 = t27;
                                            *out_eax = t27;
                                            *out_edx = (uintptr_t)(&l_60);
                                            t28 = (struct o_10008ab0_v450 *)*(uintptr_t *)(*(uintptr_t *)((unsigned char *)&l_50 + ((int32_t)esi) * XI_BY(4, 8)));
                                            t29 = XI_CALL_AT(-148, (uintptr_t)t28->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)t28, (uintptr_t)0u, 6u, (uintptr_t)t27, (uintptr_t)edi, (uintptr_t)0u, (uintptr_t)(&l_60), (uintptr_t)0u, (uintptr_t)0u);
                                            t30 = (*out_ecx);
                                            t31 = (*out_edx);
                                            eax = t29;
                                            ecx = t30;
                                            edx = t31;
                                        E_10008c00:;
                                            if (((int32_t)eax) < 0)
                                            {
                                                goto L_10008cc1;
                                            }
                                        E_10008c08:;
                                            t32 = l_60.f_0;
                                            if (((uint16_t)t32) != 8u)
                                            {
                                                goto L_10008cc1;
                                            }
                                        E_10008c14:;
                                            if (((struct o_100013c0_t3 *)&l_60.p_8)->f_0 == 0u)
                                            {
                                                goto L_10008cc1;
                                            }
                                            eax = ((struct o_100013c0_t3 *)&l_60.p_8)->f_0;
                                        E_10008c20:;
                                            l_98.f_0 = (uintptr_t)(&g_1034faec);
                                            l_9c.f_0 = eax;
                                            *out_esi = esi;
                                            *out_eax = eax;
                                            *out_ecx = ecx;
                                            t33 = (uint32_t)fn_10312c8d((struct o_10004f10_18 *)eax, (struct o_10005a40_v6162 *)(&g_1034faec), edx, (*out_esi));
                                            t34 = (*out_ecx);
                                            t35 = (*out_edx);
                                            eax = t33;
                                            ecx = t34;
                                            edx = t35;
                                        E_10008c2b:;
                                            if (eax == 0)
                                            {
                                                goto L_10008cc1;
                                            }
                                        E_10008c36:;
                                            l_98.f_0 = (uintptr_t)(&g_1034fae0);
                                            t36 = ((struct o_100013c0_t3 *)&l_60.p_8)->f_0;
                                            l_9c.f_0 = t36;
                                            l_64.f_0 = 0u;
                                            l_70 = 0u;
                                            *out_esi = esi;
                                            *out_eax = t36;
                                            *out_ecx = ecx;
                                            t37 = (uint32_t)fn_10312c8d((struct o_10004f10_18 *)t36, (struct o_10005a40_v6162 *)(&g_1034fae0), edx, (*out_esi));
                                            t38 = (*out_ecx);
                                            t39 = (*out_edx);
                                            eax = t37;
                                            ecx = t38;
                                            edx = t39;
                                        E_10008c4d:;
                                            if (eax == 0)
                                            {
                                                loc_70 = l_70;
                                            }
                                            else
                                            {
                                            E_10008c54:;
                                                l_98.f_0 = (uintptr_t)(&l_70);
                                                l_9c.f_0 = (uintptr_t)(&g_1034fad0);
                                                l_a0.f_0 = eax;
                                                *out_eax = eax;
                                                *out_ecx = (uintptr_t)(&l_70);
                                                {
                                                    l_98.f_0 = (uintptr_t)(&l_70);
                                                    t40 = fn_10312c57(-164, (*out_ecx), eax, (uintptr_t)(&g_1034fad0), (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), 0u, 0u, 0u, out_ecx, out_edx, eax, (uintptr_t)(&g_1034fad0));
                                                }
                                                t41 = (*out_ecx);
                                                eax = t40;
                                                ecx = t41;
                                            E_10008c64:;
                                                if (eax == 1u)
                                                {
                                                    loc_70 = l_70;
                                                }
                                                else
                                                {
                                                E_10008c6c:;
                                                    l_70 = 0u;
                                                    loc_70 = 0u;
                                                }
                                            }
                                        E_10008c70:;
                                            l_98.f_0 = (uintptr_t)(&g_1034fac4);
                                            t42 = ((struct o_100013c0_t3 *)&l_60.p_8)->f_0;
                                            l_9c.f_0 = t42;
                                            *out_esi = esi;
                                            *out_eax = eax;
                                            t43 = (uint32_t)fn_10312c8d((struct o_10004f10_18 *)t42, (struct o_10005a40_v6162 *)(&g_1034fac4), t42, (*out_esi));
                                            t44 = (*out_edx);
                                            eax = t43;
                                            edx = t44;
                                        E_10008c7f:;
                                            if (eax == 0)
                                            {
                                                goto L_10008ca2;
                                            }
                                        E_10008c86:;
                                            l_98.f_0 = (uintptr_t)(&l_64);
                                            l_9c.f_0 = (uintptr_t)(&g_1034fab4);
                                            l_a0.f_0 = eax;
                                            *out_eax = eax;
                                            {
                                                l_98.f_0 = (uintptr_t)(&l_64);
                                                t45 = fn_10312c57(-164, (*out_ecx), eax, (uintptr_t)(&g_1034fab4), (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), 0u, 0u, 0u, out_ecx, out_edx, eax, (uintptr_t)(&g_1034fab4));
                                            }
                                            eax = t45;
                                        E_10008c96:;
                                            if (eax == 1u)
                                            {
                                                goto L_10008ca2;
                                            }
                                        E_10008c9e:;
                                            eax = 0u;
                                        L_10008ca6:;
                                        E_10008ca6:;
                                            if (((((uint32_t)((uint16_t)eax)) << 0x10u) | ((uint16_t)l_70)) == ((struct o_100013c0_t3 *)ebp)->f_0)
                                            {
                                                eax = (((uint32_t)((uint16_t)eax)) << 0x10u) | ((uint16_t)l_70);
                                                ecx = ((struct o_100013c0_t3 *)ebp)->f_0;
                                                goto L_10008d05;
                                            }
                                            edx = (uint16_t)l_70;
                                        L_10008cc1:;
                                        E_10008cc1:;
                                            if ((*(uintptr_t *)((unsigned char *)&l_50 + ((int32_t)esi) * XI_BY(4, 8))) != 0)
                                            {
                                                eax = *(uintptr_t *)((unsigned char *)&l_50 + ((int32_t)esi) * XI_BY(4, 8));
                                            E_10008cc9:;
                                                l_98.f_0 = (uintptr_t)((struct o_10008ab0_v450 **)eax);
                                                XI_CALL_AT(-148, (uintptr_t)(*((struct o_10008ab0_v450 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_10008ab0_v450 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_10008ab0_v450 **)eax));
                                            E_10008ccf:;
                                                *(uintptr_t *)((unsigned char *)&l_50 + ((int32_t)esi) * XI_BY(4, 8)) = 0u;
                                            }
                                        E_10008cd3:;
                                            if ((esi + 1u) < l_7c)
                                            {
                                                esi = esi + 1u;
                                                goto L_10008bed;
                                            }
                                        L_10008ce0:;
                                        E_10008ce0:;
                                            l_98.f_0 = (uintptr_t)(&l_7c);
                                            l_9c.f_0 = (uintptr_t)(&l_50);
                                            l_a0.f_0 = 0x14u;
                                            l_a4.f_0 = 0x2710u;
                                            t46 = (uintptr_t)l_80;
                                            l_a8.f_0 = t46;
                                            *out_eax = t46;
                                            t47 = XI_CALL_AT(-148, (uintptr_t)(*l_80)->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_50), (uintptr_t)0u, 5u, (uintptr_t)t46, (uintptr_t)0x2710u, (uintptr_t)0x14u, (uintptr_t)(&l_50), (uintptr_t)(&l_7c));
                                            t48 = (*out_ecx);
                                            eax = t47;
                                            ecx = t48;
                                        E_10008cfb:;
                                            if (((int32_t)eax) >= 0)
                                            {
                                                goto L_10008bd7;
                                            }
                                        E_10008d03:;
                                        L_10008d0a:;
                                        E_10008d0a:;
                                            ebp = l_74.f_0;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            E_10008d0e:;
                t49 = l_6c.f_0;
                l_98.f_0 = t49;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = t49;
                t50 = g_10329310;
                t51 = XI_CALL_AT(-148, (uintptr_t)t50, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t49);
                t52 = (*out_ecx);
                t53 = (*out_edx);
                eax = t51;
                ecx = t52;
                edx = t53;
                esi = t50;
            E_10008d1b:;
                if (edi != 0)
                {
                E_10008d1f:;
                    l_98.f_0 = edi;
                    *out_eax = eax;
                    *out_edx = edx;
                    t54 = XI_CALL_AT(-148, (uintptr_t)esi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)edi);
                    t55 = (*out_ecx);
                    t56 = (*out_edx);
                    eax = t54;
                    ecx = t55;
                    edx = t56;
                }
            E_10008d22:;
                if (ebp != 0)
                {
                E_10008d26:;
                    l_98.f_0 = ebp;
                    *out_edx = edx;
                    XI_CALL_AT(-148, (uintptr_t)esi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)ebp);
                    t57 = (*out_ecx);
                    t58 = (*out_edx);
                    ecx = t57;
                    edx = t58;
                }
            }
        }
    }
E_10008d29:;
    esi = 0u;
L_10008d2b:;
E_10008d2b:;
    if ((*(uintptr_t *)((unsigned char *)&l_50 + ((int32_t)esi) * XI_BY(4, 8))) != 0)
    {
        eax = *(uintptr_t *)((unsigned char *)&l_50 + ((int32_t)esi) * XI_BY(4, 8));
    E_10008d33:;
        l_98.f_0 = (uintptr_t)((struct o_10008ab0_v450 **)eax);
        *out_edx = edx;
        t59 = *((struct o_10008ab0_v450 **)eax);
        XI_CALL_AT(-148, (uintptr_t)t59->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t59, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10008ab0_v450 **)eax));
        t60 = (*out_ecx);
        t61 = (*out_edx);
        ecx = t60;
        edx = t61;
    E_10008d39:;
        *(uintptr_t *)((unsigned char *)&l_50 + ((int32_t)esi) * XI_BY(4, 8)) = 0u;
    }
E_10008d3d:;
    if ((esi + 1u) < 0x14u)
    {
        esi = esi + 1u;
        goto L_10008d2b;
    }
E_10008d43:;
    if (l_80 != 0)
    {
        eax = (uintptr_t)l_80;
    E_10008d4b:;
        l_98.f_0 = (uintptr_t)((struct o_10008ab0_v450 **)eax);
        *out_edx = (uintptr_t)(*((struct o_10008ab0_v450 **)eax));
        t62 = *((struct o_10008ab0_v450 **)eax);
        XI_CALL_AT(-148, (uintptr_t)t62->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10008ab0_v450 **)eax));
        t63 = (*out_ecx);
        t64 = (*out_edx);
        ecx = t63;
        edx = t64;
    E_10008d51:;
        l_80 = 0;
    }
E_10008d55:;
    if (l_84 != 0)
    {
        eax = (uintptr_t)l_84;
    E_10008d5d:;
        l_98.f_0 = (uintptr_t)((struct o_10008ab0_v450 **)eax);
        t65 = *((struct o_10008ab0_v450 **)eax);
        XI_CALL_AT(-148, (uintptr_t)t65->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t65, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10008ab0_v450 **)eax));
        t66 = (*out_ecx);
        ecx = t66;
    E_10008d63:;
        l_84 = 0;
    }
E_10008d67:;
    if (l_78 == 0)
    {
        ebx = l_88.f_0;
        ebp = l_8c.f_0;
        esi = l_90.f_0;
        edi = l_94.f_0;
    }
    else
    {
        eax = (uintptr_t)l_78;
        ebx = l_88.f_0;
        ebp = l_8c.f_0;
        esi = l_90.f_0;
        edi = l_94.f_0;
    E_10008d73:;
        l_88.f_0 = (uintptr_t)((struct o_10008ab0_v450 **)eax);
        XI_CALL_AT(-132, (uintptr_t)(*((struct o_10008ab0_v450 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10008ab0_v450 **)eax));
    }
E_10008d79:;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = (uint32_t)edi;
    *out_ebp = ebp;
    return (uint8_t)l_68.f_0_4;
L_10008ca2:;
E_10008ca2:;
    eax = l_64.f_0;
    goto L_10008ca6;
L_10008d05:;
E_10008d05:;
    l_68.f_0_1 = (uint8_t)1u;
    goto L_10008d0a;
    return 0u;
}

#undef fn_10312c57
#undef l_4c
#undef l_50
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8

/* the judge's shim includes this file and calls it with 32-bit words */
#define DirectInput_do_wcsstr(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a11) DirectInput_do_wcsstr(((a0) == 0x10008afbu ? 1u : (a0) == 0x10008b03u ? 2u : (a0) == 0x10008b0du ? 3u : (a0) == 0x10008b1au ? 4u : (a0) == 0x10008b26u ? 5u : (a0) == 0x10008b2du ? 6u : (a0) == 0x10008b3bu ? 7u : (a0) == 0x10008b42u ? 8u : (a0) == 0x10008b4cu ? 9u : (a0) == 0x10008b66u ? 10u : (a0) == 0x10008b6eu ? 11u : (a0) == 0x10008b7au ? 12u : (a0) == 0x10008b8bu ? 13u : (a0) == 0x10008b9du ? 14u : (a0) == 0x10008ba5u ? 15u : (a0) == 0x10008bb1u ? 16u : (a0) == 0x10008bc8u ? 17u : (a0) == 0x10008bd0u ? 18u : (a0) == 0x10008bd7u ? 19u : (a0) == 0x10008be3u ? 20u : (a0) == 0x10008bedu ? 21u : (a0) == 0x10008c00u ? 22u : (a0) == 0x10008c08u ? 23u : (a0) == 0x10008c14u ? 24u : (a0) == 0x10008c20u ? 25u : (a0) == 0x10008c2bu ? 26u : (a0) == 0x10008c36u ? 27u : (a0) == 0x10008c4du ? 28u : (a0) == 0x10008c54u ? 29u : (a0) == 0x10008c64u ? 30u : (a0) == 0x10008c6cu ? 31u : (a0) == 0x10008c70u ? 32u : (a0) == 0x10008c7fu ? 33u : (a0) == 0x10008c86u ? 34u : (a0) == 0x10008c96u ? 35u : (a0) == 0x10008c9eu ? 36u : (a0) == 0x10008ca2u ? 37u : (a0) == 0x10008ca6u ? 38u : (a0) == 0x10008cc1u ? 39u : (a0) == 0x10008cc9u ? 40u : (a0) == 0x10008ccfu ? 41u : (a0) == 0x10008cd3u ? 42u : (a0) == 0x10008ce0u ? 43u : (a0) == 0x10008cfbu ? 44u : (a0) == 0x10008d03u ? 45u : (a0) == 0x10008d05u ? 46u : (a0) == 0x10008d0au ? 47u : (a0) == 0x10008d0eu ? 48u : (a0) == 0x10008d1bu ? 49u : (a0) == 0x10008d1fu ? 50u : (a0) == 0x10008d22u ? 51u : (a0) == 0x10008d26u ? 52u : (a0) == 0x10008d29u ? 53u : (a0) == 0x10008d2bu ? 54u : (a0) == 0x10008d33u ? 55u : (a0) == 0x10008d39u ? 56u : (a0) == 0x10008d3du ? 57u : (a0) == 0x10008d43u ? 58u : (a0) == 0x10008d4bu ? 59u : (a0) == 0x10008d51u ? 60u : (a0) == 0x10008d55u ? 61u : (a0) == 0x10008d5du ? 62u : (a0) == 0x10008d63u ? 63u : (a0) == 0x10008d67u ? 64u : (a0) == 0x10008d73u ? 65u : (a0) == 0x10008d79u ? 66u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (struct o_10001520_v178 *)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
