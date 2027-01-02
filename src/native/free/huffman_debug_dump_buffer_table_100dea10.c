/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dea10 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "huffman_debug_dump_buffer_table_100dea10.h"
#include "bitstream_get_bit_100df680.h"
#include "bitstream_put_bit_100df6a0.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"
#include "fn_103122d6_103122d6.h"

/* not converted yet: fn_10314d95 */
#ifdef XI_JUDGE32
#include "fn_10314d95_10314d95.h"
#ifdef XI_STACK
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t fn_10314d95(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10314d95(sp, ...) (fn_10314d95)(__VA_ARGS__)
#endif
uint32_t huffman_debug_dump_buffer_table(uint32_t pnx_entry, uintptr_t arg1, uint32_t *arg2, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3044 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12356)))
#define l_3040 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12352)))
#define l_303c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12348)))
#define l_3038 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12344)))
#define l_3034 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12340)))
#define l_3030 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12336)))
#define l_302c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12332)))
#define l_3028 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12328)))
#define l_3024 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12324)))
#define l_3020 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12320)))
#define l_301c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12316)))
#define l_3018 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12312)))
#define l_3014 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12308)))
#define l_3010 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12304)))
#define l_300c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12300)))
#define l_3008 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12296)))
#define l_3004 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12292)))
#define l_3000 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12288)))
#define l_2ffc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12284)))
#define l_2ff8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12280)))
#define l_2ff4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12276)))
#define l_2ff0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12272)))
#define l_2fec (*(struct o_n22090 *)(uintptr_t)(xi_my + (-12268)))
#define l_2bec (*(struct o_n22090 *)(uintptr_t)(xi_my + (-11244)))
#define l_27ec (*(struct o_n23134 *)(uintptr_t)(xi_my + (-10220)))
#define l_13ec (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-5100)))
#define l_13e4 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-5092)))
#else
    struct o_10005a40_v6732 l_3044;
    struct o_10005a40_v6732 l_3040;
    struct o_10005a40_v6732 l_303c;
    struct o_10005a40_v6732 l_3038;
    struct o_10005a40_v6732 l_3034;
    struct o_10005a40_v6732 l_3030;
    struct o_10005a40_v6732 l_302c;
    struct o_10005a40_v6732 l_3028;
    struct o_10005a40_v6732 l_3024;
    struct o_10005a40_v6732 l_3020;
    struct o_10005a40_v6732 l_301c;
    struct o_10005a40_v6732 l_3018;
    struct o_10005a40_v6732 l_3014;
    struct o_10005a40_v6732 l_3010;
    struct o_10005a40_v6732 l_300c;
    struct o_10005a40_v6146 l_3008;
    struct o_10005a40_v6732 l_3004;
    struct o_10005a40_v6732 l_3000;
    struct o_100013c0_t3 l_2ffc;
    struct o_100013c0_t3 l_2ff8;
    struct o_100013c0_t3 l_2ff4;
    struct o_10005a40_v6146 l_2ff0;
    struct o_n22090 l_2fec;
    struct o_n22090 l_2bec;
    struct o_n23134 l_27ec;
    struct x_YmMcb l_13ec;
    struct x_YmMcb l_13e4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_2ff0;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uint32_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uint32_t t105;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint8_t *t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint8_t *t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uintptr_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uintptr_t t45;
    uint32_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uint32_t t54;
    uint32_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uint32_t t6;
    uint32_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uint32_t t63;
    uint32_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uint32_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uint32_t t72;
    uint32_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uint32_t t76;
    uintptr_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uint32_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uint32_t t87;
    uint32_t t88;
    uintptr_t t89;
    uint32_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uint32_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uint32_t t96;
    uint32_t t97;
    uintptr_t t98;
    uint32_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_2ffc.f_0;
            in_esi = l_2ff8.f_0;
            in_ebp = l_2ff4.f_0;
            *out_ebp = l_2ff4.f_0;
            *out_edi = l_2ffc.f_0;
            *out_esi = l_2ff8.f_0;
            goto E_100dea4d;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_2ffc.f_0;
            in_esi = l_2ff8.f_0;
            in_ebp = l_2ff4.f_0;
            *out_ebp = l_2ff4.f_0;
            *out_edi = l_2ffc.f_0;
            *out_esi = l_2ff8.f_0;
            goto E_100dea70;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_2ffc.f_0;
            in_esi = l_2ff8.f_0;
            in_ebp = l_2ff4.f_0;
            *out_ebp = l_2ff4.f_0;
            *out_edi = l_2ffc.f_0;
            *out_esi = l_2ff8.f_0;
            goto E_100dea7c;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2ffc.f_0;
            in_esi = l_2ff8.f_0;
            in_ebp = l_2ff4.f_0;
            *out_ebp = l_2ff4.f_0;
            *out_edi = l_2ffc.f_0;
            *out_esi = l_2ff8.f_0;
            goto E_100dea91;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100deab2;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100deace;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2ff0 = l_2ff0.f_0;
            goto E_100deade;
        case 8:
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_2ff0 = l_2ff0.f_0;
            goto E_100deaef;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2ff0 = l_2ff0.f_0;
            goto E_100deaf6;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2ff0 = l_2ff0.f_0;
            goto E_100deafd;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2ff0 = l_2ff0.f_0;
            goto E_100deb05;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2ff0 = l_2ff0.f_0;
            goto E_100deb0b;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2ff0 = l_2ff0.f_0;
            goto E_100deb17;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2ff0 = l_2ff0.f_0;
            goto E_100deb1d;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2ff0 = l_2ff0.f_0;
            goto E_100deb24;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2ff0 = l_2ff0.f_0;
            goto E_100deb30;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2ff0 = l_2ff0.f_0;
            goto E_100deb32;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2ff0 = l_2ff0.f_0;
            goto E_100deb3e;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2ff0 = l_2ff0.f_0;
            goto E_100deb45;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2ff0 = l_2ff0.f_0;
            goto E_100debb7;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2ff0 = l_2ff0.f_0;
            goto E_100debc8;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2ff0 = l_2ff0.f_0;
            goto E_100debd3;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2ff0 = l_2ff0.f_0;
            goto E_100debe5;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2ff0 = l_2ff0.f_0;
            goto E_100debee;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_2ff0 = l_2ff0.f_0;
            goto E_100debfc;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2ff0 = l_2ff0.f_0;
            goto E_100debfe;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2ff0 = l_2ff0.f_0;
            goto E_100dec02;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2ff0 = l_2ff0.f_0;
            goto E_100dec0d;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2ff0 = l_2ff0.f_0;
            goto E_100dec2d;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2ff0 = l_2ff0.f_0;
            goto E_100dec55;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2ff0 = l_2ff0.f_0;
            goto E_100dec77;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2ff0 = l_2ff0.f_0;
            goto E_100deca7;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2ff0 = l_2ff0.f_0;
            goto E_100decd0;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2ff0 = l_2ff0.f_0;
            goto E_100decf4;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_2ff0 = l_2ff0.f_0;
            goto E_100ded0d;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2ff0 = l_2ff0.f_0;
            goto E_100ded4a;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2ff0 = l_2ff0.f_0;
            goto E_100ded72;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2ff0 = l_2ff0.f_0;
            goto E_100dee2c;
        default:
            break;
    }
    l_2ff4.f_0 = in_ebp;
    l_2ff8.f_0 = in_esi;
    l_2ffc.f_0 = in_edi;
    edi = (uintptr_t)(&l_2fec);
    eax = 0u;
    ecx = 0x100u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    edi = (uintptr_t)(&l_2bec);
    ecx = 0x100u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_2ff0.f_0 = 0x100u;
    eax = (uintptr_t)(((struct o_n22091 *)&l_27ec.p_10));
    ecx = 0u;
    edx = in_edx;
L_100dea4d:;
E_100dea4d:;
    ((struct o_100dea10_v267 *)eax)[-2].f_0_4 = 0u;
    ((struct o_100dea10_v267 *)eax)[-4].f_0_4 = 0u;
    ((struct o_100dea10_v267 *)eax)[-1].f_0_1 = (uint8_t)((uint8_t)(((uint8_t)ecx) + 0x80u));
    t1 = arg2[(int32_t)((uint32_t)ecx)];
    ((struct o_100dea10_v267 *)eax)[-3].f_0_4 = 0u;
    ((struct o_100dea10_v267 *)eax)->f_0_4 = (uint32_t)(t1 + 1u);
    if (((uint32_t)ecx + 1u) < 0x100u)
    {
        eax = (uintptr_t)((((struct o_100dea10_v267 *)eax) + (5)));
        ecx = (uint32_t)ecx + 1u;
        edx = t1 + 1u;
        goto L_100dea4d;
    }
    edx = t1 + 1u;
E_100dea70:;
    eax = (uintptr_t)(&l_13e4);
    ecx = 0xffu;
L_100dea7c:;
E_100dea7c:;
    ((struct o_100dea10_v281 *)eax)->f_8 = 0xffffffffu;
    ((struct o_100dea10_v281 *)eax)->f_0 = 0u;
    ((struct o_10142310_v12 *)((unsigned char *)((struct o_100dea10_v281 *)eax) - 8))->f_0 = 0u;
    ((struct o_10111f10_t3 *)((unsigned char *)((struct o_100dea10_v281 *)eax) - 4))->f_0 = 0u;
    if (ecx != 1u)
    {
        eax = (uintptr_t)(&((struct o_100dea10_v281 *)eax)->p_14);
        ecx = (uint32_t)ecx - 1u;
        goto L_100dea7c;
    }
    eax = (uintptr_t)(&((struct o_100dea10_v281 *)eax)->p_14);
    ecx = (uint32_t)ecx - 1u;
E_100dea91:;
    l_3000.f_0 = in_ebx;
    l_3004.f_0 = (uintptr_t)(&g_10361d24);
    l_3008.f_0 = (uintptr_t)(&g_10361d10);
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        l_3000.f_0 = in_ebx;
        l_2ffc.f_0 = in_edi;
        l_2ff8.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t2 = ((XI_AT(-12300) fn_1031201e((uintptr_t)(&g_10361d10), (uintptr_t)(&g_10361d24), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t3 = (uint32_t)(*out_edx);
    edx = t3;
    ebx = 0x100u;
    esi = (uintptr_t)(((struct o_n22092 *)&l_27ec.p_c));
    edi = t2;
L_100deab2:;
E_100deab2:;
    t4 = ((struct o_100dea10_v300 *)esi)->f_4;
    l_3004.f_0 = t4;
    l_3008.f_0 = (uint32_t)((uint32_t)((int8_t)((struct o_100dea10_v300 *)esi)->f_0));
    l_300c.f_0 = (uintptr_t)(&g_10361d08);
    l_3010.f_0 = edi;
    *out_ebx = (uint32_t)ebx;
    *out_eax = t4;
    *out_ecx = (uint32_t)((int8_t)((struct o_100dea10_v300 *)esi)->f_0);
    t5 = ((struct o_100dea10_v300 *)esi)->f_0;
    {
        l_3008.f_0 = (uint32_t)((uint32_t)((int8_t)t5));
        l_3004.f_0 = t4;
        l_3000.f_0 = l_3000.f_0;
        t6 = ((uint32_t)fn_10314d95(-12308, (*out_ecx), edi, (uintptr_t)(&g_10361d08), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, edi, (uintptr_t)(&g_10361d08)));
    }
    t7 = (*out_ecx);
    t8 = (uint32_t)(*out_edx);
    if (((uint32_t)ebx) != 1u)
    {
        edx = t8;
        ebx = ((uint32_t)ebx) - 1u;
        esi = (uintptr_t)(&((struct o_100dea10_v300 *)esi)->p_14);
        goto L_100deab2;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
E_100deace:;
    l_3004.f_0 = edi;
    *out_edi = edi;
    {
        l_3000.f_0 = l_3000.f_0;
        l_2ffc.f_0 = l_2ffc.f_0;
        (XI_AT(-12296) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)edi, (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    edx = (uintptr_t)(&l_13ec);
    ebp = 0x100u;
    loc_2ff0 = l_2ff0.f_0;
L_100deade:;
E_100deade:;
    if (((uint32_t)ebp) == 0u)
    {
        ecx = 0x3e8u;
        goto L_100debb7;
    }
E_100deaef:;
    eax = 0x3e8u;
    ecx = 0x3e8u;
    ebx = (uintptr_t)(((struct o_n22091 *)&l_27ec.p_10));
    esi = 0u;
L_100deaf6:;
E_100deaf6:;
    if ((*((uint32_t *)ebx)) != 0xffffffffu)
    {
        edi = *((uint32_t *)ebx);
    E_100deafd:;
        if (ecx != 0x3e8u)
        {
        E_100deb0b:;
            if (((int32_t)((uint32_t)edi)) >= ((int32_t)((struct o_n22091 *)&l_27ec.p_10)->a_0[(int32_t)((uint32_t)ecx)].f_0))
            {
            E_100deb1d:;
                if (eax == 0x3e8u)
                {
                    goto L_100deb30;
                }
            E_100deb24:;
                if (((int32_t)((uint32_t)edi)) >= ((int32_t)((struct o_n22091 *)&l_27ec.p_10)->a_0[(int32_t)((uint32_t)eax)].f_0))
                {
                    goto L_100deb32;
                }
            L_100deb30:;
            E_100deb30:;
                eax = esi;
            }
            else
            {
            E_100deb17:;
                eax = ecx;
                ecx = esi;
            }
        }
        else
        {
        E_100deb05:;
            eax = ecx;
            ecx = esi;
        }
    }
L_100deb32:;
E_100deb32:;
    if (((uint32_t)esi + 1u) < (uint32_t)loc_2ff0)
    {
        ebx = (uint32_t)ebx + 0x14u;
        esi = (uint32_t)esi + 1u;
        goto L_100deaf6;
    }
    ebp = loc_2ff0;
E_100deb3e:;
    if (eax == 0x3e8u)
    {
        goto L_100debb7;
    }
E_100deb45:;
    t9 = ((struct o_n22091 *)&l_27ec.p_10)->a_0[(int32_t)((uint32_t)ecx)].f_0;
    t10 = ((struct o_n22091 *)&l_27ec.p_10)->a_0[(int32_t)((uint32_t)eax)].f_0;
    ((struct o_100dea10_v360 *)edx)->f_c = (uint8_t)0u;
    ((struct o_100dea10_v360 *)edx)->f_10 = (uint32_t)(t10 + t9);
    t11 = (uintptr_t)(((unsigned char *)&l_27ec + ((int32_t)((uint32_t)ecx)) * XI_BY(20, 28)));
    ((struct o_100dea10_v360 *)edx)->f_0 = t11;
    ((struct o_n22092 *)&l_27ec.p_d)->a_0[(int32_t)((uint32_t)ecx)].f_0 = (uint8_t)0u;
    ((struct o_n22091 *)&l_27ec.p_10)->a_0[(int32_t)((uint32_t)ecx)].f_0 = 0xffffffffu;
    t12 = (uintptr_t)(((unsigned char *)&l_27ec + ((int32_t)((uint32_t)eax)) * XI_BY(20, 28)));
    ((struct o_100dea10_v360 *)edx)->f_4 = t12;
    ((struct o_n22092 *)&l_27ec.p_d)->a_0[(int32_t)((uint32_t)eax)].f_0 = (uint8_t)1u;
    ((struct o_n22091 *)&l_27ec.p_10)->a_0[(int32_t)((uint32_t)eax)].f_0 = 0xffffffffu;
    *(uintptr_t *)((unsigned char *)&l_27ec + XI_BY(0x8, 0xc) + ((int32_t)((uint32_t)ecx)) * XI_BY(20, 28)) = (uintptr_t)((struct o_100dea10_v360 *)edx);
    *(uintptr_t *)((unsigned char *)&l_27ec + XI_BY(0x8, 0xc) + ((int32_t)((uint32_t)eax)) * XI_BY(20, 28)) = (uintptr_t)((struct o_100dea10_v360 *)edx);
    l_2ff0.f_0 = (uint32_t)((uint32_t)ebp + 1u);
    edx = (uintptr_t)(&((struct o_100dea10_v360 *)edx)->p_14);
    loc_2ff0 = (uint32_t)ebp + 1u;
    ebp = (uint32_t)ebp + 1u;
    goto L_100deade;
L_100debb7:;
E_100debb7:;
    if ((*(uintptr_t *)((unsigned char *)&l_27ec + ((int32_t)((uint32_t)ecx)) * XI_BY(20, 28))) != 0)
    {
        edx = *(uintptr_t *)((unsigned char *)&l_27ec + ((int32_t)((uint32_t)ecx)) * XI_BY(20, 28));
        goto L_100debe5;
    }
    eax = (uint32_t)ecx * 0x14u;
E_100debc8:;
    if ((*(uint32_t *)&((uint8_t *)&l_27ec.p_4)[(int32_t)((uint32_t)eax)]) != 0u)
    {
        edx = *(uint32_t *)&((uint8_t *)&l_27ec.p_4)[(int32_t)((uint32_t)eax)];
        goto L_100debe5;
    }
    edx = *(uint32_t *)&((uint8_t *)&l_27ec.p_4)[(int32_t)((uint32_t)eax)];
E_100debd3:;
    l_2bec.a_0[(int32_t)((uint32_t)ecx)].f_0_4 = 1u;
    l_2fec.a_0[(int32_t)((uint32_t)ecx)].f_0_4 = 1u;
    eax = 1u;
L_100dec55:;
E_100dec55:;
    l_3004.f_0 = (uintptr_t)(&g_10361d04);
    l_3008.f_0 = (uintptr_t)(&g_10361d10);
    *out_eax = eax;
    {
        l_3000.f_0 = l_3000.f_0;
        l_2ffc.f_0 = l_2ffc.f_0;
        l_2ff8.f_0 = l_2ff8.f_0;
        pnx_callee_eax = (*out_eax);
        t18 = ((XI_AT(-12300) fn_1031201e((uintptr_t)(&g_10361d10), (uintptr_t)(&g_10361d04), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    l_2ff0.f_0 = (uintptr_t)(((struct o_n22092 *)&l_27ec.p_c));
    ebx = l_3000.f_0;
    ebp = 0u;
    edi = t18;
    loc_2ff0 = (uintptr_t)(((struct o_n22092 *)&l_27ec.p_c));
L_100dec77:;
E_100dec77:;
    t19 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)&l_2bec + ((int32_t)((uint32_t)ebp))));
    l_3000.f_0 = t19;
    t20 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)&l_2fec + ((int32_t)((uint32_t)ebp))));
    l_3004.f_0 = t20;
    l_3008.f_0 = (uint32_t)((uint32_t)((int8_t)(*((uint8_t *)loc_2ff0))));
    l_300c.f_0 = (uintptr_t)(&g_10361cf8);
    l_3010.f_0 = edi;
    *out_ebx = ebx;
    *out_ecx = (uintptr_t)((uint8_t *)loc_2ff0);
    t21 = *((uint8_t *)loc_2ff0);
    {
        l_3008.f_0 = (uint32_t)((uint32_t)((int8_t)t21));
        l_3004.f_0 = t20;
        l_3000.f_0 = t19;
        ((uint32_t)fn_10314d95(-12308, (*out_ecx), edi, (uintptr_t)(&g_10361cf8), (*out_ebx), (*out_edi), (uint32_t)((int8_t)t21), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, edi, (uintptr_t)(&g_10361cf8)));
    }
    t22 = (uint32_t)(*out_ecx);
    t23 = (uint32_t)(*out_edx);
    if ((*(uint32_t *)&(*(uint8_t *)((unsigned char *)&l_2bec + ((int32_t)((uint32_t)ebp))))) == 0u)
    {
        eax = *(uint32_t *)&(*(uint8_t *)((unsigned char *)&l_2bec + ((int32_t)((uint32_t)ebp))));
        ecx = t22;
        edx = t23;
        loc_2ff0 = l_2ff0.f_0;
        goto L_100decd0;
    }
    ecx = t22;
    edx = t23;
    esi = 0u;
    loc_2ff0 = l_2ff0.f_0;
L_100deca7:;
E_100deca7:;
    l_3000.f_0 = esi;
    t24 = (uint8_t *)(((unsigned char *)&l_2fec + ((int32_t)((uint32_t)ebp))));
    l_3004.f_0 = (uintptr_t)t24;
    *out_eax = (uintptr_t)t24;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t25 = (bitstream_get_bit(t24, esi, &pnx_callee_eax), pnx_callee_eax);
    }
    t26 = (*out_ecx);
    t27 = (*out_edx);
    l_3008.f_0 = (uint32_t)((uint32_t)((int8_t)t25));
    l_300c.f_0 = (uintptr_t)(&g_10361cf4);
    l_3010.f_0 = edi;
    *out_ebx = ebx;
    *out_ecx = t26;
    {
        l_3008.f_0 = (uint32_t)((uint32_t)((int8_t)t25));
        l_3004.f_0 = l_3004.f_0;
        l_3000.f_0 = l_3000.f_0;
        ((uint32_t)fn_10314d95(-12308, (*out_ecx), edi, (uintptr_t)(&g_10361cf4), (*out_ebx), (*out_edi), t27, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, edi, (uintptr_t)(&g_10361cf4)));
    }
    t28 = (uint32_t)(*out_ecx);
    t29 = (uint32_t)(*out_edx);
    if (((uint32_t)esi + 1u) < (*(uint32_t *)&(*(uint8_t *)((unsigned char *)&l_2bec + ((int32_t)((uint32_t)ebp))))))
    {
        ecx = t28;
        edx = t29;
        esi = (uint32_t)esi + 1u;
        loc_2ff0 = l_2ff0.f_0;
        goto L_100deca7;
    }
    eax = *(uint32_t *)&(*(uint8_t *)((unsigned char *)&l_2bec + ((int32_t)((uint32_t)ebp))));
    ecx = t28;
    edx = t29;
    loc_2ff0 = l_2ff0.f_0;
L_100decd0:;
E_100decd0:;
    l_3000.f_0 = (uintptr_t)(&g_10350e4c);
    l_3004.f_0 = edi;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_2ffc.f_0 = l_2ffc.f_0;
        l_2ff8.f_0 = l_2ff8.f_0;
        l_2ff4.f_0 = l_2ff4.f_0;
        t30 = ((uint32_t)fn_10314d95(-12296, (*out_ecx), edi, (uintptr_t)(&g_10350e4c), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, edi, (uintptr_t)(&g_10350e4c)));
    }
    t31 = (uint32_t)(*out_ecx);
    t32 = (uint32_t)l_2ff0.f_0 + 0x14u;
    l_2ff0.f_0 = t32;
    if ((((uint32_t)ebp) + 4u) < 0x400u)
    {
        ebp = ((uint32_t)ebp) + 4u;
        loc_2ff0 = t32;
        goto L_100dec77;
    }
    eax = t30;
    ecx = t31;
    edx = t32;
E_100decf4:;
    l_3000.f_0 = edi;
    *out_edi = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_2ffc.f_0 = l_2ffc.f_0;
        l_2ff8.f_0 = l_2ff8.f_0;
        t33 = (uint32_t)(XI_AT(-12292) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)edi, (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    t34 = (uint32_t)(*out_ecx);
    t35 = (uint32_t)(*out_edx);
    eax = t33;
    ecx = t34;
    edx = t35;
    ebp = (uintptr_t)(((struct o_n22092 *)&l_27ec.p_c));
    esi = 0u;
L_100ded0d:;
E_100ded0d:;
    l_3000.f_0 = arg1;
    l_3004.f_0 = 1u;
    l_3008.f_0 = 1u;
    l_300c.f_0 = ebp;
    *out_eax = eax;
    {
        l_2ffc.f_0 = l_2ffc.f_0;
        l_2ff8.f_0 = l_2ff8.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t36 = ((XI_AT(-12304) fn_103122d6(ebp, 1u, 1u, arg1, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t37 = (uint32_t)(*out_edx);
    l_3010.f_0 = arg1;
    l_3014.f_0 = 1u;
    l_3018.f_0 = 4u;
    t38 = (uintptr_t)(((unsigned char *)&l_2fec + ((int32_t)((uint32_t)esi))));
    l_301c.f_0 = t38;
    *out_ecx = t38;
    {
        l_300c.f_0 = l_300c.f_0;
        l_3008.f_0 = 1u;
        pnx_callee_eax = (*out_eax);
        *out_edx = t37;
        t39 = ((XI_AT(-12320) fn_103122d6(t38, 4u, 1u, arg1, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t40 = (uint32_t)(*out_ecx);
    l_3020.f_0 = arg1;
    l_3024.f_0 = 1u;
    l_3028.f_0 = 4u;
    t41 = (uintptr_t)(((unsigned char *)&l_2bec + ((int32_t)((uint32_t)esi))));
    l_302c.f_0 = t41;
    *out_ecx = t40;
    {
        l_301c.f_0 = l_301c.f_0;
        l_3018.f_0 = 4u;
        pnx_callee_eax = (*out_eax);
        *out_edx = t41;
        t42 = ((XI_AT(-12336) fn_103122d6(t41, 4u, 1u, arg1, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t43 = (uint32_t)(*out_ecx);
    t44 = (uint32_t)(*out_edx);
    if (((uint32_t)esi + 4u) < 0x400u)
    {
        eax = t42;
        ecx = t43;
        edx = t44;
        ebp = (uint32_t)ebp + 0x14u;
        esi = (uint32_t)esi + 4u;
        goto L_100ded0d;
    }
    eax = t42;
    ecx = t43;
    edx = t44;
E_100ded4a:;
    l_3000.f_0 = (uintptr_t)(&g_10361d04);
    l_3004.f_0 = (uintptr_t)(&g_10361d10);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_2ffc.f_0 = l_2ffc.f_0;
        l_2ff8.f_0 = l_2ff8.f_0;
        l_2ff4.f_0 = l_2ff4.f_0;
        pnx_callee_eax = (*out_eax);
        t45 = ((XI_AT(-12296) fn_1031201e((uintptr_t)(&g_10361d10), (uintptr_t)(&g_10361d04), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t46 = (uint32_t)(*out_ecx);
    t47 = (*out_edx);
    l_3008.f_0 = (uintptr_t)(&g_10361cd8);
    l_300c.f_0 = t45;
    *out_ebx = ebx;
    *out_ecx = t46;
    {
        l_3004.f_0 = (uintptr_t)(&g_10361d10);
        l_3000.f_0 = (uintptr_t)(&g_10361d04);
        l_2ffc.f_0 = l_2ffc.f_0;
        ((uint32_t)fn_10314d95(-12304, (*out_ecx), t45, (uintptr_t)(&g_10361cd8), (*out_ebx), (*out_edi), t47, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, t45, (uintptr_t)(&g_10361cd8)));
    }
    t48 = (*out_ecx);
    t49 = (uint32_t)(*out_edx);
    ecx = t48;
    edx = t49;
    ebp = (uintptr_t)(((struct o_n22092 *)&l_27ec.p_c));
    esi = t45;
    edi = 0u;
L_100ded72:;
E_100ded72:;
    l_3000.f_0 = (uint32_t)((uint32_t)((int8_t)((struct o_100dea10_v576 *)ebp)->f_0));
    l_3004.f_0 = (uintptr_t)(&g_10361cf4);
    l_3008.f_0 = esi;
    *out_ebx = ebx;
    *out_eax = (uint32_t)((int8_t)((struct o_100dea10_v576 *)ebp)->f_0);
    t50 = ((struct o_100dea10_v576 *)ebp)->f_0;
    {
        l_3000.f_0 = (uint32_t)((uint32_t)((int8_t)t50));
        l_2ffc.f_0 = l_2ffc.f_0;
        l_2ff8.f_0 = l_2ff8.f_0;
        t51 = ((uint32_t)fn_10314d95(-12300, (*out_ecx), esi, (uintptr_t)(&g_10361cf4), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_10361cf4)));
    }
    t52 = (*out_edx);
    t53 = (uint32_t)((int8_t)l_2fec.a_0[(int32_t)((uint32_t)edi)].f_0_1);
    l_300c.f_0 = t53;
    l_3010.f_0 = (uintptr_t)(&g_10361cf4);
    l_3014.f_0 = esi;
    *out_ebx = ebx;
    *out_ecx = t53;
    {
        l_300c.f_0 = t53;
        l_3008.f_0 = l_3008.f_0;
        l_3004.f_0 = (uintptr_t)(&g_10361cf4);
        t54 = ((uint32_t)fn_10314d95(-12312, (*out_ecx), esi, (uintptr_t)(&g_10361cf4), (*out_ebx), (*out_edi), t52, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_10361cf4)));
    }
    t55 = (uint32_t)(*out_ecx);
    t56 = (uint32_t)((int8_t)((struct o_10023290_v25 *)((unsigned char *)&l_2fec.a_0[0].f_0_4 + 1))->a_0[(int32_t)((uint32_t)edi)].f_0);
    l_3018.f_0 = t56;
    l_301c.f_0 = (uintptr_t)(&g_10361cf4);
    l_3020.f_0 = esi;
    *out_ebx = ebx;
    *out_ecx = t55;
    {
        l_3018.f_0 = t56;
        l_3014.f_0 = l_3014.f_0;
        l_3010.f_0 = (uintptr_t)(&g_10361cf4);
        ((uint32_t)fn_10314d95(-12324, (*out_ecx), esi, (uintptr_t)(&g_10361cf4), (*out_ebx), (*out_edi), t56, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_10361cf4)));
    }
    t57 = (*out_ecx);
    t58 = (*out_edx);
    t59 = (uint32_t)((int8_t)((struct o_10023290_v25 *)((unsigned char *)&l_2fec.a_0[0].f_0_4 + 2))->a_0[(int32_t)((uint32_t)edi)].f_0);
    l_3024.f_0 = t59;
    l_3028.f_0 = (uintptr_t)(&g_10361cf4);
    l_302c.f_0 = esi;
    *out_ebx = ebx;
    *out_eax = t59;
    {
        l_3024.f_0 = t59;
        l_3020.f_0 = l_3020.f_0;
        l_301c.f_0 = (uintptr_t)(&g_10361cf4);
        t60 = ((uint32_t)fn_10314d95(-12336, (*out_ecx), esi, (uintptr_t)(&g_10361cf4), (*out_ebx), (*out_edi), t58, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_10361cf4)));
    }
    t61 = (*out_edx);
    t62 = (uint32_t)((int8_t)((struct o_10023290_v25 *)((unsigned char *)&l_2fec.a_0[0].f_0_4 + 3))->a_0[(int32_t)((uint32_t)edi)].f_0);
    l_3030.f_0 = t62;
    l_3034.f_0 = (uintptr_t)(&g_10361cf4);
    l_3038.f_0 = esi;
    *out_ebx = ebx;
    *out_ecx = t62;
    {
        l_3030.f_0 = t62;
        l_302c.f_0 = l_302c.f_0;
        l_3028.f_0 = (uintptr_t)(&g_10361cf4);
        t63 = ((uint32_t)fn_10314d95(-12348, (*out_ecx), esi, (uintptr_t)(&g_10361cf4), (*out_ebx), (*out_edi), t61, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_10361cf4)));
    }
    t64 = (uint32_t)(*out_ecx);
    t65 = (uint32_t)((int8_t)l_2bec.a_0[(int32_t)((uint32_t)edi)].f_0_1);
    l_303c.f_0 = t65;
    l_3040.f_0 = (uintptr_t)(&g_10361cf4);
    l_3044.f_0 = esi;
    *out_ebx = ebx;
    *out_ecx = t64;
    {
        l_303c.f_0 = t65;
        l_3038.f_0 = l_3038.f_0;
        l_3034.f_0 = (uintptr_t)(&g_10361cf4);
        ((uint32_t)fn_10314d95(-12360, (*out_ecx), esi, (uintptr_t)(&g_10361cf4), (*out_ebx), (*out_edi), t65, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_10361cf4)));
    }
    t66 = (*out_ecx);
    t67 = (*out_edx);
    t68 = (uint32_t)((int8_t)((struct o_10023290_v25 *)((unsigned char *)&l_2bec.a_0[0].f_0_4 + 1))->a_0[(int32_t)((uint32_t)edi)].f_0);
    l_3000.f_0 = t68;
    l_3004.f_0 = (uintptr_t)(&g_10361cf4);
    l_3008.f_0 = esi;
    *out_ebx = ebx;
    *out_eax = t68;
    {
        l_3000.f_0 = t68;
        l_2ffc.f_0 = l_2ffc.f_0;
        l_2ff8.f_0 = l_2ff8.f_0;
        t69 = ((uint32_t)fn_10314d95(-12300, (*out_ecx), esi, (uintptr_t)(&g_10361cf4), (*out_ebx), (*out_edi), t67, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_10361cf4)));
    }
    t70 = (*out_edx);
    t71 = (uint32_t)((int8_t)((struct o_10023290_v25 *)((unsigned char *)&l_2bec.a_0[0].f_0_4 + 2))->a_0[(int32_t)((uint32_t)edi)].f_0);
    l_300c.f_0 = t71;
    l_3010.f_0 = (uintptr_t)(&g_10361cf4);
    l_3014.f_0 = esi;
    *out_ebx = ebx;
    *out_ecx = t71;
    {
        l_300c.f_0 = t71;
        l_3008.f_0 = l_3008.f_0;
        l_3004.f_0 = (uintptr_t)(&g_10361cf4);
        t72 = ((uint32_t)fn_10314d95(-12312, (*out_ecx), esi, (uintptr_t)(&g_10361cf4), (*out_ebx), (*out_edi), t70, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_10361cf4)));
    }
    t73 = (uint32_t)(*out_ecx);
    t74 = (uint32_t)((int8_t)((struct o_10023290_v25 *)((unsigned char *)&l_2bec.a_0[0].f_0_4 + 3))->a_0[(int32_t)((uint32_t)edi)].f_0);
    l_3018.f_0 = t74;
    l_301c.f_0 = (uintptr_t)(&g_10361cd0);
    l_3020.f_0 = esi;
    *out_ebx = ebx;
    *out_ecx = t73;
    {
        l_3018.f_0 = t74;
        l_3014.f_0 = l_3014.f_0;
        l_3010.f_0 = (uintptr_t)(&g_10361cf4);
        ((uint32_t)fn_10314d95(-12324, (*out_ecx), esi, (uintptr_t)(&g_10361cd0), (*out_ebx), (*out_edi), t74, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_10361cd0)));
    }
    t75 = (*out_ecx);
    t76 = (uint32_t)(*out_edx);
    if ((((uint32_t)edi) + 1u) < 0xffu)
    {
        ecx = t75;
        edx = t76;
        ebp = (uintptr_t)(&((struct o_100dea10_v576 *)ebp)->p_14);
        edi = ((uint32_t)edi) + 1u;
        goto L_100ded72;
    }
    edx = t76;
    edi = ((uint32_t)edi) + 1u;
E_100dee2c:;
    t77 = (uint32_t)((int8_t)((struct o_n22092 *)&l_27ec.p_c)->a_0[(int32_t)((uint32_t)edi)].f_0);
    l_3000.f_0 = t77;
    l_3004.f_0 = (uintptr_t)(&g_10361cf4);
    l_3008.f_0 = esi;
    *out_ebx = ebx;
    *out_eax = ((uint32_t)edi) * 5u;
    *out_ecx = t77;
    {
        l_3000.f_0 = t77;
        l_2ffc.f_0 = l_2ffc.f_0;
        l_2ff8.f_0 = l_2ff8.f_0;
        t78 = ((uint32_t)fn_10314d95(-12300, (*out_ecx), esi, (uintptr_t)(&g_10361cf4), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_10361cf4)));
    }
    t79 = (uint32_t)(*out_ecx);
    t80 = (uint32_t)((int8_t)l_2fec.a_0[(int32_t)((uint32_t)edi)].f_0_1);
    l_300c.f_0 = t80;
    l_3010.f_0 = (uintptr_t)(&g_10361cf4);
    l_3014.f_0 = esi;
    *out_ebx = ebx;
    *out_ecx = t79;
    {
        l_300c.f_0 = t80;
        l_3008.f_0 = l_3008.f_0;
        l_3004.f_0 = (uintptr_t)(&g_10361cf4);
        ((uint32_t)fn_10314d95(-12312, (*out_ecx), esi, (uintptr_t)(&g_10361cf4), (*out_ebx), (*out_edi), t80, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_10361cf4)));
    }
    t81 = (*out_ecx);
    t82 = (*out_edx);
    t83 = (uint32_t)((int8_t)((struct o_10023290_v25 *)((unsigned char *)&l_2fec.a_0[0].f_0_4 + 1))->a_0[(int32_t)((uint32_t)edi)].f_0);
    l_3018.f_0 = t83;
    l_301c.f_0 = (uintptr_t)(&g_10361cf4);
    l_3020.f_0 = esi;
    *out_ebx = ebx;
    *out_eax = t83;
    {
        l_3018.f_0 = t83;
        l_3014.f_0 = l_3014.f_0;
        l_3010.f_0 = (uintptr_t)(&g_10361cf4);
        t84 = ((uint32_t)fn_10314d95(-12324, (*out_ecx), esi, (uintptr_t)(&g_10361cf4), (*out_ebx), (*out_edi), t82, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_10361cf4)));
    }
    t85 = (*out_edx);
    t86 = (uint32_t)((int8_t)((struct o_10023290_v25 *)((unsigned char *)&l_2fec.a_0[0].f_0_4 + 2))->a_0[(int32_t)((uint32_t)edi)].f_0);
    l_3024.f_0 = t86;
    l_3028.f_0 = (uintptr_t)(&g_10361cf4);
    l_302c.f_0 = esi;
    *out_ebx = ebx;
    *out_ecx = t86;
    {
        l_3024.f_0 = t86;
        l_3020.f_0 = l_3020.f_0;
        l_301c.f_0 = (uintptr_t)(&g_10361cf4);
        t87 = ((uint32_t)fn_10314d95(-12336, (*out_ecx), esi, (uintptr_t)(&g_10361cf4), (*out_ebx), (*out_edi), t85, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_10361cf4)));
    }
    t88 = (uint32_t)(*out_ecx);
    t89 = (uint32_t)((int8_t)((struct o_10023290_v25 *)((unsigned char *)&l_2fec.a_0[0].f_0_4 + 3))->a_0[(int32_t)((uint32_t)edi)].f_0);
    l_3030.f_0 = t89;
    l_3034.f_0 = (uintptr_t)(&g_10361cf4);
    l_3038.f_0 = esi;
    *out_ebx = ebx;
    *out_ecx = t88;
    {
        l_3030.f_0 = t89;
        l_302c.f_0 = l_302c.f_0;
        l_3028.f_0 = (uintptr_t)(&g_10361cf4);
        ((uint32_t)fn_10314d95(-12348, (*out_ecx), esi, (uintptr_t)(&g_10361cf4), (*out_ebx), (*out_edi), t89, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_10361cf4)));
    }
    t90 = (*out_ecx);
    t91 = (*out_edx);
    t92 = (uint32_t)((int8_t)l_2bec.a_0[(int32_t)((uint32_t)edi)].f_0_1);
    l_303c.f_0 = t92;
    l_3040.f_0 = (uintptr_t)(&g_10361cf4);
    l_3044.f_0 = esi;
    *out_ebx = ebx;
    *out_eax = t92;
    {
        l_303c.f_0 = t92;
        l_3038.f_0 = l_3038.f_0;
        l_3034.f_0 = (uintptr_t)(&g_10361cf4);
        t93 = ((uint32_t)fn_10314d95(-12360, (*out_ecx), esi, (uintptr_t)(&g_10361cf4), (*out_ebx), (*out_edi), t91, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_10361cf4)));
    }
    t94 = (*out_edx);
    t95 = (uint32_t)((int8_t)((struct o_10023290_v25 *)((unsigned char *)&l_2bec.a_0[0].f_0_4 + 1))->a_0[(int32_t)((uint32_t)edi)].f_0);
    l_3000.f_0 = t95;
    l_3004.f_0 = (uintptr_t)(&g_10361cf4);
    l_3008.f_0 = esi;
    *out_ebx = ebx;
    *out_ecx = t95;
    {
        l_3000.f_0 = t95;
        l_2ffc.f_0 = l_2ffc.f_0;
        l_2ff8.f_0 = l_2ff8.f_0;
        t96 = ((uint32_t)fn_10314d95(-12300, (*out_ecx), esi, (uintptr_t)(&g_10361cf4), (*out_ebx), (*out_edi), t94, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_10361cf4)));
    }
    t97 = (uint32_t)(*out_ecx);
    t98 = (uint32_t)((int8_t)((struct o_10023290_v25 *)((unsigned char *)&l_2bec.a_0[0].f_0_4 + 2))->a_0[(int32_t)((uint32_t)edi)].f_0);
    l_300c.f_0 = t98;
    l_3010.f_0 = (uintptr_t)(&g_10361cf4);
    l_3014.f_0 = esi;
    *out_ebx = ebx;
    *out_ecx = t97;
    {
        l_300c.f_0 = t98;
        l_3008.f_0 = l_3008.f_0;
        l_3004.f_0 = (uintptr_t)(&g_10361cf4);
        ((uint32_t)fn_10314d95(-12312, (*out_ecx), esi, (uintptr_t)(&g_10361cf4), (*out_ebx), (*out_edi), t98, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_10361cf4)));
    }
    t99 = (uint32_t)(*out_ecx);
    t100 = (*out_edx);
    t101 = (uint32_t)((int8_t)((struct o_10023290_v25 *)((unsigned char *)&l_2bec.a_0[0].f_0_4 + 3))->a_0[(int32_t)((uint32_t)edi)].f_0);
    l_3018.f_0 = t101;
    l_301c.f_0 = (uintptr_t)(&g_10361cc8);
    l_3020.f_0 = esi;
    *out_ebx = ebx;
    *out_eax = t101;
    *out_ecx = t99;
    {
        l_3018.f_0 = t101;
        l_3014.f_0 = l_3014.f_0;
        l_3010.f_0 = (uintptr_t)(&g_10361cf4);
        t102 = ((uint32_t)fn_10314d95(-12324, (*out_ecx), esi, (uintptr_t)(&g_10361cc8), (*out_ebx), (*out_edi), t100, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_10361cc8)));
    }
    t103 = (*out_ecx);
    t104 = (*out_edx);
    l_3024.f_0 = esi;
    *out_edi = (uint32_t)edi;
    {
        l_3020.f_0 = l_3020.f_0;
        l_301c.f_0 = (uintptr_t)(&g_10361cc8);
        (XI_AT(-12328) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), t104, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    t105 = (uint32_t)(*out_edx);
    *out_ebx = ebx;
    *out_esi = l_2ff8.f_0;
    *out_edi = l_2ffc.f_0;
    *out_ebp = l_2ff4.f_0;
    *out_edx = t105;
    return 1u;
L_100debe5:;
E_100debe5:;
    ebx = (uintptr_t)(((unsigned char *)&l_27ec + XI_BY(0x8, 0xc)));
    edi = 0u;
L_100debee:;
E_100debee:;
    if ((*((uint32_t *)ebx)) == 0u)
    {
        esi = 0x20u;
    }
    else
    {
        eax = (uintptr_t)(((struct o_10003640_1 *)((unsigned char *)((uint32_t *)ebx) - 8)));
        ecx = *((uint32_t *)ebx);
    E_100debfc:;
        ebp = ebx;
        esi = 0x20u;
    L_100debfe:;
    E_100debfe:;
        if (esi == 0)
        {
        E_100dec02:;
            *(uint32_t *)&(*(uint8_t *)((unsigned char *)&l_2bec + ((int32_t)((uint32_t)edi)))) = 0x2710u;
        }
    E_100dec0d:;
        t13 = ((uint32_t)edx & 0xffffff00u) | ((struct o_100dea10_v900 *)eax)->f_d;
        l_3004.f_0 = t13;
        l_3008.f_0 = (uint32_t)((uint32_t)esi - 1u);
        t14 = (uint8_t *)(((unsigned char *)&l_2fec + ((int32_t)((uint32_t)edi))));
        l_300c.f_0 = (uintptr_t)t14;
        *out_ebx = ebx;
        bitstream_put_bit(t14, (uint32_t)esi - 1u, t13);
        t15 = (*out_edx);
        if ((*((struct o_1002a3b0_v618 **)ebp))->f_8 != 0u)
        {
            eax = (uintptr_t)(*((struct o_1002a3b0_v618 **)ebp));
            ecx = (*((struct o_1002a3b0_v618 **)ebp))->f_8;
            edx = t15;
            ebp = (uintptr_t)(&(*((struct o_1002a3b0_v618 **)ebp))->f_8);
            esi = (uint32_t)esi - 1u;
            goto L_100debfe;
        }
        edx = t15;
        esi = (uint32_t)esi - 1u;
    }
E_100dec2d:;
    t16 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)&l_2fec + ((int32_t)((uint32_t)edi))));
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)&l_2bec + ((int32_t)((uint32_t)edi)))) = (uint32_t)(0x20u - (uint32_t)esi);
    t17 = t16 >> ((uint32_t)esi & 0x1fu);
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)&l_2fec + ((int32_t)((uint32_t)edi)))) = t17;
    if ((((uint32_t)edi) + 4u) < 0x400u)
    {
        ebx = (uint32_t)ebx + 0x14u;
        edi = ((uint32_t)edi) + 4u;
        goto L_100debee;
    }
    eax = 0x20u - (uint32_t)esi;
    ecx = esi;
    goto L_100dec55;
    return 0u;
}

#undef fn_10314d95
#undef l_13e4
#undef l_13ec
#undef l_27ec
#undef l_2bec
#undef l_2fec
#undef l_2ff0
#undef l_2ff4
#undef l_2ff8
#undef l_2ffc
#undef l_3000
#undef l_3004
#undef l_3008
#undef l_300c
#undef l_3010
#undef l_3014
#undef l_3018
#undef l_301c
#undef l_3020
#undef l_3024
#undef l_3028
#undef l_302c
#undef l_3030
#undef l_3034
#undef l_3038
#undef l_303c
#undef l_3040
#undef l_3044

/* the judge's shim includes this file and calls it with 32-bit words */
#define huffman_debug_dump_buffer_table(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a13) huffman_debug_dump_buffer_table(((a0) == 0x100dea4du ? 1u : (a0) == 0x100dea70u ? 2u : (a0) == 0x100dea7cu ? 3u : (a0) == 0x100dea91u ? 4u : (a0) == 0x100deab2u ? 5u : (a0) == 0x100deaceu ? 6u : (a0) == 0x100deadeu ? 7u : (a0) == 0x100deaefu ? 8u : (a0) == 0x100deaf6u ? 9u : (a0) == 0x100deafdu ? 10u : (a0) == 0x100deb05u ? 11u : (a0) == 0x100deb0bu ? 12u : (a0) == 0x100deb17u ? 13u : (a0) == 0x100deb1du ? 14u : (a0) == 0x100deb24u ? 15u : (a0) == 0x100deb30u ? 16u : (a0) == 0x100deb32u ? 17u : (a0) == 0x100deb3eu ? 18u : (a0) == 0x100deb45u ? 19u : (a0) == 0x100debb7u ? 20u : (a0) == 0x100debc8u ? 21u : (a0) == 0x100debd3u ? 22u : (a0) == 0x100debe5u ? 23u : (a0) == 0x100debeeu ? 24u : (a0) == 0x100debfcu ? 25u : (a0) == 0x100debfeu ? 26u : (a0) == 0x100dec02u ? 27u : (a0) == 0x100dec0du ? 28u : (a0) == 0x100dec2du ? 29u : (a0) == 0x100dec55u ? 30u : (a0) == 0x100dec77u ? 31u : (a0) == 0x100deca7u ? 32u : (a0) == 0x100decd0u ? 33u : (a0) == 0x100decf4u ? 34u : (a0) == 0x100ded0du ? 35u : (a0) == 0x100ded4au ? 36u : (a0) == 0x100ded72u ? 37u : (a0) == 0x100dee2cu ? 38u : 0u), (uintptr_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
