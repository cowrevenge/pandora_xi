/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102afed0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqParserProcessFile_102afed0.h"
#include "fn_10311f70_10311f70.h"
#include "fn_103129b8_103129b8.h"
#include "mdlview_printf_to_output_10291220.h"
#include "sqParserCommandFailed_102b0510.h"
#include "sqParserError_102b04b0.h"
#include "sqParserLoad_102b0330.h"
#include "sqParserProcessFile_shared_step_102b05e0.h"
#include "sqParserProcessFile_step_sqScript_TokenEquals_102b0580.h"
#include "sqParserPushToken_102b03c0.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
/* not converted yet: sqParserProcessFile_inner_step */
#ifdef XI_JUDGE32
#include "sqParserProcessFile_inner_step_102b0440.h"
#ifdef XI_STACK
#define sqParserProcessFile_inner_step(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(sqParserProcessFile_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define sqParserProcessFile_inner_step(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(sqParserProcessFile_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t sqParserProcessFile_inner_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define sqParserProcessFile_inner_step(sp, ...) (sqParserProcessFile_inner_step)(__VA_ARGS__)
#endif
uint32_t sqParserProcessFile(uint32_t pnx_entry, void *self, uintptr_t arg1, struct o_102afed0_3 *arg2, uintptr_t arg3, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, struct o_100384b0_1 *machine_ebp, struct o_1027b660_0 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-3132)))
#define l_c38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-3128)))
#define l_c34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-3124)))
#define l_c30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-3120)))
#define l_c2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-3116)))
#define l_c28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-3112)))
#define l_c24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-3108)))
#define l_c20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-3104)))
#define l_c1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-3100)))
#define l_c18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-3096)))
#define l_c14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-3092)))
#define l_c10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-3088)))
#define l_c0c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-3084)))
#define l_c08 (*(struct o_102afed0_v622 **)(uintptr_t)(xi_my + (-3080)))
#define l_c04 (*(uint32_t *)(uintptr_t)(xi_my + (-3076)))
#define l_c00 ((uint8_t *)(uintptr_t)(xi_my + (-3072)))
#define l_800 ((uint8_t *)(uintptr_t)(xi_my + (-2048)))
#define l_400 ((uint8_t *)(uintptr_t)(xi_my + (-1024)))
#else
    struct o_10005a40_v6732 l_c3c;
    struct o_10005a40_v6732 l_c38;
    struct o_10005a40_v6732 l_c34;
    struct o_10005a40_v6732 l_c30;
    struct o_10005a40_v6732 l_c2c;
    struct o_10005a40_v6732 l_c28;
    struct o_10005a40_v6732 l_c24;
    struct o_10005a40_v6732 l_c20;
    struct o_10005a40_v6732 l_c1c;
    struct o_10005a40_v6732 l_c18;
    struct o_10005a40_v6732 l_c14;
    struct o_100013c0_t3 l_c10;
    struct o_100013c0_t3 l_c0c;
    struct o_102afed0_v622 *l_c08;
    uint32_t l_c04;
    uint8_t l_c00[1024];
    uint8_t l_800[1024];
    uint8_t l_400[1024];
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_c08;
    uintptr_t loc_c20;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct o_102afed0_v622 *t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_1026ea20_2 *t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uint32_t t3;
    struct o_1026ea20_2 *t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    struct o_1026ea20_2 *t36;
    uintptr_t t37;
    uint32_t t38;
    struct o_10005130_9 *t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    struct o_100384b0_1 *t46;
    uintptr_t t47;
    uint32_t t48;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uintptr_t t56;
    uint32_t t57;
    uint32_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uint32_t t62;
    uint32_t t63;
    struct o_1026ea20_2 *t64;
    uintptr_t t65;
    uint32_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    struct o_1026ea20_2 *t70;
    uintptr_t t71;
    uint32_t t72;
    uintptr_t t73;
    uint32_t t74;
    uint32_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uint32_t t79;
    uint32_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uint32_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uint32_t t86;
    uintptr_t t87;
    uint32_t t88;
    struct o_102afed0_v622 *t89;
    uint32_t t9;
    uint32_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uint32_t t95;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            in_edi = l_c1c.f_0;
            in_esi = l_c18.f_0;
            in_ebp = l_c14.f_0;
            in_ebx = l_c10.f_0;
            loc_c08 = (uintptr_t)l_c08;
            *out_ebp = l_c14.f_0;
            *out_ebx = l_c10.f_0;
            *out_edi = l_c1c.f_0;
            *out_esi = l_c18.f_0;
            goto E_102afefb;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            in_edi = l_c1c.f_0;
            in_esi = l_c18.f_0;
            in_ebp = l_c14.f_0;
            in_ebx = l_c10.f_0;
            loc_c08 = (uintptr_t)l_c08;
            *out_ebp = l_c14.f_0;
            *out_ebx = l_c10.f_0;
            *out_edi = l_c1c.f_0;
            *out_esi = l_c18.f_0;
            goto E_102aff2a;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            in_edi = l_c1c.f_0;
            in_esi = l_c18.f_0;
            in_ebp = l_c14.f_0;
            in_ebx = l_c10.f_0;
            loc_c08 = (uintptr_t)l_c08;
            *out_ebp = l_c14.f_0;
            *out_ebx = l_c10.f_0;
            *out_edi = l_c1c.f_0;
            *out_esi = l_c18.f_0;
            goto E_102aff61;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            in_edi = l_c1c.f_0;
            in_esi = l_c18.f_0;
            in_ebp = l_c14.f_0;
            in_ebx = l_c10.f_0;
            loc_c08 = (uintptr_t)l_c08;
            *out_ebp = l_c14.f_0;
            *out_ebx = l_c10.f_0;
            *out_edi = l_c1c.f_0;
            *out_esi = l_c18.f_0;
            goto E_102aff6b;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102aff82;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102aff95;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102aff97;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102affae;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102affc5;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102affc7;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102affd7;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102affea;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102afff6;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102b0000;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102b0009;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102b000d;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102b001e;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102b0031;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102b0044;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102b004b;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102b0061;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b006e;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102b0080;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102b008c;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102b00b6;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102b00cc;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102b00e4;
        case 28:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102b00fa;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102b011d;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102b013e;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102b0154;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102b016f;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102b0189;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102b01b7;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b01c8;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102b01da;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102b01dc;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102b01f7;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102b01fd;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102b01ff;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102b020f;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102b0218;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102b023a;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102b023b;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102b0250;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102b026b;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102b0286;
        case 48:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102b02a1;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102b02a8;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b02ed;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c20 = l_c20.f_0;
            goto E_102b0307;
        default:
            break;
    }
    l_c10.f_0 = in_ebx;
    l_c14.f_0 = in_ebp;
    l_c18.f_0 = in_esi;
    l_c1c.f_0 = in_edi;
    l_c20.f_0 = (uintptr_t)(&g_1036bf68);
    l_c24.f_0 = arg1;
    *out_edx = in_edx;
    t1 = ((struct o_102afed0_v622 *)(XI_AT(-3112) mdlview_printf_to_output(0u, (uintptr_t)self, arg1, (uintptr_t)(&g_1036bf68), in_af, in_cf, in_df, (struct x_menu_conf1 *)(*out_eax), (*out_edi), in_of, in_pf, in_sf, in_zf, (*out_edi), out_ecx, &pnx_callee_edi)));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    l_c08 = t1;
    if (t1 != 0)
    {
        ecx = t2;
        edi = (uintptr_t)t1;
        loc_c08 = (uintptr_t)t1;
        goto L_102aff2a;
    }
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
E_102afefb:;
    l_c20.f_0 = 0x10eu;
    l_c24.f_0 = (uintptr_t)(&g_103bf65c);
    l_c28.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_c24.f_0 = (uintptr_t)(&g_103bf65c);
        t4 = sq_debug_printf(-3116, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    l_c2c.f_0 = arg1;
    l_c30.f_0 = (uintptr_t)(&g_103bf70c);
    *out_ebx = 0u;
    {
        l_c2c.f_0 = arg1;
        t7 = sq_debug_printf(-3124, (uintptr_t)(&g_103bf70c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf70c));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)t7 & 0xffffff00u;
L_102aff2a:;
E_102aff2a:;
    g_109aebd4 = 0u;
    g_109aebd0 = 0u;
    g_109aebcc = 0u;
    g_109aebd9 = (uint8_t)0u;
    g_109aebd8 = (uint8_t)0u;
    g_103bf638 = 1u;
    g_109aebc8 = 0u;
    eax = arg1;
L_102aff61:;
E_102aff61:;
    t8 = ((struct o_102a6970_v1084 *)eax)->f_0;
    *(uint8_t *)((uintptr_t)(&g_109aeac8) + (uintptr_t)((struct o_102a6970_v1084 *)eax) - arg1) = (uint8_t)((uint8_t)t8);
    if (((uint8_t)t8) != 0u)
    {
        eax = (uintptr_t)((((struct o_102a6970_v1084 *)eax) + (1)));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t8;
        goto L_102aff61;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t8;
E_102aff6b:;
    l_c20.f_0 = arg1;
    l_c24.f_0 = (uintptr_t)((struct o_102afed0_v622 *)edi);
    l_c28.f_0 = (uintptr_t)(l_c00);
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        l_c1c.f_0 = in_edi;
        l_c18.f_0 = in_esi;
        t9 = (XI_AT(-3116) sqParserLoad(((void *)(*out_ecx)), (uintptr_t)(l_c00), (struct o_102b0330_2 *)((struct o_102afed0_v622 *)edi), arg1, in_df, (uintptr_t)(l_c00), (*out_edi), (uint32_t)(((uintptr_t)(&g_109aeac8) - arg1) / XI_BY(1, 1) * XI_BY(1, 1)), &pnx_callee_eax, out_ecx, out_edx));
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (((uint8_t)t9) == 0u)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        goto L_102b023a;
    }
    eax = t9;
    edx = t11;
L_102aff82:;
E_102aff82:;
    l_c20.f_0 = 0x23u;
    l_c24.f_0 = (uintptr_t)(l_c00);
    *out_eax = eax;
    t12 = ((struct o_1026ea20_2 *)sqParserProcessFile_shared_step(l_c00, 0x23u, in_df));
    t13 = (*out_ecx);
    if (t12 == 0)
    {
        eax = (uintptr_t)t12;
        ecx = t13;
    }
    else
    {
        eax = (uintptr_t)t12;
        ecx = t13;
    E_102aff95:;
        ((struct o_1027a310_1 *)eax)->f_0_1 = (uint8_t)0u;
    }
E_102aff97:;
    l_c20.f_0 = 0x7bu;
    l_c24.f_0 = (uintptr_t)(l_c00);
    *out_eax = eax;
    *out_edx = (uintptr_t)(l_c00);
    t14 = ((uint32_t)sqParserProcessFile_inner_step(-3112, (uintptr_t)((void *)ecx), (uintptr_t)(l_c00), 0x7bu, (*out_esi), out_edx, &pnx_callee_esi));
    t15 = (*out_ecx);
    t16 = (uint32_t)(*out_edx);
    if (((uint8_t)t14) != 0u)
    {
        eax = t14;
        ecx = t15;
        edx = t16;
        goto L_102b0250;
    }
    ecx = t15;
    edx = t16;
E_102affae:;
    l_c20.f_0 = 0x7du;
    l_c24.f_0 = (uintptr_t)(l_c00);
    *out_eax = (uintptr_t)(l_c00);
    *out_edx = (uint32_t)edx;
    t17 = ((uint32_t)sqParserProcessFile_inner_step(-3112, (uintptr_t)((void *)ecx), (uintptr_t)(l_c00), 0x7du, (*out_esi), out_edx, &pnx_callee_esi));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (((uint8_t)t17) != 0u)
    {
        eax = t17;
        ecx = t18;
        edx = t19;
        goto L_102b026b;
    }
    ecx = t18;
    edx = t19;
E_102affc5:;
    eax = 0u;
L_102affc7:;
E_102affc7:;
    t20 = l_c00[(int32_t)((uint32_t)eax)];
    l_800[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)t20);
    if (((uint8_t)t20) != 0u)
    {
        eax = (uint32_t)eax + 1u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t20;
        goto L_102affc7;
    }
    eax = (uint32_t)eax + 1u;
E_102affd7:;
    l_c20.f_0 = 0x3bu;
    l_c24.f_0 = (uintptr_t)(l_c00);
    *out_eax = eax;
    *out_edx = edx;
    t21 = sqParserProcessFile_shared_step(l_c00, 0x3bu, in_df);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if (t21 == 0)
    {
        eax = t21;
        ecx = t22;
    E_102b0009:;
        *((uint8_t *)((unsigned char *)&l_c0c.f_0 + 3)) = (uint8_t)0u;
    }
    else
    {
        eax = t21;
        edx = t23;
    E_102affea:;
        ecx = (uint32_t)eax + 1u;
        esi = ((uintptr_t)(l_400) - (uint32_t)eax + 1u);
    L_102afff6:;
    E_102afff6:;
        t24 = *((uint8_t *)ecx);
        ((uint8_t *)ecx)[(int32_t)((uint32_t)esi)] = (uint8_t)((uint8_t)t24);
        if (((uint8_t)t24) != 0u)
        {
            ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
            edx = ((uint32_t)edx & 0xffffff00u) | t24;
            goto L_102afff6;
        }
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
    E_102b0000:;
        ((struct o_1027a310_1 *)eax)->f_0_1 = (uint8_t)0u;
        *((uint8_t *)((unsigned char *)&l_c0c.f_0 + 3)) = (uint8_t)0xffu;
    }
E_102b000d:;
    if (g_109aebd9 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_109aebd9;
        goto L_102b00cc;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | g_109aebd9;
E_102b001e:;
    l_c20.f_0 = 0x7bu;
    l_c24.f_0 = (uintptr_t)(l_c00);
    *out_eax = eax;
    *out_edx = (uintptr_t)(l_c00);
    t25 = (uint32_t)sqParserProcessFile_shared_step(l_c00, 0x7bu, in_df);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    if (t25 != 0u)
    {
        eax = t25;
        ecx = t26;
        edx = t27;
        goto L_102b0286;
    }
    ecx = t26;
    edx = t27;
E_102b0031:;
    l_c20.f_0 = 0x7du;
    l_c24.f_0 = (uintptr_t)(l_c00);
    *out_eax = (uintptr_t)(l_c00);
    *out_edx = edx;
    t28 = (uint32_t)sqParserProcessFile_shared_step(l_c00, 0x7du, in_df);
    t29 = (*out_edx);
    if (t28 == 0u)
    {
        eax = t28;
        edx = t29;
    }
    else
    {
        eax = t28;
        edx = t29;
    E_102b0044:;
        g_109aebd8 = (uint8_t)0xffu;
    }
E_102b004b:;
    l_c20.f_0 = (uintptr_t)(&g_103bf63c);
    l_c24.f_0 = (uintptr_t)(l_c00);
    *out_ebx = 0u;
    *out_eax = eax;
    {
        l_c1c.f_0 = l_c1c.f_0;
        l_c18.f_0 = l_c18.f_0;
        t30 = ((struct o_1026ea20_2 *)(XI_AT(-3112) fn_103129b8((void *)(l_c00), (struct x_menu_conf1 *)(l_c00), in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (uintptr_t)(&g_103bf63c), out_edx)));
    }
    t31 = (*out_ecx);
    t32 = (uint32_t)(*out_edx);
    if (t30 == 0)
    {
        ecx = t31;
        edx = t32;
        goto L_102b0080;
    }
    eax = (uintptr_t)t30;
    ecx = t31;
    edx = t32;
L_102b0061:;
E_102b0061:;
    l_c20.f_0 = (uintptr_t)((struct o_1026ea20_2 *)eax);
    *out_eax = (uintptr_t)((struct o_1026ea20_2 *)eax);
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t33 = ((XI_AT(-3108) sqParserPushToken((uintptr_t)((struct o_1026ea20_2 *)eax), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t34 = (*out_ecx);
    t35 = (*out_edx);
    if (((uint8_t)t33) == 0u)
    {
        eax = t33;
        ecx = t34;
        edx = t35;
        goto L_102b00b6;
    }
    eax = t33;
    ecx = t34;
    edx = t35;
E_102b006e:;
    l_c20.f_0 = (uintptr_t)(&g_103bf63c);
    l_c24.f_0 = 0u;
    *out_ebx = 0u;
    *out_eax = eax;
    {
        l_c1c.f_0 = l_c1c.f_0;
        l_c18.f_0 = l_c18.f_0;
        t36 = ((struct o_1026ea20_2 *)(XI_AT(-3112) fn_103129b8((void *)ecx, 0, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (uintptr_t)(&g_103bf63c), out_edx)));
    }
    t37 = (*out_ecx);
    t38 = (uint32_t)(*out_edx);
    if (t36 != 0)
    {
        eax = (uintptr_t)t36;
        ecx = t37;
        edx = t38;
        goto L_102b0061;
    }
    ecx = t37;
    edx = t38;
L_102b0080:;
E_102b0080:;
    if (g_109aebd8 == 0u)
    {
        goto L_102b01f7;
    }
E_102b008c:;
    l_c20.f_0 = arg3;
    l_c24.f_0 = 0u;
    t39 = (struct o_10005130_9 *)(&arg2->a_0[(int32_t)g_109aebd4]);
    l_c28.f_0 = (uintptr_t)t39;
    *out_ebx = 0u;
    *out_eax = (uintptr_t)t39;
    *out_ecx = arg3;
    t40 = g_109aebd4;
    {
        l_c1c.f_0 = l_c1c.f_0;
        l_c18.f_0 = l_c18.f_0;
        t41 = (XI_AT(-3116) sqParserCommandFailed((struct o_100e7660_0 *)t39, 0u, arg3, (uint32_t)(*out_ebx), t40, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    }
    t42 = (*out_ecx);
    t43 = (*out_edx);
    if (((uint8_t)t41) != 0u)
    {
        ecx = t42;
        edx = t43;
        goto L_102b01f7;
    }
    eax = t41;
    ecx = t42;
    edx = t43;
L_102b00b6:;
E_102b00b6:;
    l_c20.f_0 = edi;
    *out_edi = edi;
    *out_eax = eax;
    {
        l_c1c.f_0 = l_c1c.f_0;
        l_c18.f_0 = l_c18.f_0;
        t44 = (uint32_t)(XI_AT(-3108) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)edi, (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_ebx = l_c10.f_0;
    *out_esi = l_c18.f_0;
    *out_edi = l_c1c.f_0;
    *out_ebp = l_c14.f_0;
    return t44 & 0xffffff00u;
L_102b00cc:;
E_102b00cc:;
    l_c20.f_0 = (uintptr_t)(&g_103bf63c);
    l_c24.f_0 = (uintptr_t)(l_c00);
    *out_ebx = 0u;
    *out_eax = eax;
    {
        l_c1c.f_0 = l_c1c.f_0;
        l_c18.f_0 = l_c18.f_0;
        t46 = ((struct o_100384b0_1 *)(XI_AT(-3112) fn_103129b8((void *)ecx, (struct x_menu_conf1 *)(l_c00), in_df, (*out_ebp), (*out_ebx), (*out_edi), (uintptr_t)(l_c00), (*out_esi), (uintptr_t)(&g_103bf63c), out_edx)));
    }
    t47 = (*out_ecx);
    t48 = (uint32_t)(*out_edx);
    if (t46 == 0)
    {
        ecx = t47;
        edx = t48;
        goto L_102b01f7;
    }
    edx = t48;
    ebp = (uintptr_t)t46;
E_102b00e4:;
    esi = (uintptr_t)((struct o_100384b0_1 *)ebp);
    edi = (uintptr_t)(&g_103bf704);
    ecx = 7u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = ((struct o_100384b0_v27 *)esi)->f_0_1;
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (zf)
    {
        goto L_102b02a1;
    }
E_102b00fa:;
    l_c20.f_0 = 0xffu;
    l_c24.f_0 = (uintptr_t)(&l_c04);
    l_c28.f_0 = (uintptr_t)((struct o_100384b0_1 *)ebp);
    l_c2c.f_0 = (uintptr_t)arg2;
    *out_ebx = 0u;
    *out_eax = 0u;
    *out_ecx = (uintptr_t)(&l_c04);
    {
        l_c1c.f_0 = l_c1c.f_0;
        l_c18.f_0 = l_c18.f_0;
        l_c14.f_0 = l_c14.f_0;
        l_c10.f_0 = l_c10.f_0;
        l_c0c.f_0 = l_c0c.f_0;
        t49 = (XI_AT(-3120) sqParserProcessFile_step_sqScript_TokenEquals(0xffu, (struct o_102b0580_1 *)arg2, ((struct o_100384b0_1 *)ebp), &l_c04, (uint32_t)(*out_eax), (uint32_t)(*out_ebx), edx, &pnx_callee_ebx));
    }
    t50 = (*out_ecx);
    t51 = (uint32_t)(*out_edx);
    if (((uint8_t)t49) == 0u)
    {
        eax = t49;
        ecx = t50;
        edx = t51;
        goto L_102b02a8;
    }
    ecx = t50;
E_102b011d:;
    l_c20.f_0 = 0x7bu;
    l_c24.f_0 = (uintptr_t)(l_800);
    *out_eax = (uintptr_t)(l_800);
    *out_edx = l_c04;
    t52 = l_c04;
    t53 = (uint32_t)sqParserProcessFile_shared_step(l_800, 0x7bu, in_df);
    t54 = (uint32_t)(*out_edx);
    if (t53 == 0u)
    {
        eax = t53;
        edx = t54;
        esi = (uintptr_t)(&arg2->a_0[(int32_t)t52]);
        goto L_102b01dc;
    }
    eax = t53;
    edx = t54;
    esi = (uintptr_t)(&arg2->a_0[(int32_t)t52]);
E_102b013e:;
    l_c20.f_0 = 0x7du;
    l_c24.f_0 = (uintptr_t)(l_800);
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t55 = (uint32_t)sqParserProcessFile_shared_step(l_800, 0x7du, in_df);
    t56 = (*out_ecx);
    t57 = (uint32_t)(*out_edx);
    if (t55 == 0u)
    {
        ecx = t56;
        edx = t57;
        goto L_102b0189;
    }
    eax = t55;
    ecx = t56;
E_102b0154:;
    l_c20.f_0 = arg3;
    l_c24.f_0 = 1u;
    l_c28.f_0 = (uintptr_t)((struct o_10005130_9 *)esi);
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_c1c.f_0 = l_c1c.f_0;
        l_c18.f_0 = l_c18.f_0;
        t58 = (XI_AT(-3116) sqParserCommandFailed((struct o_100e7660_0 *)((struct o_10005130_9 *)esi), 1u, arg3, (uint32_t)(*out_ebx), arg3, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    }
    t59 = (*out_ecx);
    t60 = (*out_edx);
    if (((uint8_t)t58) != 0u)
    {
        ecx = t59;
        edx = t60;
        goto L_102b01f7;
    }
    eax = t58;
    edx = t60;
E_102b016f:;
    t61 = (uintptr_t)l_c08;
    l_c20.f_0 = t61;
    *out_edi = edi;
    *out_eax = eax;
    {
        l_c1c.f_0 = l_c1c.f_0;
        l_c18.f_0 = l_c18.f_0;
        t62 = (uint32_t)(XI_AT(-3108) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)t61, (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_ebx = l_c10.f_0;
    *out_esi = l_c18.f_0;
    *out_edi = l_c1c.f_0;
    *out_ebp = l_c14.f_0;
    return t62 & 0xffffff00u;
L_102b0189:;
E_102b0189:;
    l_c20.f_0 = (uintptr_t)(&g_103bf63c);
    l_c24.f_0 = 0u;
    t63 = l_c04;
    g_109aebd9 = (uint8_t)0xffu;
    g_109aebd4 = t63;
    g_109aebd0 = 0u;
    g_109aebcc = 0u;
    *out_ebx = 0u;
    *out_eax = t63;
    {
        l_c1c.f_0 = l_c1c.f_0;
        l_c18.f_0 = l_c18.f_0;
        t64 = ((struct o_1026ea20_2 *)(XI_AT(-3112) fn_103129b8((void *)ecx, 0, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (uintptr_t)(&g_103bf63c), out_edx)));
    }
    t65 = (*out_ecx);
    t66 = (uint32_t)(*out_edx);
    if (t64 == 0)
    {
        ecx = t65;
        edx = t66;
        goto L_102b01f7;
    }
    eax = (uintptr_t)t64;
    ecx = t65;
    edx = t66;
L_102b01b7:;
E_102b01b7:;
    l_c20.f_0 = (uintptr_t)((struct o_1026ea20_2 *)eax);
    *out_eax = (uintptr_t)((struct o_1026ea20_2 *)eax);
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t67 = ((XI_AT(-3108) sqParserPushToken((uintptr_t)((struct o_1026ea20_2 *)eax), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t68 = (*out_ecx);
    t69 = (*out_edx);
    if (((uint8_t)t67) == 0u)
    {
        eax = t67;
        ecx = t68;
        goto L_102b02ed;
    }
    eax = t67;
    ecx = t68;
    edx = t69;
E_102b01c8:;
    l_c20.f_0 = (uintptr_t)(&g_103bf63c);
    l_c24.f_0 = 0u;
    *out_ebx = 0u;
    *out_eax = eax;
    {
        l_c1c.f_0 = l_c1c.f_0;
        l_c18.f_0 = l_c18.f_0;
        t70 = ((struct o_1026ea20_2 *)(XI_AT(-3112) fn_103129b8((void *)ecx, 0, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (uintptr_t)(&g_103bf63c), out_edx)));
    }
    t71 = (*out_ecx);
    t72 = (uint32_t)(*out_edx);
    if (t70 != 0)
    {
        eax = (uintptr_t)t70;
        ecx = t71;
        edx = t72;
        goto L_102b01b7;
    }
    ecx = t71;
    edx = t72;
E_102b01da:;
L_102b01f7:;
E_102b01f7:;
    if ((*((uint8_t *)((unsigned char *)&l_c0c.f_0 + 3))) == 0u)
    {
        goto L_102b0218;
    }
E_102b01fd:;
    eax = 0u;
L_102b01ff:;
E_102b01ff:;
    t88 = l_400[(int32_t)((uint32_t)eax)];
    l_c00[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)t88);
    if (((uint8_t)t88) != 0u)
    {
        eax = (uint32_t)eax + 1u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t88;
        goto L_102b01ff;
    }
    eax = (uint32_t)eax + 1u;
E_102b020f:;
    edi = (uintptr_t)l_c08;
    goto L_102aff82;
L_102b01dc:;
E_102b01dc:;
    l_c20.f_0 = arg3;
    l_c24.f_0 = 1u;
    l_c28.f_0 = (uintptr_t)((struct o_10005130_9 *)esi);
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = arg3;
    {
        l_c1c.f_0 = l_c1c.f_0;
        l_c18.f_0 = l_c18.f_0;
        t75 = (XI_AT(-3116) sqParserCommandFailed((struct o_100e7660_0 *)((struct o_10005130_9 *)esi), 1u, arg3, (uint32_t)(*out_ebx), edx, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    }
    t76 = (*out_ecx);
    t77 = (*out_edx);
    if (((uint8_t)t75) == 0u)
    {
        ecx = t76;
        edx = t77;
        goto L_102b0307;
    }
    ecx = t76;
    edx = t77;
    goto L_102b01f7;
L_102b0218:;
E_102b0218:;
    l_c20.f_0 = arg1;
    t89 = l_c08;
    l_c24.f_0 = (uintptr_t)t89;
    l_c28.f_0 = (uintptr_t)(l_c00);
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        l_c1c.f_0 = l_c1c.f_0;
        l_c18.f_0 = l_c18.f_0;
        t90 = (XI_AT(-3116) sqParserLoad(((void *)(*out_ecx)), (uintptr_t)(l_c00), (struct o_102b0330_2 *)t89, arg1, in_df, (uintptr_t)(l_c00), (*out_edi), arg1, &pnx_callee_eax, out_ecx, out_edx));
    }
    t91 = (*out_ecx);
    t92 = (*out_edx);
    if (((uint8_t)t90) != 0u)
    {
        eax = t90;
        edx = t92;
        edi = (uintptr_t)t89;
        goto L_102aff82;
    }
    eax = t90;
    ecx = t91;
    edx = t92;
    edi = (uintptr_t)t89;
L_102b023a:;
E_102b023a:;
    l_c20.f_0 = edi;
    loc_c20 = edi;
L_102b023b:;
E_102b023b:;
    *out_edi = edi;
    *out_eax = eax;
    {
        l_c1c.f_0 = l_c1c.f_0;
        l_c18.f_0 = l_c18.f_0;
        t95 = (uint32_t)(XI_AT(-3108) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)loc_c20, (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_ebx = l_c10.f_0;
    *out_esi = l_c18.f_0;
    *out_edi = l_c1c.f_0;
    *out_ebp = l_c14.f_0;
    return (t95 & 0xffffff00u) | ((uint8_t)(t95 | 0xffu));
L_102b0250:;
E_102b0250:;
    l_c20.f_0 = (uintptr_t)(&g_103bf6f0);
    l_c24.f_0 = edi;
    *out_edi = edi;
    *out_eax = eax;
    t94 = ((XI_AT(-3112) sqParserError(edi, (uintptr_t)(&g_103bf6f0), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    *out_ebx = l_c10.f_0;
    *out_esi = l_c18.f_0;
    *out_edi = l_c1c.f_0;
    *out_ebp = l_c14.f_0;
    return (uint32_t)t94 & 0xffffff00u;
L_102b026b:;
E_102b026b:;
    l_c20.f_0 = (uintptr_t)(&g_103bf6dc);
    l_c24.f_0 = edi;
    *out_edi = edi;
    *out_eax = eax;
    t93 = ((XI_AT(-3112) sqParserError(edi, (uintptr_t)(&g_103bf6dc), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    *out_ebx = l_c10.f_0;
    *out_esi = l_c18.f_0;
    *out_edi = l_c1c.f_0;
    *out_ebp = l_c14.f_0;
    return (uint32_t)t93 & 0xffffff00u;
L_102b0286:;
E_102b0286:;
    l_c20.f_0 = (uintptr_t)(&g_103bf6b8);
    l_c24.f_0 = edi;
    *out_edi = edi;
    *out_eax = eax;
    t45 = ((XI_AT(-3112) sqParserError(edi, (uintptr_t)(&g_103bf6b8), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    *out_ebx = l_c10.f_0;
    *out_esi = l_c18.f_0;
    *out_edi = l_c1c.f_0;
    *out_ebp = l_c14.f_0;
    return (uint32_t)t45 & 0xffffff00u;
L_102b02a1:;
E_102b02a1:;
    t87 = (uintptr_t)l_c08;
    l_c20.f_0 = t87;
    eax = 0u;
    ecx = t87;
    loc_c20 = t87;
    goto L_102b023b;
L_102b02a8:;
E_102b02a8:;
    l_c20.f_0 = 0x16bu;
    l_c24.f_0 = (uintptr_t)(&g_103bf65c);
    l_c28.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_c24.f_0 = (uintptr_t)(&g_103bf65c);
        t80 = sq_debug_printf(-3116, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t81 = (*out_ecx);
    l_c2c.f_0 = g_109aebc8;
    l_c30.f_0 = (uintptr_t)(&g_109aeac8);
    l_c34.f_0 = ebp;
    l_c38.f_0 = (uintptr_t)(&g_103bf68c);
    *out_ebx = 0u;
    *out_ecx = t81;
    *out_edx = g_109aebc8;
    t82 = (uint32_t)g_109aebc8;
    {
        l_c34.f_0 = ebp;
        sq_debug_printf(-3132, (uintptr_t)(&g_103bf68c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf68c));
    }
    t83 = (*out_ecx);
    t84 = (*out_edx);
    t85 = (uintptr_t)l_c08;
    l_c3c.f_0 = t85;
    *out_edi = edi;
    *out_eax = t85;
    {
        l_c38.f_0 = (uintptr_t)(&g_103bf68c);
        l_c34.f_0 = l_c34.f_0;
        t86 = (uint32_t)(XI_AT(-3136) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)t85, (*out_edi), t84, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_ebx = l_c10.f_0;
    *out_esi = l_c18.f_0;
    *out_edi = l_c1c.f_0;
    *out_ebp = l_c14.f_0;
    return t86 & 0xffffff00u;
L_102b02ed:;
E_102b02ed:;
    t73 = (uintptr_t)l_c08;
    l_c20.f_0 = t73;
    *out_edi = edi;
    *out_eax = eax;
    {
        l_c1c.f_0 = l_c1c.f_0;
        l_c18.f_0 = l_c18.f_0;
        t74 = (uint32_t)(XI_AT(-3108) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)t73, (*out_edi), t73, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_ebx = l_c10.f_0;
    *out_esi = l_c18.f_0;
    *out_edi = l_c1c.f_0;
    *out_ebp = l_c14.f_0;
    return t74 & 0xffffff00u;
L_102b0307:;
E_102b0307:;
    t78 = (uintptr_t)l_c08;
    l_c20.f_0 = t78;
    *out_edi = edi;
    *out_eax = t78;
    {
        l_c1c.f_0 = l_c1c.f_0;
        l_c18.f_0 = l_c18.f_0;
        t79 = (uint32_t)(XI_AT(-3108) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)t78, (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_ebx = l_c10.f_0;
    *out_esi = l_c18.f_0;
    *out_edi = l_c1c.f_0;
    *out_ebp = l_c14.f_0;
    return t79 & 0xffffff00u;
}

#undef sq_debug_printf
#undef sqParserProcessFile_inner_step
#undef l_400
#undef l_800
#undef l_c00
#undef l_c04
#undef l_c08
#undef l_c0c
#undef l_c10
#undef l_c14
#undef l_c18
#undef l_c1c
#undef l_c20
#undef l_c24
#undef l_c28
#undef l_c2c
#undef l_c30
#undef l_c34
#undef l_c38
#undef l_c3c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqParserProcessFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) (XI_SP(a20) sqParserProcessFile(((a0) == 0x102afefbu ? 1u : (a0) == 0x102aff2au ? 2u : (a0) == 0x102aff61u ? 3u : (a0) == 0x102aff6bu ? 4u : (a0) == 0x102aff82u ? 5u : (a0) == 0x102aff95u ? 6u : (a0) == 0x102aff97u ? 7u : (a0) == 0x102affaeu ? 8u : (a0) == 0x102affc5u ? 9u : (a0) == 0x102affc7u ? 10u : (a0) == 0x102affd7u ? 11u : (a0) == 0x102affeau ? 12u : (a0) == 0x102afff6u ? 13u : (a0) == 0x102b0000u ? 14u : (a0) == 0x102b0009u ? 15u : (a0) == 0x102b000du ? 16u : (a0) == 0x102b001eu ? 17u : (a0) == 0x102b0031u ? 18u : (a0) == 0x102b0044u ? 19u : (a0) == 0x102b004bu ? 20u : (a0) == 0x102b0061u ? 21u : (a0) == 0x102b006eu ? 22u : (a0) == 0x102b0080u ? 23u : (a0) == 0x102b008cu ? 24u : (a0) == 0x102b00b6u ? 25u : (a0) == 0x102b00ccu ? 26u : (a0) == 0x102b00e4u ? 27u : (a0) == 0x102b00fau ? 28u : (a0) == 0x102b011du ? 29u : (a0) == 0x102b013eu ? 30u : (a0) == 0x102b0154u ? 31u : (a0) == 0x102b016fu ? 32u : (a0) == 0x102b0189u ? 33u : (a0) == 0x102b01b7u ? 34u : (a0) == 0x102b01c8u ? 35u : (a0) == 0x102b01dau ? 36u : (a0) == 0x102b01dcu ? 37u : (a0) == 0x102b01f7u ? 38u : (a0) == 0x102b01fdu ? 39u : (a0) == 0x102b01ffu ? 40u : (a0) == 0x102b020fu ? 41u : (a0) == 0x102b0218u ? 42u : (a0) == 0x102b023au ? 43u : (a0) == 0x102b023bu ? 44u : (a0) == 0x102b0250u ? 45u : (a0) == 0x102b026bu ? 46u : (a0) == 0x102b0286u ? 47u : (a0) == 0x102b02a1u ? 48u : (a0) == 0x102b02a8u ? 49u : (a0) == 0x102b02edu ? 50u : (a0) == 0x102b0307u ? 51u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_102afed0_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (struct o_100384b0_1 *)(uintptr_t)(a17), (struct o_1027b660_0 *)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27)))
