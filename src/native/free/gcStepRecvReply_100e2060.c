/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e2060 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "gcStepRecvReply_100e2060.h"
#include "FFWCaDecodeReplyBlock_V100_101061b0.h"
#include "FFWCaDecodeReplyUserMessageInfo_10106eb0.h"
#include "FFWCa_format_linkshell_tags_10107370.h"
#include "gcCacheIsBusy_100e1b50.h"
#include "gcStepRecvReply_inner_step_10106de0.h"
#include "gcStepRecvReply_inner_step_a_10106cd0.h"
#include "gcStepRecvReply_inner_step_b_100d9320.h"
#include "net_packet_decrypt_100e2860.h"
#include "ntCacheCheckStatus_100d92a0.h"
#include "ntCacheGetPacket_100d8aa0.h"
#include "ntCacheReleasePacket_100d8ae0.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uint32_t gcStepRecvReply(uint32_t pnx_entry, uintptr_t arg1, struct o_100e2060_2 *arg2, struct o_100e2060_3 *arg3, uint32_t in_df, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-704)))
#define l_2bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-700)))
#define l_2b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-696)))
#define l_2b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-692)))
#define l_2b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-688)))
#define l_2ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-684)))
#define l_2a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-680)))
#define l_2a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-676)))
#define l_2a0 (*(struct o_n23136 **)(uintptr_t)(xi_my + (-672)))
#define l_29c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-668)))
#define l_298 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-664)))
#define l_294 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-660)))
#define l_290 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-656)))
#define l_28c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-652)))
#define l_288 (*(struct o_1006bba0_0 *)(uintptr_t)(xi_my + (-648)))
#define l_280 (*(struct o_10239720_v3263 *)(uintptr_t)(xi_my + (-640)))
#define l_27c (*(uint16_t *)(uintptr_t)(xi_my + (-636)))
#define l_27a (*(uint16_t *)(uintptr_t)(xi_my + (-634)))
#define l_278 (*(uint16_t *)(uintptr_t)(xi_my + (-632)))
#define l_276 (*(uint16_t *)(uintptr_t)(xi_my + (-630)))
#define l_271 (*(uint8_t *)(uintptr_t)(xi_my + (-625)))
#define l_270 (*(uintptr_t *)(uintptr_t)(xi_my + (-624)))
#define l_26c (*(struct o_100e2060_v1176 **)(uintptr_t)(xi_my + (-620)))
#define l_268 (*(struct o_n23137 *)(uintptr_t)(xi_my + (-616)))
#define l_1e4 (*(struct o_100e2060_v1443 *)(uintptr_t)(xi_my + (-484)))
#define l_19c (*(struct o_100e2060_v1185 *)(uintptr_t)(xi_my + (-412)))
#else
    struct o_100013c0_t3 l_2c0;
    struct o_10005a40_v6732 l_2bc;
    struct o_10005a40_v6732 l_2b8;
    struct o_10005a40_v6732 l_2b4;
    struct o_10005a40_v6732 l_2b0;
    struct o_10005a40_v6732 l_2ac;
    struct o_10005a40_v6732 l_2a8;
    struct o_10005a40_v6732 l_2a4;
    struct o_n23136 *l_2a0;
    struct o_10005a40_v6732 l_29c;
    struct o_100013c0_t3 l_298;
    struct o_100013c0_t3 l_294;
    struct o_100013c0_t3 l_290;
    struct o_100013c0_t3 l_28c;
    struct o_1006bba0_0 l_288;
    struct o_10239720_v3263 l_280;
    uint16_t l_27c;
    uint16_t l_27a;
    uint16_t l_278;
    uint16_t l_276;
    uint8_t l_271;
    uintptr_t l_270;
    struct o_100e2060_v1176 *l_26c;
    struct o_n23137 l_268;
    struct o_100e2060_v1443 l_1e4;
    struct o_100e2060_v1185 l_19c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_26c;
    uint32_t loc_290;
    uint32_t loc_294;
    uint32_t loc_298;
    uintptr_t loc_29c;
    struct o_100e2060_v917 *t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uint32_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
    uintptr_t t114;
    struct o_100e2060_v917 *t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uint32_t t119;
    uint32_t t12;
    struct o_100e2060_v917 *t120;
    uintptr_t t121;
    uintptr_t t122;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t t49;
    struct o_100e2060_v917 *t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uint32_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uint32_t t65;
    uint32_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uint32_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uint32_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uint32_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uint32_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uint32_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uint32_t t93;
    uint32_t t94;
    struct o_100e2060_v917 *t95;
    uintptr_t t96;
    uintptr_t t97;
    uint32_t t98;
    uintptr_t t99;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_298.f_0;
            in_ebp = l_294.f_0;
            in_ebx = l_290.f_0;
            *out_ebp = l_294.f_0;
            *out_ebx = l_290.f_0;
            *out_esi = l_298.f_0;
            goto E_100e207b;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_100e2088;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_100e2093;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_100e209b;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            zf = in_zf;
            loc_26c = (uintptr_t)l_26c;
            goto E_100e20ac;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_100e20b8;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_100e20ca;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_100e20d5;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_100e20e7;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_100e20f2;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_100e20fa;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_100e2100;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_100e2125;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_100e2128;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_100e216e;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_100e2171;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2178;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2184;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e218b;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e219a;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e21a0;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e21ad;
        case 23:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e21b9;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e21bf;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e21c7;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e21d6;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e21d8;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e21e2;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e21e9;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e21eb;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e21f5;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2207;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2211;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e221b;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2230;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2242;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2259;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2268;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2274;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e227b;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            goto E_100e2287;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e22a7;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e22b8;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e22c2;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e22d4;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e22e3;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e22f5;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2303;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e231a;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e232e;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2333;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2345;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2353;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e236a;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e237e;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2383;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2393;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e23ba;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e23c6;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e23c9;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e23d7;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e23e1;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e23ef;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e23fe;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2406;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e240d;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            goto E_100e242a;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e244c;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2454;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            goto E_100e248c;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e24a3;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e24af;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e24b7;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e24c1;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e24cf;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e24e5;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e24f4;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e24fc;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2503;
        case 80:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e250d;
        case 81:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2514;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2533;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2536;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2542;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2555;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e255f;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            goto E_100e2577;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            goto E_100e2587;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e25b5;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e25c1;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e25c9;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e25eb;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e25fb;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2603;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2606;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2622;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2627;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e262e;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2666;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2672;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e267b;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e268a;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e268e;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2697;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e269b;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e26a9;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e26b0;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e26b6;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e26c3;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e26ca;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e26cf;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e26de;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e26ed;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e26fa;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2706;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2709;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2714;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2719;
        case 119:
            ecx = (*out_ecx);
            ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2722;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e273d;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2742;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            zf = in_zf;
            goto E_100e2756;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2775;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2781;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2784;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e278c;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e2792;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e27a9;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            loc_26c = (uintptr_t)l_26c;
            goto E_100e27ba;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e27c7;
        case 131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e27ce;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e27d6;
        case 133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e27d8;
        case 134:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            zf = in_zf;
            goto E_100e27e5;
        case 135:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            zf = in_zf;
            goto E_100e27ed;
        case 136:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            zf = in_zf;
            goto E_100e27f4;
        case 137:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100e27f8;
        case 138:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            loc_29c = l_29c.f_0;
            loc_298 = l_298.f_0;
            loc_294 = l_294.f_0;
            loc_290 = l_290.f_0;
            goto E_100e2805;
        default:
            break;
    }
    l_290.f_0 = in_ebx;
    l_294.f_0 = in_ebp;
    l_298.f_0 = in_esi;
    l_29c.f_0 = in_edi;
    if (arg3 == 0)
    {
        eax = in_eax;
        edx = (uint32_t)in_edx;
        loc_290 = in_ebx;
        loc_294 = in_ebp;
        loc_298 = in_esi;
        loc_29c = in_edi;
        goto L_100e2805;
    }
E_100e207b:;
    l_2a0 = (struct o_n23136 *)(&l_270);
    l_2a4.f_0 = (uintptr_t)arg3->f_0;
    *out_eax = (uintptr_t)(&l_270);
    t1 = arg3->f_0;
    {
        l_29c.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        t2 = (XI_AT(-680) ntCacheCheckStatus(0u, (struct o_100d92a0_1 *)t1, (struct o_10004ed0_0 *)(&l_270), in_edx, (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_100e2088:;
    if (eax != 0)
    {
        loc_290 = l_290.f_0;
        loc_294 = l_294.f_0;
        loc_298 = l_298.f_0;
        loc_29c = l_29c.f_0;
        goto L_100e2805;
    }
E_100e2093:;
    l_2a0 = (struct o_n23136 *)arg3->f_0;
    *out_eax = eax;
    t5 = arg3->f_0;
    {
        l_29c.f_0 = l_29c.f_0;
        l_298.f_0 = l_298.f_0;
        pnx_callee_eax = (*out_eax);
        t6 = (XI_AT(-676) ntCacheGetPacket(0u, (struct o_100d8aa0_1 *)t5, (*out_edi), (uintptr_t)t5, (*out_esi), (*out_edi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_100e209b:;
    l_26c = (struct o_100e2060_v1176 *)eax;
    if (eax == 0)
    {
        goto L_100e27ba;
    }
    ebx = eax;
    loc_26c = eax;
E_100e20ac:;
    l_2a0 = (struct o_n23136 *)((struct o_100e2060_v950 *)ebx);
    l_2a4.f_0 = (uintptr_t)arg3;
    *((uint8_t *)((unsigned char *)&l_28c.f_0 + 3)) = (uint8_t)0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        t9 = (XI_AT(-680) net_packet_decrypt(0u, (struct o_100e2860_1 *)arg3, (struct o_100e2860_2 *)((struct o_100e2060_v950 *)ebx), 0u, 0u, in_df, (uint32_t)(*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, in_zf, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_100e20b8:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100e26ca;
    }
E_100e20ca:;
    if (arg2->f_5 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | arg2->f_5;
        edi = in_edi;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | arg2->f_5;
    E_100e20d5:;
        t12 = arg2->f_4;
        arg2->f_4 = (uint8_t)((uint8_t)(t12 + 1u));
        if (((uint8_t)t12) != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | t12;
            edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(t12 + 1u));
            edi = in_edi;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | t12;
            edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(t12 + 1u));
        E_100e20e7:;
            if (arg2->f_14 == 0)
            {
                ecx = arg2->f_14;
                edi = in_edi;
            }
            else
            {
                ecx = arg2->f_14;
            E_100e20f2:;
                if (arg2->f_10 == 2u)
                {
                    eax = arg2->f_10 - 2u;
                }
                else
                {
                    eax = arg2->f_10 - 2u;
                E_100e20fa:;
                    t13 = arg2->f_8;
                    if (((uint16_t)t13) == 0u)
                    {
                    E_100e2100:;
                        t14 = arg2->f_c;
                        l_280.f_0_2 = (uint16_t)arg2->f_a;
                        *((uint16_t *)((unsigned char *)&l_280.f_0_4 + 2)) = (uint16_t)((uint16_t)t14);
                        l_2a0 = (struct o_n23136 *)(&l_288);
                        t15 = arg2->f_18;
                        l_2a4.f_0 = t15;
                        l_288.f_0 = 0u;
                        ((struct o_100013c0_t3 *)&l_288.p_4)->f_0 = 0u;
                        *out_eax = t15;
                        *out_edx = (uintptr_t)(&l_288);
                        t16 = XI_CALL_AT(-676, (uintptr_t)ecx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
                        t17 = (*out_edx);
                        eax = t16;
                        edx = t17;
                    E_100e2125:;
                    }
                E_100e2128:;
                    l_288.f_0 = 1u;
                    ((struct o_100013c0_t3 *)&l_288.p_4)->f_0 = 0u;
                    t18 = ((struct o_100e2060_v1016 *)ebx)->f_e;
                    l_280.f_0_4 = t18;
                    t19 = ((struct o_100e2060_v1016 *)ebx)->f_10;
                    l_27c = (uint16_t)((uint16_t)t19);
                    l_27a = (uint16_t)((struct o_100e2060_v1016 *)ebx)->f_12;
                    l_278 = (uint16_t)((struct o_100e2060_v1016 *)ebx)->f_14;
                    l_2a0 = (struct o_n23136 *)(&l_288);
                    t20 = arg2->f_18;
                    l_2a4.f_0 = t20;
                    t21 = ((struct o_100e2060_v1016 *)ebx)->f_16;
                    l_276 = (uint16_t)((uint16_t)t21);
                    *out_eax = (uintptr_t)(&l_288);
                    *out_edx = (((uint32_t)edx | t19) & 0xffff0000u) | t21;
                    t22 = XI_CALL_AT(-676, (uintptr_t)arg2->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)t20, (uintptr_t)0u, 0u);
                    t23 = (*out_ecx);
                    t24 = (*out_edx);
                    eax = t22;
                    ecx = t23;
                    edx = t24;
                E_100e216e:;
                }
            E_100e2171:;
                t25 = arg2->f_8;
                if (((uint16_t)t25) != 3u)
                {
                    edi = in_edi;
                }
                else
                {
                E_100e2178:;
                    edi = (uintptr_t)(&arg2->f_20_4);
                    eax = 0u;
                    ecx = 0x3du;
                    while (ecx)
                    {
                        ((struct o_10005a40_v6732 *)edi)->f_0 = eax;
                        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                        ecx--;
                    }
                }
            }
        }
    E_100e2184:;
        if (((int8_t)((struct o_1005e350_v2 *)ebx)->f_a) >= 0)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1005e350_v2 *)ebx)->f_a;
        E_100e219a:;
            arg2->f_1e = (uint16_t)1u;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1005e350_v2 *)ebx)->f_a;
        E_100e218b:;
            ((struct o_100224d0_v747 *)arg1)->f_2 = (uint16_t)3u;
            edx = arg1;
        }
    }
E_100e21a0:;
    if (arg2->f_8 >= 3u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | arg2->f_8;
        ebp = (uint32_t)ebx + 0x18u;
        goto L_100e21d8;
    }
    ebp = (uint32_t)ebx + 0x18u;
E_100e21ad:;
    if (arg2->f_5 == 0u)
    {
        eax = 0u;
        goto L_100e21eb;
    }
    edi = ((uint32_t)edi & 0xffff0000u) | arg2->f_5;
E_100e21b9:;
    eax = 0u;
    ecx = ((struct o_10004760_2 *)ebx)->f_8;
L_100e21bf:;
E_100e21bf:;
    if (((int32_t)((uint32_t)ebp - (uint32_t)ebx)) >= ((int32_t)ecx))
    {
        goto L_100e21e9;
    }
E_100e21c7:;
    if (((uint16_t)((uint32_t)eax + 1u)) < ((uint16_t)edi))
    {
        eax = (uint32_t)eax + 1u;
        ebp = (uintptr_t)(&((struct o_100e2060_v1069 *)ebp)->a_1[((struct o_100e2060_v1069 *)ebp)->f_0]);
        goto L_100e21bf;
    }
    eax = (uint32_t)eax + 1u;
    ebp = (uintptr_t)(&((struct o_100e2060_v1069 *)ebp)->a_1[((struct o_100e2060_v1069 *)ebp)->f_0]);
E_100e21d6:;
L_100e21eb:;
E_100e21eb:;
    if (ebp == 0)
    {
        ecx = (uint32_t)ecx & 0xffffff00u;
        goto L_100e26c3;
    }
    ecx = (uint32_t)ecx & 0xffffff00u;
L_100e21f5:;
E_100e21f5:;
    if (((int32_t)((uint32_t)ebp - (uint32_t)ebx)) >= ((int32_t)((struct o_100e2060_v1078 *)ebx)->f_8))
    {
        edx = ((struct o_100e2060_v1078 *)ebx)->f_8;
        goto L_100e2697;
    }
    edx = ((struct o_100e2060_v1078 *)ebx)->f_8;
    edi = (uint32_t)ebp - (uint32_t)ebx;
E_100e2207:;
    if (arg2->f_8 >= 3u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | arg2->f_8;
        goto L_100e221b;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | arg2->f_8;
E_100e2211:;
    t35 = *((uint8_t *)ebp);
    if (((uint8_t)t35) == 0u)
    {
        goto L_100e2697;
    }
L_100e221b:;
E_100e221b:;
    t36 = arg2->f_1c;
    l_271 = (uint8_t)((uint8_t)(((uint8_t)ecx) + 1u));
    if (((uint8_t)ecx) >= ((uint16_t)t36))
    {
        edx = ((uint32_t)edx & 0xffff0000u) | ((uint8_t)ecx);
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(((uint8_t)ecx) + 1u));
        goto L_100e2697;
    }
    edx = ((uint32_t)edx & 0xffff0000u) | ((uint8_t)ecx);
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(((uint8_t)ecx) + 1u));
E_100e2230:;
    t37 = arg2->f_5;
    arg2->f_5 = (uint8_t)((uint8_t)(t37 + 1u));
    if (((uint16_t)eax) >= 3u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(t37 + 1u));
        goto L_100e23d7;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(t37 + 1u));
E_100e2242:;
    if (((int32_t)((uint32_t)((uintptr_t)(&((uint8_t *)ebp)[*((uint8_t *)ebp)]) - ebx))) >= ((int32_t)((struct o_100e2060_v1078 *)ebx)->f_8))
    {
        eax = (uint32_t)((uintptr_t)(&((uint8_t *)ebp)[*((uint8_t *)ebp)]) - ebx);
        ecx = ((struct o_100e2060_v1078 *)ebx)->f_8;
        goto L_100e26c3;
    }
    ecx = ((struct o_100e2060_v1078 *)ebx)->f_8;
E_100e2259:;
    t38 = arg2->f_6;
    t39 = arg2->f_14;
    arg2->f_6 = (uint16_t)((uint16_t)(t38 + 1u));
    if (t39 == 0)
    {
        eax = t39;
        goto L_100e23c9;
    }
E_100e2268:;
    if (arg2->f_10 == 2u)
    {
        eax = arg2->f_10 - 2u;
        goto L_100e2383;
    }
    eax = arg2->f_10 - 2u;
E_100e2274:;
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_100e23c9;
    }
    eax = (uint32_t)eax - 1u;
E_100e227b:;
    l_2a0 = (struct o_n23136 *)(intptr_t)1u;
    l_2a4.f_0 = (uintptr_t)(&arg2->f_20_4);
    l_2a8.f_0 = (uintptr_t)((struct o_10004f10_18 *)ebp);
    *out_ebx = ebx;
    *out_ecx = ecx;
    {
        pnx_callee_eax = (*out_eax);
        (FFWCaDecodeReplyBlock_V100(((struct o_10004f10_18 *)ebp), (struct o_100e2060_v1443 *)(&arg2->f_20_4), 1u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t40 = (*out_ecx);
    ecx = t40;
E_100e2287:;
    l_2ac.f_0 = (uintptr_t)(&l_288);
    t41 = arg2->f_18;
    l_2b0.f_0 = t41;
    l_288.f_0 = 3u;
    ((struct o_100013c0_t3 *)&l_288.p_4)->f_0 = 1u;
    l_280.f_0_4 = (uintptr_t)(&arg2->f_20_4);
    *out_eax = t41;
    t42 = XI_CALL_AT(-688, (uintptr_t)arg2->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t43 = (*out_ecx);
    eax = t42;
    ecx = t43;
E_100e22a7:;
    ebp = (uintptr_t)(&((struct o_100e2060_v1069 *)ebp)->a_1[((struct o_100e2060_v1069 *)ebp)->f_0]);
L_100e268a:;
E_100e268a:;
    if (ebp == 0)
    {
        goto L_100e26c3;
    }
E_100e268e:;
    ecx = ((uint32_t)ecx & 0xffffff00u) | l_271;
    goto L_100e21f5;
L_100e21d8:;
E_100e21d8:;
    if (((uint16_t)eax) != 4u)
    {
        goto L_100e22b8;
    }
E_100e21e2:;
    if (arg2->f_5 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | arg2->f_5;
        goto L_100e21eb;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | arg2->f_5;
L_100e21e9:;
E_100e21e9:;
    ebp = 0u;
    goto L_100e21eb;
L_100e22b8:;
E_100e22b8:;
    if (((uint16_t)eax) != 3u)
    {
        goto L_100e21e9;
    }
E_100e22c2:;
    if (((((struct o_100e2060_v1165 *)ebx)->f_b & 0x1fu) - 4u) > 0x11u)
    {
        eax = (((struct o_100e2060_v1165 *)ebx)->f_b & 0x1fu) - 4u;
        goto L_100e21eb;
    }
    eax = (((struct o_100e2060_v1165 *)ebx)->f_b & 0x1fu) - 4u;
E_100e22d4:;
    t26 = g_100e2814[g_100e2820[(int32_t)((uint32_t)eax)]];
    ecx = g_100e2820[(int32_t)((uint32_t)eax)];
    switch (t26 - 0)
    {
        case c_100e21eb:
            goto L_100e21eb;
        case 0x100e22e3u:
            goto L_100e22e3;
        case 0x100e2333u:
            goto L_100e2333;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100e22e3:;
E_100e22e3:;
    l_19c.f_0 = (uint16_t)0u;
    if (ebp == 0)
    {
        goto L_100e21eb;
    }
    edi = 0u;
L_100e22f5:;
E_100e22f5:;
    if (((uint16_t)edi) >= arg2->f_5)
    {
        goto L_100e21eb;
    }
    edx = ((uint32_t)edx & 0xffff0000u) | arg2->f_5;
E_100e2303:;
    l_2a0 = (struct o_n23136 *)(&l_19c);
    t31 = (uintptr_t)(&((struct o_100e2060_v1176 *)ebx)->a_0[((struct o_100e2060_v1176 *)ebx)->f_8]);
    l_2a4.f_0 = t31;
    l_2a8.f_0 = (uintptr_t)((struct o_1008edc0_3 *)ebp);
    *out_esi = (uintptr_t)arg2;
    *out_ecx = t31;
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)(&l_19c);
        t32 = (gcStepRecvReply_inner_step_a((struct o_10106c80_1 *)((struct o_1008edc0_3 *)ebp), t31, (struct o_10106cd0_2 *)(&l_19c), &pnx_callee_eax), pnx_callee_eax);
    }
    t33 = (*out_ecx);
    t34 = (*out_edx);
    eax = t32;
    ecx = t33;
    edx = t34;
E_100e231a:;
    l_19c.f_0 = (uint16_t)0u;
    if (eax != 0)
    {
        ebp = eax;
        edi = (uint32_t)edi + 1u;
        goto L_100e22f5;
    }
    ebp = eax;
E_100e232e:;
    goto L_100e21eb;
L_100e2333:;
E_100e2333:;
    l_19c.f_0 = (uint16_t)0u;
    if (ebp == 0)
    {
        goto L_100e21eb;
    }
    edi = 0u;
L_100e2345:;
E_100e2345:;
    if (((uint16_t)edi) >= arg2->f_5)
    {
        goto L_100e21eb;
    }
    edx = ((uint32_t)edx & 0xffff0000u) | arg2->f_5;
E_100e2353:;
    l_2a0 = (struct o_n23136 *)(&l_19c);
    t27 = (uintptr_t)(&((struct o_100e2060_v1176 *)ebx)->a_0[((struct o_100e2060_v1176 *)ebx)->f_8]);
    l_2a4.f_0 = t27;
    l_2a8.f_0 = (uintptr_t)((struct o_10055300_v17 *)ebp);
    *out_eax = (uintptr_t)(&l_19c);
    *out_ecx = t27;
    t28 = gcStepRecvReply_inner_step((uintptr_t)((struct o_10055300_v17 *)ebp), t27, (struct o_10106de0_2 *)(&l_19c), edx);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    eax = t28;
    ecx = t29;
    edx = t30;
E_100e236a:;
    l_19c.f_0 = (uint16_t)0u;
    if (eax != 0)
    {
        ebp = eax;
        edi = (uint32_t)edi + 1u;
        goto L_100e2345;
    }
    ebp = eax;
E_100e237e:;
    goto L_100e21eb;
L_100e2383:;
E_100e2383:;
    l_2a0 = 0;
    l_2a4.f_0 = (uintptr_t)(&l_1e4);
    l_2a8.f_0 = (uintptr_t)((struct o_10004f10_18 *)ebp);
    *out_ebx = ebx;
    *out_ecx = (uintptr_t)(&l_1e4);
    {
        pnx_callee_eax = (*out_eax);
        (FFWCaDecodeReplyBlock_V100(((struct o_10004f10_18 *)ebp), &l_1e4, 0u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t44 = (*out_ecx);
    ecx = t44;
E_100e2393:;
    l_2ac.f_0 = (uintptr_t)(&l_1e4);
    l_2b0.f_0 = 1u;
    l_2b4.f_0 = (uintptr_t)(&arg2->f_20_4);
    l_288.f_0 = 2u;
    ((struct o_100013c0_t3 *)&l_288.p_4)->f_0 = 0u;
    l_280.f_0_4 = (uintptr_t)(&arg2->f_20_4);
    *out_edx = (uintptr_t)(&l_1e4);
    {
        l_2a8.f_0 = l_2a8.f_0;
        l_2a4.f_0 = (uintptr_t)(&l_1e4);
        l_2a0 = 0;
        l_29c.f_0 = l_29c.f_0;
        l_298.f_0 = l_298.f_0;
        l_294.f_0 = l_294.f_0;
        l_290.f_0 = l_290.f_0;
        l_28c.f_0 = l_28c.f_0;
        (XI_AT(-696) FFWCa_format_linkshell_tags((uintptr_t)((void *)ecx), (uintptr_t)(&arg2->f_20_4), 1u, (uintptr_t)(&l_1e4), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    t45 = (*out_edx);
    edx = t45;
E_100e23ba:;
    l_2b8.f_0 = (uintptr_t)(&l_288);
    t46 = arg2->f_18;
    l_2bc.f_0 = t46;
    *out_eax = (uintptr_t)(&l_288);
    t47 = XI_CALL_AT(-700, (uintptr_t)arg2->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)t46, (uintptr_t)0u, 0u);
    t48 = (*out_ecx);
    eax = t47;
    ecx = t48;
E_100e23c6:;
L_100e23c9:;
E_100e23c9:;
    ebp = (uintptr_t)(&((struct o_100e2060_v1069 *)ebp)->a_1[((struct o_100e2060_v1069 *)ebp)->f_0]);
    goto L_100e268a;
L_100e23d7:;
E_100e23d7:;
    if (((uint16_t)eax) != 4u)
    {
        goto L_100e24b7;
    }
E_100e23e1:;
    if (((int32_t)edi) >= ((int32_t)((struct o_100e2060_v1078 *)ebx)->f_8))
    {
        eax = ((struct o_100e2060_v1078 *)ebx)->f_8;
    }
    else
    {
    E_100e23ef:;
        t49 = arg2->f_6;
        t50 = arg2->f_14;
        arg2->f_6 = (uint16_t)((uint16_t)(t49 + 1u));
        if (t50 == 0)
        {
            eax = t50;
        }
        else
        {
        E_100e23fe:;
            if (arg2->f_10 == 2u)
            {
                eax = arg2->f_10 - 2u;
            E_100e2454:;
                l_288.f_0 = 2u;
                ((struct o_100013c0_t3 *)&l_288.p_4)->f_0 = 4u;
                l_280.f_0_4 = (uintptr_t)(&arg2->f_20_4);
                l_2a0 = (struct o_n23136 *)(&l_268);
                t57 = (uintptr_t)(((unsigned char *)ebx + (((struct o_100e2060_v1078 *)ebx)->f_8)));
                l_2a4.f_0 = t57;
                l_2a8.f_0 = ebp;
                l_268.f_0 = 0u;
                *((uint8_t *)&l_268.p_4) = (uint8_t)0u;
                *out_eax = eax;
                *out_edx = t57;
                {
                    l_29c.f_0 = l_29c.f_0;
                    t58 = FFWCaDecodeReplyUserMessageInfo(0u, t57, (struct o_10106eb0_2 *)(&l_268), in_df, (struct o_10024a70_8 *)(*out_eax), (*out_ecx), (*out_edi), (struct o_10001520_v178 *)(*out_esi), ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
                }
                t59 = (*out_edx);
                eax = t58;
                edx = t59;
            E_100e248c:;
                l_2ac.f_0 = (uintptr_t)(((uint8_t *)&l_268.p_4));
                t60 = l_268.f_0;
                l_2b0.f_0 = t60;
                l_2b4.f_0 = (uintptr_t)(&g_10361d70);
                l_2b8.f_0 = (uintptr_t)(&arg2->f_20_4);
                *out_ebx = ebx;
                *out_ecx = t60;
                {
                    l_2b0.f_0 = t60;
                    l_2ac.f_0 = (uintptr_t)(((uint8_t *)&l_268.p_4));
                    l_2a8.f_0 = l_2a8.f_0;
                    pnx_callee_eax = (*out_eax);
                    ((uint32_t)fn_10312031(-700, 0x0u, (*out_ecx), (uintptr_t)(&arg2->f_20_4), (uintptr_t)(&g_10361d70), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&arg2->f_20_4), (uintptr_t)(&g_10361d70)));
                }
                t61 = (*out_ecx);
                ecx = t61;
                ebp = eax;
            E_100e24a3:;
                l_2bc.f_0 = (uintptr_t)(&l_288);
                t62 = arg2->f_18;
                l_2c0.f_0 = t62;
                *out_eax = t62;
                t63 = XI_CALL_AT(-704, (uintptr_t)arg2->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
                t64 = (*out_ecx);
                eax = t63;
                ecx = t64;
            E_100e24af:;
            }
            else
            {
                eax = arg2->f_10 - 2u;
            E_100e2406:;
                if (eax != 1u)
                {
                    eax = (uint32_t)eax - 1u;
                }
                else
                {
                    eax = (uint32_t)eax - 1u;
                E_100e240d:;
                    arg2->f_24_1 = (uint8_t)0u;
                    l_2a0 = (struct o_n23136 *)(&arg2->f_20_4);
                    arg2->f_20_4 = 0u;
                    t51 = (uintptr_t)(((unsigned char *)ebx + (((struct o_100e2060_v1078 *)ebx)->f_8)));
                    l_2a4.f_0 = t51;
                    l_2a8.f_0 = ebp;
                    *out_eax = eax;
                    *out_ecx = t51;
                    {
                        l_29c.f_0 = l_29c.f_0;
                        t52 = FFWCaDecodeReplyUserMessageInfo(0u, t51, (struct o_10106eb0_2 *)l_2a0, in_df, (struct o_10024a70_8 *)(*out_eax), (*out_ecx), (*out_edi), (struct o_10001520_v178 *)(*out_esi), ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
                    }
                    t53 = (*out_ecx);
                    eax = t52;
                    ecx = t53;
                E_100e242a:;
                    l_288.f_0 = 3u;
                    l_2ac.f_0 = (uintptr_t)(&l_288);
                    t54 = arg2->f_18;
                    l_2b0.f_0 = t54;
                    ((struct o_100013c0_t3 *)&l_288.p_4)->f_0 = 4u;
                    l_280.f_0_4 = (uintptr_t)(&arg2->f_20_4);
                    *out_eax = t54;
                    t55 = XI_CALL_AT(-688, (uintptr_t)arg2->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
                    t56 = (*out_ecx);
                    ecx = t56;
                    ebp = eax;
                    eax = t55;
                E_100e244c:;
                }
            }
        }
    }
    goto L_100e268a;
L_100e24b7:;
E_100e24b7:;
    if (((uint16_t)eax) != 3u)
    {
        goto L_100e26c3;
    }
E_100e24c1:;
    if (((int32_t)edi) >= ((int32_t)((struct o_100e2060_v1078 *)ebx)->f_8))
    {
        ecx = ((struct o_100e2060_v1078 *)ebx)->f_8;
        goto L_100e268a;
    }
    ecx = ((struct o_100e2060_v1078 *)ebx)->f_8;
E_100e24cf:;
    t65 = arg2->f_6;
    arg2->f_6 = (uint16_t)((uint16_t)(t65 + 1u));
    if (((((struct o_100e2060_v1078 *)ebx)->f_b & 0x1fu) - 4u) > 0x11u)
    {
        eax = (((struct o_100e2060_v1078 *)ebx)->f_b & 0x1fu) - 4u;
        goto L_100e268a;
    }
    eax = (((struct o_100e2060_v1078 *)ebx)->f_b & 0x1fu) - 4u;
    edx = ((struct o_100e2060_v1078 *)ebx)->f_b & 0x1fu;
E_100e24e5:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 17:
            ecx = 0u;
            goto L_100e24f4;
        case 1:
            ;
        case 2:
            goto L_100e25c9;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ecx = 2u;
            goto L_100e268a;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100e24f4:;
E_100e24f4:;
    if (arg2->f_10 == 2u)
    {
    E_100e255f:;
        l_2a0 = (struct o_n23136 *)(&arg2->f_20_4);
        arg2->f_20_2 = (uint16_t)0u;
        t83 = (uintptr_t)(((unsigned char *)ebx + (((struct o_100e2060_v1078 *)ebx)->f_8)));
        l_2a4.f_0 = t83;
        l_2a8.f_0 = (uintptr_t)((struct o_1008edc0_3 *)ebp);
        *out_esi = (uintptr_t)arg2;
        *out_ecx = ecx;
        {
            pnx_callee_eax = t83;
            t84 = (gcStepRecvReply_inner_step_a((struct o_10106c80_1 *)((struct o_1008edc0_3 *)ebp), t83, (struct o_10106cd0_2 *)l_2a0, &pnx_callee_eax), pnx_callee_eax);
        }
        t85 = (*out_ecx);
        eax = t84;
        ecx = t85;
    E_100e2577:;
        if (arg2->f_14 == 0)
        {
            ebp = eax;
            eax = arg2->f_14;
        }
        else
        {
            ebp = eax;
        E_100e2587:;
            t86 = arg2->f_2c;
            l_2a0 = (struct o_n23136 *)t86;
            t87 = arg2->f_28;
            l_2a4.f_0 = t87;
            t88 = arg2->f_24_2;
            l_2a8.f_0 = t88;
            l_2ac.f_0 = (uintptr_t)(&g_10361d60);
            l_2b0.f_0 = (uintptr_t)(&arg2->f_20_4);
            l_288.f_0 = 2u;
            ((struct o_100013c0_t3 *)&l_288.p_4)->f_0 = 0u;
            l_280.f_0_4 = (uintptr_t)(&arg2->f_20_4);
            *out_ebx = ebx;
            *out_eax = t88;
            {
                l_2a8.f_0 = t88;
                l_2a4.f_0 = t87;
                l_2a0 = (struct o_n23136 *)t86;
                pnx_callee_eax = (uint32_t)(*out_eax);
                t89 = ((uint32_t)fn_10312031(-692, 0x0u, (*out_ecx), (uintptr_t)(&arg2->f_20_4), (uintptr_t)(&g_10361d60), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&arg2->f_20_4), (uintptr_t)(&g_10361d60)));
            }
            eax = t89;
        E_100e25b5:;
            l_2b4.f_0 = (uintptr_t)(&l_288);
            t90 = arg2->f_18;
            l_2b8.f_0 = t90;
            *out_eax = eax;
            t91 = XI_CALL_AT(-696, (uintptr_t)arg2->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_288), (uintptr_t)0u, 0u);
            t92 = (*out_ecx);
            eax = t91;
            ecx = t92;
        E_100e25c1:;
        }
    }
    else
    {
        eax = arg2->f_10 - 2u;
    E_100e24fc:;
        if (eax != 1u)
        {
            eax = (uint32_t)eax - 1u;
        }
        else
        {
        E_100e2503:;
            t78 = arg2->f_20_2;
            if (((uint16_t)t78) < 0x14u)
            {
                ecx = (uintptr_t)(&arg2->f_20_4);
            }
            else
            {
            E_100e250d:;
                if (arg2->f_14 != 0)
                {
                    eax = arg2->f_14;
                E_100e2514:;
                    l_280.f_0_4 = (uintptr_t)(&arg2->f_20_4);
                    l_288.f_0 = 3u;
                    l_2a0 = (struct o_n23136 *)(&l_288);
                    t79 = arg2->f_18;
                    l_2a4.f_0 = t79;
                    ((struct o_100013c0_t3 *)&l_288.p_4)->f_0 = 2u;
                    XI_CALL_AT(-676, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)t79, (uintptr_t)0u, 0u);
                E_100e2533:;
                }
            E_100e2536:;
                edi = (uintptr_t)(&arg2->f_20_4);
                eax = 0u;
                ecx = 0x3du;
                while (ecx)
                {
                    ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
            }
        E_100e2542:;
            l_2a0 = (struct o_n23136 *)(&arg2->f_20_4);
            t80 = (uintptr_t)(((unsigned char *)ebx + (((struct o_100e2060_v1078 *)ebx)->f_8)));
            l_2a4.f_0 = t80;
            l_2a8.f_0 = (uintptr_t)((struct o_1008edc0_3 *)ebp);
            *out_esi = (uintptr_t)arg2;
            *out_ecx = ecx;
            {
                pnx_callee_eax = (uintptr_t)(&arg2->f_20_4);
                t81 = (gcStepRecvReply_inner_step_a((struct o_10106c80_1 *)((struct o_1008edc0_3 *)ebp), t80, (struct o_10106cd0_2 *)(&arg2->f_20_4), &pnx_callee_eax), pnx_callee_eax);
            }
            t82 = (*out_ecx);
            eax = t81;
            ecx = t82;
        E_100e2555:;
            ebp = eax;
        }
    }
    goto L_100e268a;
L_100e25c9:;
E_100e25c9:;
    edi = (uintptr_t)(&arg2->f_20_4);
    eax = 0u;
    ecx = 0x67u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_2a0 = (struct o_n23136 *)(&arg2->f_20_4);
    t67 = (uintptr_t)(&l_26c->a_0[l_26c->f_8]);
    l_2a4.f_0 = t67;
    l_2a8.f_0 = (uintptr_t)((struct o_10055300_v17 *)ebp);
    *out_eax = (uintptr_t)l_26c;
    t68 = (uintptr_t)l_26c;
    t69 = (uint32_t)gcStepRecvReply_inner_step((uintptr_t)((struct o_10055300_v17 *)ebp), t67, (struct o_10106de0_2 *)(&arg2->f_20_4), edx);
    eax = t69;
E_100e25eb:;
    if (arg2->f_14 == 0)
    {
        ebp = eax;
    }
    else
    {
        ebp = eax;
        eax = arg2->f_14;
    E_100e25fb:;
        if (arg2->f_10 == 2u)
        {
        E_100e2627:;
            t71 = arg2->f_20_2;
            if (((uint16_t)t71) == 0u)
            {
                goto L_100e267b;
            }
            edi = 0u;
        L_100e262e:;
        E_100e262e:;
            l_288.f_0 = 2u;
            ((struct o_100013c0_t3 *)&l_288.p_4)->f_0 = 0u;
            l_280.f_0_4 = (uintptr_t)(&arg2->f_20_4);
            t72 = (uintptr_t)(((unsigned char *)arg2 + XI_BY(0x44, 0x50) + ((uint16_t)edi) * XI_BY(40, 48)));
            l_2a0 = (struct o_n23136 *)t72;
            t73 = (uintptr_t)(((unsigned char *)arg2 + XI_BY(0x34, 0x38) + ((uint16_t)edi) * XI_BY(40, 48)));
            l_2a4.f_0 = t73;
            t74 = *(uint32_t *)((unsigned char *)arg2 + XI_BY(0x2c, 0x30) + ((uint16_t)edi) * XI_BY(40, 48));
            l_2a8.f_0 = t74;
            l_2ac.f_0 = (uintptr_t)(&g_10361d4c);
            l_2b0.f_0 = (uintptr_t)(&arg2->f_20_4);
            *out_ebx = (uintptr_t)(&arg2->f_20_4);
            *out_eax = t74;
            {
                l_2a8.f_0 = t74;
                l_2a4.f_0 = t73;
                l_2a0 = (struct o_n23136 *)t72;
                pnx_callee_eax = (uint32_t)(*out_eax);
                t75 = ((uint32_t)fn_10312031(-692, 0x0u, (*out_ecx), (uintptr_t)(&arg2->f_20_4), (uintptr_t)(&g_10361d4c), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&arg2->f_20_4), (uintptr_t)(&g_10361d4c)));
            }
            eax = t75;
        E_100e2666:;
            l_2b4.f_0 = (uintptr_t)(&l_288);
            t76 = arg2->f_18;
            l_2b8.f_0 = t76;
            XI_CALL_AT(-696, (uintptr_t)arg2->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_288), (uintptr_t)0u, 0u);
        E_100e2672:;
            if (((uint16_t)((uint32_t)edi + 1u)) < arg2->f_20_2)
            {
                edi = (uint32_t)edi + 1u;
                goto L_100e262e;
            }
        }
        else
        {
            ecx = arg2->f_10 - 2u;
        E_100e2603:;
            if (ecx == 1u)
            {
            E_100e2606:;
                l_288.f_0 = 3u;
                ((struct o_100013c0_t3 *)&l_288.p_4)->f_0 = 3u;
                l_2a0 = (struct o_n23136 *)(&l_288);
                t70 = arg2->f_18;
                l_2a4.f_0 = t70;
                l_280.f_0_4 = (uintptr_t)(&arg2->f_20_4);
                XI_CALL_AT(-676, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)t70, (uintptr_t)0u, 0u);
            E_100e2622:;
            }
        }
    }
L_100e267b:;
E_100e267b:;
    t77 = (uintptr_t)l_26c;
    edi = (uintptr_t)(&arg2->f_20_4);
    eax = 0u;
    ecx = 0x67u;
    while (ecx)
    {
        ((struct o_10005a40_v6732 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ebx = t77;
    goto L_100e268a;
L_100e2697:;
E_100e2697:;
    if (ebp == 0)
    {
        goto L_100e26c3;
    }
E_100e269b:;
    if (((int32_t)((uint32_t)ebp - (uint32_t)ebx)) >= ((int32_t)((struct o_10004760_2 *)ebx)->f_8))
    {
        eax = (uint32_t)ebp - (uint32_t)ebx;
        ecx = ((struct o_10004760_2 *)ebx)->f_8;
        goto L_100e26c3;
    }
    eax = (uint32_t)ebp - (uint32_t)ebx;
    ecx = ((struct o_10004760_2 *)ebx)->f_8;
E_100e26a9:;
    t93 = arg2->f_8;
    if (((uint16_t)t93) == 3u)
    {
        goto L_100e26b6;
    }
E_100e26b0:;
    t94 = *((uint8_t *)ebp);
    if (((uint8_t)t94) == 0u)
    {
        goto L_100e26c3;
    }
L_100e26b6:;
E_100e26b6:;
    *out_ebx = l_290.f_0;
    *out_esi = l_298.f_0;
    *out_edi = l_29c.f_0;
    *out_ebp = l_294.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100e26c3:;
E_100e26c3:;
    if (((int8_t)((struct o_1005e350_v2 *)ebx)->f_a) >= 0)
    {
        goto L_100e26cf;
    }
L_100e26ca:;
E_100e26ca:;
    *((uint8_t *)((unsigned char *)&l_28c.f_0 + 3)) = (uint8_t)1u;
L_100e26cf:;
E_100e26cf:;
    l_2a0 = (struct o_n23136 *)arg3->f_0;
    *out_eax = (uintptr_t)arg3->f_0;
    t95 = arg3->f_0;
    {
        l_29c.f_0 = l_29c.f_0;
        l_298.f_0 = l_298.f_0;
        pnx_callee_eax = (*out_eax);
        t96 = ((XI_AT(-676) ntCacheReleasePacket(0u, (struct o_100d8ae0_1 *)t95, (uintptr_t)arg3, (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t97 = (*out_edx);
    eax = t96;
    edx = t97;
E_100e26de:;
    if ((*((uint8_t *)((unsigned char *)&l_28c.f_0 + 3))) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&l_28c.f_0 + 3)));
        goto L_100e27a9;
    }
E_100e26ed:;
    if (arg2->f_14 != 0)
    {
        ecx = arg2->f_14;
    E_100e26fa:;
        if (arg2->f_10 == 2u)
        {
            eax = arg2->f_10 - 2u;
        E_100e2742:;
            l_288.f_0 = 2u;
            ((struct o_100013c0_t3 *)&l_288.p_4)->f_0 = 0u;
            l_280.f_0_4 = (uintptr_t)(&arg2->f_20_4);
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t102 = (gcCacheIsBusy(&pnx_callee_eax), pnx_callee_eax);
            }
            eax = t102;
        E_100e2756:;
            l_2a0 = (struct o_n23136 *)XI_NARROW((uint32_t)((uint16_t)eax));
            t103 = ((struct o_10057fb0_v31784 *)ebx)->f_e;
            l_2a4.f_0 = t103;
            t104 = arg2->f_6;
            l_2a8.f_0 = t104;
            l_2ac.f_0 = (uintptr_t)(&g_10361d3c);
            l_2b0.f_0 = (uintptr_t)(&arg2->f_20_4);
            *out_ebx = (uintptr_t)((struct o_10057fb0_v31784 *)ebx);
            *out_edx = t104;
            {
                l_2a8.f_0 = t104;
                l_2a4.f_0 = t103;
                l_2a0 = (struct o_n23136 *)XI_NARROW((uint32_t)((uint16_t)eax));
                pnx_callee_eax = (*out_eax);
                ((uint32_t)fn_10312031(-692, 0x0u, (*out_ecx), (uintptr_t)(&arg2->f_20_4), (uintptr_t)(&g_10361d3c), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&arg2->f_20_4), (uintptr_t)(&g_10361d3c)));
            }
            t105 = (uint32_t)(*out_edx);
            edx = t105;
        E_100e2775:;
            l_2b4.f_0 = (uintptr_t)(&l_288);
            t106 = arg2->f_18;
            l_2b8.f_0 = t106;
            *out_eax = (uintptr_t)(&l_288);
            t107 = XI_CALL_AT(-696, (uintptr_t)arg2->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)t106, (uintptr_t)0u, 0u);
            t108 = (*out_ecx);
            eax = t107;
            ecx = t108;
        E_100e2781:;
        }
        else
        {
            eax = arg2->f_10 - 2u;
        E_100e2706:;
            if (eax != 1u)
            {
                eax = (uint32_t)eax - 1u;
            }
            else
            {
                eax = (uint32_t)eax - 1u;
            E_100e2709:;
                if ((((struct o_100e2060_v1165 *)ebx)->f_b & 0x1fu) == 4u)
                {
                    goto L_100e2719;
                }
                ebx = ((uint32_t)ebx & 0xffffff00u) | (((struct o_100e2060_v1165 *)ebx)->f_b & 0x1fu);
            E_100e2714:;
                if (((uint8_t)ebx) != 0x15u)
                {
                    goto L_100e2784;
                }
            L_100e2719:;
            E_100e2719:;
                t98 = arg2->f_20_2;
                if (((uint16_t)t98) == 0u)
                {
                    eax = (uintptr_t)(&arg2->f_20_4);
                }
                else
                {
                E_100e2722:;
                    ((struct o_100013c0_t3 *)&l_288.p_4)->f_0 = 2u;
                    l_280.f_0_4 = (uintptr_t)(&arg2->f_20_4);
                    l_2a0 = (struct o_n23136 *)(&l_288);
                    t99 = arg2->f_18;
                    l_2a4.f_0 = t99;
                    l_288.f_0 = 3u;
                    *out_eax = t99;
                    t100 = XI_CALL_AT(-676, (uintptr_t)ecx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
                    t101 = (*out_ecx);
                    eax = t100;
                    ecx = t101;
                E_100e273d:;
                }
            }
        }
    L_100e2784:;
    E_100e2784:;
        l_2a0 = 0;
        t109 = arg2->f_18;
        l_2a4.f_0 = t109;
        *out_edx = t109;
        XI_CALL_AT(-676, (uintptr_t)arg2->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
        t110 = (uint32_t)(*out_edx);
        edx = t110;
    E_100e278c:;
        arg2->f_14 = 0u;
    }
E_100e2792:;
    t111 = ((struct o_100224d0_v747 *)arg1)->f_0;
    t112 = l_294.f_0;
    t113 = l_298.f_0;
    t114 = l_29c.f_0;
    ((struct o_100224d0_v747 *)arg1)->f_0 = (uint16_t)((uint16_t)(t111 + 1u));
    *out_ebx = l_290.f_0;
    *out_esi = t113;
    *out_edi = t114;
    *out_ebp = t112;
    *out_edx = edx;
    return ((uint32_t)arg1 & 0xffffff00u) | 1u;
L_100e27a9:;
E_100e27a9:;
    arg2->f_5 = (uint8_t)0u;
    *out_ebx = l_290.f_0;
    *out_esi = l_298.f_0;
    *out_edi = l_29c.f_0;
    *out_ebp = l_294.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100e27ba:;
E_100e27ba:;
    l_2a0 = (struct o_n23136 *)(&l_270);
    l_2a4.f_0 = (uintptr_t)arg3->f_0;
    *out_eax = (uintptr_t)(&l_270);
    t115 = arg3->f_0;
    {
        l_29c.f_0 = l_29c.f_0;
        pnx_callee_eax = (*out_eax);
        t116 = (XI_AT(-680) ntCacheCheckStatus(0u, (struct o_100d92a0_1 *)t115, (struct o_10004ed0_0 *)(&l_270), edx, (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
    }
    t117 = (*out_ecx);
    t118 = (*out_edx);
    eax = t116;
    ecx = t117;
    edx = t118;
E_100e27c7:;
    if (eax != 0)
    {
        loc_290 = l_290.f_0;
        loc_294 = l_294.f_0;
        loc_298 = l_298.f_0;
        loc_29c = l_29c.f_0;
        goto L_100e2805;
    }
E_100e27ce:;
    if (((int32_t)l_270) < 0)
    {
        eax = l_270;
        loc_290 = l_290.f_0;
        loc_294 = l_294.f_0;
        loc_298 = l_298.f_0;
        loc_29c = l_29c.f_0;
        goto L_100e2805;
    }
    eax = l_270;
    zf = l_270 == 0;
E_100e27d6:;
    if (zf)
    {
    E_100e27d8:;
        t119 = arg2->f_1e;
        if (((uint16_t)t119) != 0u)
        {
        E_100e27e5:;
            l_2a0 = (struct o_n23136 *)arg3->f_0;
            *out_eax = eax;
            t120 = arg3->f_0;
            {
                l_29c.f_0 = l_29c.f_0;
                l_298.f_0 = l_298.f_0;
                pnx_callee_eax = (*out_eax);
                t121 = (XI_AT(-676) gcStepRecvReply_inner_step_b(0u, ((void *)ecx), (struct o_100d9320_2 *)t120, (*out_edi), (uintptr_t)t120, (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t122 = (*out_edx);
            eax = t121;
            edx = t122;
        E_100e27ed:;
            if (eax == 0)
            {
            E_100e27f4:;
                arg2->f_1e = (uint16_t)0u;
            }
        }
    }
E_100e27f8:;
    *out_ebx = l_290.f_0;
    *out_esi = l_298.f_0;
    *out_edi = l_29c.f_0;
    *out_ebp = l_294.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100e2805:;
E_100e2805:;
    *out_ebx = loc_290;
    *out_esi = loc_298;
    *out_edi = loc_29c;
    *out_ebp = loc_294;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef fn_10312031
#undef l_19c
#undef l_1e4
#undef l_268
#undef l_26c
#undef l_270
#undef l_271
#undef l_276
#undef l_278
#undef l_27a
#undef l_27c
#undef l_280
#undef l_288
#undef l_28c
#undef l_290
#undef l_294
#undef l_298
#undef l_29c
#undef l_2a0
#undef l_2a4
#undef l_2a8
#undef l_2ac
#undef l_2b0
#undef l_2b4
#undef l_2b8
#undef l_2bc
#undef l_2c0

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcStepRecvReply(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a15) gcStepRecvReply(((a0) == 0x100e207bu ? 1u : (a0) == 0x100e2088u ? 2u : (a0) == 0x100e2093u ? 3u : (a0) == 0x100e209bu ? 4u : (a0) == 0x100e20acu ? 5u : (a0) == 0x100e20b8u ? 6u : (a0) == 0x100e20cau ? 7u : (a0) == 0x100e20d5u ? 8u : (a0) == 0x100e20e7u ? 9u : (a0) == 0x100e20f2u ? 10u : (a0) == 0x100e20fau ? 11u : (a0) == 0x100e2100u ? 12u : (a0) == 0x100e2125u ? 13u : (a0) == 0x100e2128u ? 14u : (a0) == 0x100e216eu ? 15u : (a0) == 0x100e2171u ? 16u : (a0) == 0x100e2178u ? 17u : (a0) == 0x100e2184u ? 18u : (a0) == 0x100e218bu ? 19u : (a0) == 0x100e219au ? 20u : (a0) == 0x100e21a0u ? 21u : (a0) == 0x100e21adu ? 22u : (a0) == 0x100e21b9u ? 23u : (a0) == 0x100e21bfu ? 24u : (a0) == 0x100e21c7u ? 25u : (a0) == 0x100e21d6u ? 26u : (a0) == 0x100e21d8u ? 27u : (a0) == 0x100e21e2u ? 28u : (a0) == 0x100e21e9u ? 29u : (a0) == 0x100e21ebu ? 30u : (a0) == 0x100e21f5u ? 31u : (a0) == 0x100e2207u ? 32u : (a0) == 0x100e2211u ? 33u : (a0) == 0x100e221bu ? 34u : (a0) == 0x100e2230u ? 35u : (a0) == 0x100e2242u ? 36u : (a0) == 0x100e2259u ? 37u : (a0) == 0x100e2268u ? 38u : (a0) == 0x100e2274u ? 39u : (a0) == 0x100e227bu ? 40u : (a0) == 0x100e2287u ? 41u : (a0) == 0x100e22a7u ? 42u : (a0) == 0x100e22b8u ? 43u : (a0) == 0x100e22c2u ? 44u : (a0) == 0x100e22d4u ? 45u : (a0) == 0x100e22e3u ? 46u : (a0) == 0x100e22f5u ? 47u : (a0) == 0x100e2303u ? 48u : (a0) == 0x100e231au ? 49u : (a0) == 0x100e232eu ? 50u : (a0) == 0x100e2333u ? 51u : (a0) == 0x100e2345u ? 52u : (a0) == 0x100e2353u ? 53u : (a0) == 0x100e236au ? 54u : (a0) == 0x100e237eu ? 55u : (a0) == 0x100e2383u ? 56u : (a0) == 0x100e2393u ? 57u : (a0) == 0x100e23bau ? 58u : (a0) == 0x100e23c6u ? 59u : (a0) == 0x100e23c9u ? 60u : (a0) == 0x100e23d7u ? 61u : (a0) == 0x100e23e1u ? 62u : (a0) == 0x100e23efu ? 63u : (a0) == 0x100e23feu ? 64u : (a0) == 0x100e2406u ? 65u : (a0) == 0x100e240du ? 66u : (a0) == 0x100e242au ? 67u : (a0) == 0x100e244cu ? 68u : (a0) == 0x100e2454u ? 69u : (a0) == 0x100e248cu ? 70u : (a0) == 0x100e24a3u ? 71u : (a0) == 0x100e24afu ? 72u : (a0) == 0x100e24b7u ? 73u : (a0) == 0x100e24c1u ? 74u : (a0) == 0x100e24cfu ? 75u : (a0) == 0x100e24e5u ? 76u : (a0) == 0x100e24f4u ? 77u : (a0) == 0x100e24fcu ? 78u : (a0) == 0x100e2503u ? 79u : (a0) == 0x100e250du ? 80u : (a0) == 0x100e2514u ? 81u : (a0) == 0x100e2533u ? 82u : (a0) == 0x100e2536u ? 83u : (a0) == 0x100e2542u ? 84u : (a0) == 0x100e2555u ? 85u : (a0) == 0x100e255fu ? 86u : (a0) == 0x100e2577u ? 87u : (a0) == 0x100e2587u ? 88u : (a0) == 0x100e25b5u ? 89u : (a0) == 0x100e25c1u ? 90u : (a0) == 0x100e25c9u ? 91u : (a0) == 0x100e25ebu ? 92u : (a0) == 0x100e25fbu ? 93u : (a0) == 0x100e2603u ? 94u : (a0) == 0x100e2606u ? 95u : (a0) == 0x100e2622u ? 96u : (a0) == 0x100e2627u ? 97u : (a0) == 0x100e262eu ? 98u : (a0) == 0x100e2666u ? 99u : (a0) == 0x100e2672u ? 100u : (a0) == 0x100e267bu ? 101u : (a0) == 0x100e268au ? 102u : (a0) == 0x100e268eu ? 103u : (a0) == 0x100e2697u ? 104u : (a0) == 0x100e269bu ? 105u : (a0) == 0x100e26a9u ? 106u : (a0) == 0x100e26b0u ? 107u : (a0) == 0x100e26b6u ? 108u : (a0) == 0x100e26c3u ? 109u : (a0) == 0x100e26cau ? 110u : (a0) == 0x100e26cfu ? 111u : (a0) == 0x100e26deu ? 112u : (a0) == 0x100e26edu ? 113u : (a0) == 0x100e26fau ? 114u : (a0) == 0x100e2706u ? 115u : (a0) == 0x100e2709u ? 116u : (a0) == 0x100e2714u ? 117u : (a0) == 0x100e2719u ? 118u : (a0) == 0x100e2722u ? 119u : (a0) == 0x100e273du ? 120u : (a0) == 0x100e2742u ? 121u : (a0) == 0x100e2756u ? 122u : (a0) == 0x100e2775u ? 123u : (a0) == 0x100e2781u ? 124u : (a0) == 0x100e2784u ? 125u : (a0) == 0x100e278cu ? 126u : (a0) == 0x100e2792u ? 127u : (a0) == 0x100e27a9u ? 128u : (a0) == 0x100e27bau ? 129u : (a0) == 0x100e27c7u ? 130u : (a0) == 0x100e27ceu ? 131u : (a0) == 0x100e27d6u ? 132u : (a0) == 0x100e27d8u ? 133u : (a0) == 0x100e27e5u ? 134u : (a0) == 0x100e27edu ? 135u : (a0) == 0x100e27f4u ? 136u : (a0) == 0x100e27f8u ? 137u : (a0) == 0x100e2805u ? 138u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_100e2060_2 *)(uintptr_t)(a2), (struct o_100e2060_3 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
