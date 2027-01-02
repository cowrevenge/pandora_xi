/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10246d50 */
#define XI_TYPED
#include "bgm_stream_read_and_decode_10246d50.h"
#include "atrac3_dec_decode_frame_102ca210.h"
#include "bgm_stream_decode_block_shared_step_10246ad0.h"
#include "bgm_stream_decode_block_shared_step_a_10246a90.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"
#include "fn_103121bf_103121bf.h"
#include "fn_10313d30_10313d30.h"

uint32_t bgm_stream_read_and_decode(uint32_t pnx_entry, uintptr_t arg4, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, struct o_10246d50_7 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10246d50_v824 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10246d50_v824 *l_8;
    uint32_t l_4;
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
    uintptr_t loc_10;
    uintptr_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_8;
    uintptr_t loc_c;
    struct o_10246d50_12 *t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    struct o_10246d50_14 *t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    struct x_menu_conf1 *t30;
    uintptr_t t31;
    uintptr_t t32;
    struct o_10246d50_v774 *t33;
    uint32_t t34;
    struct o_10246d50_14 *t35;
    uint32_t t36;
    struct o_10001520_v178 *t37;
    struct o_10001520_v178 *t38;
    uint32_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    struct o_10246d50_v824 *t44;
    uintptr_t t45;
    struct o_10246d50_v774 *t46;
    uint32_t t47;
    uintptr_t t48;
    uint32_t t49;
    uintptr_t t5;
    struct o_10246d50_v868 *t50;
    struct o_10001520_v178 *t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    struct o_10246d50_v824 *t55;
    uintptr_t t56;
    struct o_10246d50_v774 *t57;
    uint32_t t58;
    uintptr_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    struct o_10001520_v178 *t62;
    struct o_10246d50_14 *t63;
    uintptr_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10246d73;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10246d8e;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10246d93;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10246db2;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10246dba;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10246dd6;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10246de6;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10246deb;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10246e0d;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10246e1d;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10246e33;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10246e42;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10246e4a;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10246e5b;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10246e6a;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10246e75;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10246e79;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10246e86;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10246e98;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            goto E_10246ea9;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            goto E_10246eb0;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_10246ec1;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_10246ecb;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_10246edb;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_10246ee0;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_10246eff;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            goto E_10246f0b;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10246f11;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10246f14;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10246f25;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10246f56;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10246f5e;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10246f67;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            goto E_10246f86;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10246f90;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10246fa8;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10246faf;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10246fb6;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10247023;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024702a;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_10247030;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            goto E_10247034;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024703e;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10247056;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10247061;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10247068;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_1024707f;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_10247086;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_10247094;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_10247096;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102470e8;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102470ef;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102470fd;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024710f;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10247127;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024712e;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10247135;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_1024713d;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_10247149;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_1024714d;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_10247159;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_1024715d;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1024718d;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_102471af;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_102471b6;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_102471cc;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_102471d4;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_102471e0;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_102471e5;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_102471f5;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_102471ff;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10247203;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10247223;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1024722a;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10247234;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1024723a;
        default:
            break;
    }
    l_18.f_0 = in_ebp;
    l_1c.f_0 = in_esi;
    t1 = ((struct o_10246d50_12 *)arg_0x4);
    *((uintptr_t *)&g_10668c78.a_0[0].p_46c) = 0xau;
    l_20.f_0 = in_edi;
    t2 = arg_0x8;
    l_14.f_0 = t2;
    if (t1->f_14 != 0)
    {
        eax = t1->f_14;
        ebp = (uintptr_t)t1;
        edi = t2;
        loc_14 = t2;
    E_10246d8e:;
        if (eax != 3u)
        {
        E_10246db2:;
            arg_0x4 = arg4;
        }
        else
        {
        E_10246d93:;
            t6 = xi_divu((uint32_t)arg4 >> 1u, ((struct o_10246d50_v545 *)ebp)->f_36);
            t7 = xi_modu((uint32_t)arg4 >> 1u, ((struct o_10246d50_v545 *)ebp)->f_36);
            t8 = ((t6 >> 0xau) + 4u) * ((struct o_10246d50_v545 *)ebp)->f_7c;
            arg_0x4 = t8;
        }
    }
    else
    {
        ebp = (uintptr_t)t1;
        edi = t2;
        loc_14 = t2;
    E_10246d73:;
        t3 = xi_divu((uint32_t)arg4 >> 1u, ((struct o_10246d50_v555 *)ebp)->f_37);
        t4 = xi_modu((uint32_t)arg4 >> 1u, ((struct o_10246d50_v555 *)ebp)->f_37);
        t5 = t3 * ((((struct o_10246d50_v555 *)ebp)->f_37 >> 1u) + 1u);
        arg_0x4 = t5;
    }
E_10246dba:;
    t9 = arg_0x4;
    l_24.f_0 = in_ebx;
    eax = 0u;
    ecx = (uint32_t)t9 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)t9 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    if (((struct o_10056ef0_0 *)ebp)->f_14 != 0)
    {
        eax = ((struct o_10056ef0_0 *)ebp)->f_14;
        goto L_10246de6;
    }
    eax = ((struct o_10056ef0_0 *)ebp)->f_14;
    edx = t9;
E_10246dd6:;
    eax = (((((uint32_t)eax & 0xffffff00u) | ((struct o_10246d50_v581 *)ebp)->f_37) >> 1u) + 1u) * ((struct o_10246d50_v581 *)ebp)->f_36;
L_10246e1d:;
E_10246e1d:;
    ebx = ((struct o_10246d50_v583 *)ebp)->f_30 + ((uint32_t)((struct o_10246d50_v583 *)ebp)->f_20 * (uint32_t)eax);
    esi = ((struct o_10246d50_v583 *)ebp)->f_30 + ((uint32_t)((struct o_10246d50_v583 *)ebp)->f_b0 * (uint32_t)eax);
L_10246e33:;
E_10246e33:;
    t11 = arg_0x4;
    l_10.f_0 = t11;
    if (((int32_t)((struct o_10246d50_v591 *)ebp)->f_24) >= 0)
    {
        eax = ((struct o_10246d50_v591 *)ebp)->f_24;
        loc_10 = t11;
        goto L_10246e4a;
    }
    eax = ((struct o_10246d50_v591 *)ebp)->f_24;
    loc_10 = t11;
E_10246e42:;
    if (((int32_t)esi) >= ((int32_t)ebx))
    {
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
        loc_24 = in_ebx;
        loc_c = l_c.f_0;
        goto L_10246f14;
    }
L_10246e4a:;
E_10246e4a:;
    l_28.f_0 = (uintptr_t)(&g_1034f2d0);
    l_2c.f_0 = (uint32_t)((uint32_t)ebp + 0xbcu);
    *out_eax = eax;
    *out_ecx = (uint32_t)ebp + 0xbcu;
    {
        l_24.f_0 = in_ebx;
        l_20.f_0 = in_edi;
        l_1c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t12 = ((XI_AT(-48) fn_1031201e((uint32_t)ebp + 0xbcu, (uintptr_t)(&g_1034f2d0), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t13 = (*out_ecx);
    eax = t12;
    ecx = t13;
E_10246e5b:;
    l_c.f_0 = eax;
    if (eax == 0)
    {
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_14 = l_14.f_0;
        loc_24 = l_24.f_0;
        loc_10 = l_10.f_0;
        loc_c = eax;
        goto L_10246f14;
    }
    loc_c = eax;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
L_10246e6a:;
E_10246e6a:;
    if (((int32_t)ebx) >= ((int32_t)((uint32_t)esi + (uint32_t)loc_10)))
    {
        edx = (uint32_t)esi + (uint32_t)loc_10;
        edi = loc_10;
    }
    else
    {
        edx = (uint32_t)esi + (uint32_t)loc_10;
    E_10246e75:;
        edi = (uint32_t)ebx - (uint32_t)esi;
    }
E_10246e79:;
    l_28.f_0 = 0u;
    l_2c.f_0 = esi;
    l_30.f_0 = loc_c;
    *out_eax = loc_c;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t14 = ((XI_AT(-52) fn_10313d30(loc_c, esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t15 = (uint32_t)(*out_edx);
    eax = t14;
    edx = t15;
E_10246e86:;
    t16 = l_c.f_0;
    l_34.f_0 = t16;
    l_38.f_0 = edi;
    l_3c.f_0 = 1u;
    t17 = l_14.f_0;
    l_40.f_0 = t17;
    *out_eax = eax;
    {
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = l_2c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t18 = ((XI_AT(-68) fn_103121bf(t17, 1u, edi, t16, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t19 = (uint32_t)(*out_edx);
    eax = t18;
    edx = t19;
    esi = t16;
E_10246e98:;
    t20 = (uint32_t)l_10.f_0 - (uint32_t)eax;
    t21 = l_10.f_0;
    l_10.f_0 = t20;
    if (((int32_t)((uint32_t)t21 - (uint32_t)eax)) <= 0)
    {
        ecx = t20;
        loc_10 = t20;
        goto L_10246f0b;
    }
    loc_10 = t20;
E_10246ea9:;
    if (((int32_t)((struct o_10246d50_v669 *)ebp)->f_24) < 0)
    {
        ecx = ((struct o_10246d50_v669 *)ebp)->f_24;
        goto L_10246f0b;
    }
    ecx = ((struct o_10246d50_v669 *)ebp)->f_24;
E_10246eb0:;
    t22 = (uint32_t)eax + (uint32_t)l_14.f_0;
    l_14.f_0 = t22;
    if (((struct o_10246d50_v669 *)ebp)->f_14 != 0)
    {
        eax = ((struct o_10246d50_v669 *)ebp)->f_14;
        loc_14 = t22;
        goto L_10246edb;
    }
    loc_14 = t22;
E_10246ec1:;
    t23 = ((struct o_10246d50_v669 *)ebp)->f_37;
    esi = (t23 >> 1u) + 1u;
L_10246ecb:;
E_10246ecb:;
    esi = ((struct o_10246d50_v669 *)ebp)->f_30 + (((uint32_t)esi * ((struct o_10246d50_v669 *)ebp)->f_36) * (uint32_t)ecx);
    loc_c = l_c.f_0;
    goto L_10246e6a;
L_10246de6:;
E_10246de6:;
    if (eax != 3u)
    {
        goto L_10246e0d;
    }
E_10246deb:;
    t10 = (uint32_t)((struct o_10246d50_v685 *)ebp)->f_88 + (((uint32_t)(((int32_t)((struct o_10246d50_v685 *)ebp)->f_88) >> 0x1fu)) & 0x3ffu);
    edx = ((uint32_t)(((int32_t)((struct o_10246d50_v685 *)ebp)->f_88) >> 0x1fu)) & 0x3ffu;
    ebx = ((struct o_10246d50_v685 *)ebp)->f_18;
    esi = ((struct o_10246d50_v685 *)ebp)->f_30 + (((uint32_t)(((int32_t)t10) >> 0xau)) * ((struct o_10246d50_v685 *)ebp)->f_7c);
    goto L_10246e33;
L_10246e0d:;
E_10246e0d:;
    eax = (((struct o_10246d50_v692 *)ebp)->f_35 >> 3u) * ((struct o_10246d50_v692 *)ebp)->f_36;
    edx = ((struct o_10246d50_v692 *)ebp)->f_36;
    goto L_10246e1d;
L_10246edb:;
E_10246edb:;
    if (eax != 3u)
    {
        goto L_10246eff;
    }
E_10246ee0:;
    t24 = (uint32_t)ecx + (((uint32_t)(((int32_t)ecx) >> 0x1fu)) & 0x3ffu);
    esi = ((struct o_10246d50_v669 *)ebp)->f_30 + ((((uint32_t)(((int32_t)t24) >> 0xau)) - 1u) * ((struct o_10246d50_v669 *)ebp)->f_7c);
    loc_c = l_c.f_0;
    goto L_10246e6a;
L_10246eff:;
E_10246eff:;
    t25 = ((struct o_10246d50_v669 *)ebp)->f_35;
    esi = t25 >> 3u;
    goto L_10246ecb;
L_10246f0b:;
E_10246f0b:;
    l_28.f_0 = esi;
    *out_edi = edi;
    {
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        (XI_AT(-44) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
E_10246f11:;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    loc_20 = l_20.f_0;
    loc_14 = l_14.f_0;
    loc_24 = l_24.f_0;
    loc_10 = l_10.f_0;
    loc_c = l_c.f_0;
L_10246f14:;
E_10246f14:;
    *((uintptr_t *)&g_10668c78.a_0[0].p_46c) = 0xbu;
    if (((struct o_10056ef0_0 *)ebp)->f_14 != 0)
    {
        eax = ((struct o_10056ef0_0 *)ebp)->f_14;
    E_10246f5e:;
        if (eax != 3u)
        {
        E_1024718d:;
            t63 = ((struct o_10246d50_14 *)arg_0xc);
            t64 = arg_0x8;
            esi = t64;
            edi = (uintptr_t)t63;
            ecx = (uint32_t)arg4 >> 2u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ecx = (uint32_t)arg4 & 3u;
            while ((uint32_t)ecx)
            {
                *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
            }
            if (((struct o_10056ef0_0 *)ebp)->f_14 == 2u)
            {
                eax = (uintptr_t)t63;
            E_102471af:;
                edx = (uint32_t)eax + (((uint32_t)arg4 >> 1u) * 2u);
            L_102471b6:;
            E_102471b6:;
                t65 = ((struct o_10246d50_v742 *)eax)->f_1_1;
                t66 = ((struct o_10246d50_v742 *)eax)->f_0_1;
                ((struct o_10246d50_v742 *)eax)->f_0_2 = (uint16_t)((uint16_t)(t65 | (t66 << 8u)));
                if ((uintptr_t)((((struct o_10246d50_v742 *)eax) + (1))) < edx)
                {
                    eax = (uintptr_t)((((struct o_10246d50_v742 *)eax) + (1)));
                    esi = (((uint32_t)esi & 0xffff0000u) | t65) | (t66 << 8u);
                    goto L_102471b6;
                }
            }
        }
        else
        {
        E_10246f67:;
            t30 = ((struct o_10246d50_v753 *)ebp)->f_74;
            l_8 = (struct o_10246d50_v824 *)t30;
            t31 = arg_0x8;
            if (((int32_t)((struct o_10246d50_v753 *)ebp)->f_8c) <= 0)
            {
                eax = ((struct o_10246d50_v753 *)ebp)->f_8c;
                edx = (uintptr_t)t30;
                esi = t31;
                edi = arg4;
                loc_8 = (uintptr_t)t30;
                goto L_10247034;
            }
            eax = ((struct o_10246d50_v753 *)ebp)->f_8c;
            edx = (uintptr_t)t30;
            ebx = t31;
            loc_8 = (uintptr_t)t30;
        E_10246f86:;
            l_28.f_0 = (uintptr_t)((void *)edx);
            l_2c.f_0 = ebx;
            bgm_stream_decode_block_shared_step_a((struct o_10246a90_0 *)(&((struct o_10246d50_v768 *)ebp)->p_58), (uintptr_t)((void *)edx), (uintptr_t)((void *)edx));
        L_10246f90:;
        E_10246f90:;
            l_28.f_0 = (uintptr_t)(&l_4);
            l_2c.f_0 = (uintptr_t)(&l_8);
            t32 = ((struct o_10246d50_v771 *)ebp)->f_5c;
            l_30.f_0 = t32;
            l_34.f_0 = ebx;
            t33 = ((struct o_10246d50_v771 *)ebp)->f_68;
            l_38.f_0 = (uintptr_t)t33;
            *out_eax = t32;
            t34 = (XI_AT(-60) atrac3_dec_decode_frame((uintptr_t *)(&l_8), (struct o_100013c0_t3 *)(&l_4), (struct o_102ca210_2 *)t33, ebx, t32, &pnx_callee_eax));
            eax = t34;
        E_10246fa8:;
            if (eax != 0)
            {
                goto L_10246fb6;
            }
        E_10246faf:;
            if (((int32_t)l_4) < 1)
            {
                goto L_10246f90;
            }
        L_10246fb6:;
        E_10246fb6:;
            t35 = ((struct o_10246d50_14 *)arg_0xc);
            t36 = (((struct o_10246d50_v781 *)ebp)->f_36 * (uint32_t)((struct o_10246d50_v781 *)ebp)->f_8c) * 2u;
            t37 = ((struct o_10246d50_v781 *)ebp)->f_64;
            esi = (uintptr_t)t37;
            edi = (uintptr_t)t35;
            ecx = t36 >> 2u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ecx = t36 & 3u;
            while ((uint32_t)ecx)
            {
                *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
            }
            t38 = (struct o_10001520_v178 *)(((unsigned char *)t35 + ((int32_t)(((struct o_10246d50_v781 *)ebp)->f_36 * (uint32_t)((struct o_10246d50_v781 *)ebp)->f_8c)) * 2));
            t39 = ((struct o_10246d50_v781 *)ebp)->f_36;
            t40 = ((struct o_10246d50_v781 *)ebp)->f_8c;
            t41 = ((struct o_10246d50_v781 *)ebp)->f_88;
            arg_0xc = (uintptr_t)t38;
            t42 = (uint32_t)arg4 - ((t39 * (uint32_t)t40) * 2u);
            t43 = ((struct o_10246d50_v781 *)ebp)->f_20;
            arg_0x4 = t42;
            t44 = l_8;
            ((struct o_10246d50_v781 *)ebp)->f_88 = (uint32_t)((uint32_t)t41 + (uint32_t)t40);
            ((struct o_10246d50_v781 *)ebp)->f_8c = 0u;
            if (((int32_t)((uint32_t)t41 + (uint32_t)t40)) < ((int32_t)t43))
            {
                eax = t43;
                edx = (uintptr_t)t44;
                esi = (uintptr_t)(&t44->a_0[(int32_t)((uint32_t)ebx)]);
            }
            else
            {
                edx = (uintptr_t)t44;
                esi = (uintptr_t)(&t44->a_0[(int32_t)((uint32_t)ebx)]);
            E_10247023:;
                if (((int32_t)((struct o_10246d50_v591 *)ebp)->f_24) < 0)
                {
                    eax = ((struct o_10246d50_v591 *)ebp)->f_24;
                }
                else
                {
                    eax = ((struct o_10246d50_v591 *)ebp)->f_24;
                E_1024702a:;
                    ((struct o_10246d50_v833 *)ebp)->f_88 = eax;
                }
            }
        L_10247030:;
        E_10247030:;
            edi = arg_0x4;
            loc_18 = l_18.f_0;
            loc_1c = l_1c.f_0;
            loc_20 = l_20.f_0;
            loc_24 = l_24.f_0;
            loc_8 = (uintptr_t)l_8;
        L_10247034:;
        E_10247034:;
            l_28.f_0 = (uintptr_t)((void *)edx);
            l_2c.f_0 = esi;
            bgm_stream_decode_block_shared_step_a((struct o_10246a90_0 *)(&((struct o_10246d50_v838 *)ebp)->p_58), (uintptr_t)((void *)edx), (uintptr_t)((void *)edx));
        L_1024703e:;
        E_1024703e:;
            l_28.f_0 = (uintptr_t)(&l_4);
            l_2c.f_0 = (uintptr_t)(&l_8);
            t45 = ((struct o_10246d50_v838 *)ebp)->f_5c;
            l_30.f_0 = t45;
            l_34.f_0 = esi;
            t46 = ((struct o_10246d50_v838 *)ebp)->f_68;
            l_38.f_0 = (uintptr_t)t46;
            *out_eax = (uintptr_t)(&l_8);
            t47 = (XI_AT(-60) atrac3_dec_decode_frame((uintptr_t *)(&l_8), (struct o_100013c0_t3 *)(&l_4), (struct o_102ca210_2 *)t46, esi, t45, &pnx_callee_eax));
            eax = t47;
        E_10247056:;
            arg_0x8 = eax;
            if (eax != 0)
            {
                goto L_10247068;
            }
        E_10247061:;
            if (((int32_t)l_4) < 1)
            {
                goto L_1024703e;
            }
        L_10247068:;
        E_10247068:;
            t48 = (uintptr_t)(&l_8->a_0[(int32_t)((uint32_t)esi)]);
            l_14.f_0 = t48;
            if (((int32_t)((uint32_t)((struct o_10246d50_v838 *)ebp)->f_88 & 0x800003ffu)) >= 0)
            {
                eax = (uint32_t)((struct o_10246d50_v838 *)ebp)->f_88 & 0x800003ffu;
                loc_14 = t48;
            }
            else
            {
                eax = (uint32_t)((struct o_10246d50_v838 *)ebp)->f_88 & 0x800003ffu;
                loc_14 = t48;
            E_1024707f:;
                eax = (((uint32_t)eax - 1u) | 0xfffffc00u) + 1u;
            }
        E_10247086:;
            if (((int32_t)edi) >= ((int32_t)((-((uint32_t)eax * 4u)) + 0x1000u)))
            {
                edx = (-((uint32_t)eax * 4u)) + 0x1000u;
            }
            else
            {
            E_10247094:;
                edx = edi;
            }
        E_10247096:;
            t49 = (uint32_t)((struct o_10246d50_v838 *)ebp)->f_5c;
            arg_0x4 = (uint32_t)edi - (uint32_t)edx;
            t50 = ((struct o_10246d50_v868 *)arg_0xc);
            esi = ((uint32_t)eax * 4u) + t49;
            edi = (uintptr_t)t50;
            ecx = (uint32_t)edx >> 2u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ecx = (uint32_t)edx & 3u;
            while ((uint32_t)ecx)
            {
                *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
            }
            t51 = (struct o_10001520_v178 *)(((unsigned char *)((struct o_10246d50_v868 *)arg_0xc) + ((int32_t)((uint32_t)edx >> 1u)) * 2));
            t52 = ((struct o_10246d50_v838 *)ebp)->f_88;
            arg_0xc = (uintptr_t)t51;
            t53 = ((uint32_t)edx >> 2u) + (uint32_t)t52;
            t54 = ((struct o_10246d50_v838 *)ebp)->f_20;
            ((struct o_10246d50_v838 *)ebp)->f_88 = t53;
            if (((int32_t)t53) < ((int32_t)t54))
            {
                edi = (0x400u - ((uint32_t)edx >> 2u)) - (uint32_t)eax;
                goto L_1024713d;
            }
            edi = (0x400u - ((uint32_t)edx >> 2u)) - (uint32_t)eax;
        E_102470e8:;
            if (((int32_t)((struct o_10246d50_v838 *)ebp)->f_24) < 0)
            {
                goto L_10247159;
            }
            eax = ((struct o_10246d50_v838 *)ebp)->f_24;
        E_102470ef:;
            ((struct o_10246d50_v838 *)ebp)->f_88 = eax;
            if (((int32_t)arg_0x4) <= 0)
            {
                goto L_1024713d;
            }
            eax = arg_0x4;
        E_102470fd:;
            t55 = l_8;
            l_28.f_0 = (uintptr_t)t55;
            l_2c.f_0 = loc_14;
            bgm_stream_decode_block_shared_step_a((struct o_10246a90_0 *)(&((struct o_10246d50_v838 *)ebp)->p_58), (uintptr_t)t55, (uintptr_t)t55);
            esi = loc_14;
        L_1024710f:;
        E_1024710f:;
            l_28.f_0 = (uintptr_t)(&l_4);
            l_2c.f_0 = (uintptr_t)(&l_8);
            t56 = ((struct o_10246d50_v838 *)ebp)->f_5c;
            l_30.f_0 = t56;
            l_34.f_0 = esi;
            t57 = ((struct o_10246d50_v838 *)ebp)->f_68;
            l_38.f_0 = (uintptr_t)t57;
            *out_eax = (uintptr_t)t57;
            t58 = (XI_AT(-60) atrac3_dec_decode_frame((uintptr_t *)(&l_8), (struct o_100013c0_t3 *)(&l_4), (struct o_102ca210_2 *)t57, esi, t56, &pnx_callee_eax));
            eax = t58;
        E_10247127:;
            if (eax != 0)
            {
                goto L_10247135;
            }
        E_1024712e:;
            if (((int32_t)l_4) < 1)
            {
                goto L_1024710f;
            }
        L_10247135:;
        E_10247135:;
            edx = (uintptr_t)l_8;
            esi = (uintptr_t)(&l_8->a_0[(int32_t)((uint32_t)esi)]);
        L_10247149:;
        E_10247149:;
            if (eax != 0)
            {
                goto L_10247159;
            }
        E_1024714d:;
            if (((int32_t)arg_0x4) > 0)
            {
                eax = arg_0x4;
                goto L_10247030;
            }
        L_10247159:;
        E_10247159:;
            if (((int32_t)edi) <= 0)
            {
                loc_18 = l_18.f_0;
                loc_1c = l_1c.f_0;
                loc_20 = l_20.f_0;
                loc_24 = l_24.f_0;
            }
            else
            {
            E_1024715d:;
                t59 = ((struct o_10246d50_v934 *)ebp)->f_5c;
                t60 = ((struct o_10246d50_v934 *)ebp)->f_36;
                ((struct o_10246d50_v934 *)ebp)->f_8c = edi;
                t61 = (t60 * (uint32_t)edi) * 2u;
                t62 = ((struct o_10246d50_v934 *)ebp)->f_64;
                esi = ((uint32_t)t59 - ((uint32_t)edi * 4u)) + 0x1000u;
                edi = (uintptr_t)t62;
                ecx = t61 >> 2u;
                while ((uint32_t)ecx)
                {
                    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                ecx = t61 & 3u;
                while ((uint32_t)ecx)
                {
                    *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                    esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                    edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                    ecx--;
                }
                loc_18 = l_18.f_0;
                loc_1c = l_1c.f_0;
                loc_20 = l_20.f_0;
                loc_24 = l_24.f_0;
            }
        }
    }
    else
    {
    E_10246f25:;
        l_28.f_0 = arg4;
        l_2c.f_0 = (uintptr_t)(&((struct o_10246d50_v963 *)ebp)->p_9c);
        t26 = ((struct o_10246d50_14 *)arg_0xc);
        l_30.f_0 = (uintptr_t)t26;
        t27 = arg_0x8;
        *((uintptr_t *)&g_10668c78.a_0[0].p_46c) = 0xcu;
        l_34.f_0 = t27;
        t28 = ((struct o_10246d50_v963 *)ebp)->f_37;
        l_38.f_0 = t28;
        t29 = ((struct o_10246d50_v963 *)ebp)->f_36;
        l_3c.f_0 = t29;
        {
            l_24.f_0 = loc_24;
            l_20.f_0 = loc_20;
            l_1c.f_0 = loc_1c;
            l_18.f_0 = loc_18;
            l_14.f_0 = loc_14;
            l_10.f_0 = loc_10;
            l_c.f_0 = loc_c;
            l_8 = l_8;
            l_4 = l_4;
            bgm_stream_decode_block_shared_step((struct o_10003710_t3 *)t26, (struct x_menu_conf1 *)t27, t29, t28, (uintptr_t)(&((struct o_10246d50_v963 *)ebp)->p_9c), arg4);
        }
    E_10246f56:;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
    }
E_102471cc:;
    if (((struct o_10056ef0_0 *)ebp)->f_14 != 0)
    {
        eax = ((struct o_10056ef0_0 *)ebp)->f_14;
        ebx = loc_24;
        goto L_102471e0;
    }
    ebx = loc_24;
E_102471d4:;
    t67 = ((struct o_10246d50_v555 *)ebp)->f_37;
    ecx = (t67 >> 1u) + 1u;
L_102471ff:;
E_102471ff:;
    eax = arg_0x4;
L_10247203:;
E_10247203:;
    t70 = xi_divs((uint32_t)eax, (uint32_t)ecx * ((struct o_10246d50_v994 *)ebp)->f_36);
    t71 = xi_mods((uint32_t)eax, (uint32_t)ecx * ((struct o_10246d50_v994 *)ebp)->f_36);
    t72 = t70 + (uint32_t)((struct o_10246d50_v994 *)ebp)->f_b0;
    t73 = ((struct o_10246d50_v994 *)ebp)->f_24;
    ((struct o_10246d50_v994 *)ebp)->f_b0 = t72;
    if (((int32_t)t73) >= 0)
    {
        ecx = t72;
        edx = t73;
    E_10247223:;
        if (((int32_t)ecx) < ((int32_t)((struct o_10246d50_v1007 *)ebp)->f_20))
        {
            goto L_1024723a;
        }
        eax = ((struct o_10246d50_v1007 *)ebp)->f_20;
    L_1024722a:;
    E_1024722a:;
        if (((int32_t)(((uint32_t)ecx + (uint32_t)edx) - (uint32_t)eax)) >= ((int32_t)eax))
        {
            ecx = ((uint32_t)ecx + (uint32_t)edx) - (uint32_t)eax;
            goto L_1024722a;
        }
        ecx = ((uint32_t)ecx + (uint32_t)edx) - (uint32_t)eax;
    E_10247234:;
        ((struct o_10246d50_v1019 *)ebp)->f_b0 = ecx;
    }
L_1024723a:;
E_1024723a:;
    *((uintptr_t *)&g_10668c78.a_0[0].p_46c) = 0xdu;
    *out_ebx = ebx;
    *out_esi = loc_1c;
    *out_edi = loc_20;
    *out_ebp = loc_18;
    return 0u;
L_1024713d:;
E_1024713d:;
    eax = arg_0x8;
    edx = (uintptr_t)l_8;
    esi = loc_14;
    goto L_10247149;
L_102471e0:;
E_102471e0:;
    if (eax != 3u)
    {
        goto L_102471f5;
    }
E_102471e5:;
    t68 = ((struct o_10246d50_v1028 *)ebp)->f_35;
    eax = arg4;
    ecx = t68 >> 3u;
    goto L_10247203;
L_102471f5:;
E_102471f5:;
    t69 = ((struct o_10246d50_v1028 *)ebp)->f_35;
    ecx = t69 >> 3u;
    goto L_102471ff;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define bgm_stream_read_and_decode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a11) bgm_stream_read_and_decode(((a0) == 0x10246d73u ? 1u : (a0) == 0x10246d8eu ? 2u : (a0) == 0x10246d93u ? 3u : (a0) == 0x10246db2u ? 4u : (a0) == 0x10246dbau ? 5u : (a0) == 0x10246dd6u ? 6u : (a0) == 0x10246de6u ? 7u : (a0) == 0x10246debu ? 8u : (a0) == 0x10246e0du ? 9u : (a0) == 0x10246e1du ? 10u : (a0) == 0x10246e33u ? 11u : (a0) == 0x10246e42u ? 12u : (a0) == 0x10246e4au ? 13u : (a0) == 0x10246e5bu ? 14u : (a0) == 0x10246e6au ? 15u : (a0) == 0x10246e75u ? 16u : (a0) == 0x10246e79u ? 17u : (a0) == 0x10246e86u ? 18u : (a0) == 0x10246e98u ? 19u : (a0) == 0x10246ea9u ? 20u : (a0) == 0x10246eb0u ? 21u : (a0) == 0x10246ec1u ? 22u : (a0) == 0x10246ecbu ? 23u : (a0) == 0x10246edbu ? 24u : (a0) == 0x10246ee0u ? 25u : (a0) == 0x10246effu ? 26u : (a0) == 0x10246f0bu ? 27u : (a0) == 0x10246f11u ? 28u : (a0) == 0x10246f14u ? 29u : (a0) == 0x10246f25u ? 30u : (a0) == 0x10246f56u ? 31u : (a0) == 0x10246f5eu ? 32u : (a0) == 0x10246f67u ? 33u : (a0) == 0x10246f86u ? 34u : (a0) == 0x10246f90u ? 35u : (a0) == 0x10246fa8u ? 36u : (a0) == 0x10246fafu ? 37u : (a0) == 0x10246fb6u ? 38u : (a0) == 0x10247023u ? 39u : (a0) == 0x1024702au ? 40u : (a0) == 0x10247030u ? 41u : (a0) == 0x10247034u ? 42u : (a0) == 0x1024703eu ? 43u : (a0) == 0x10247056u ? 44u : (a0) == 0x10247061u ? 45u : (a0) == 0x10247068u ? 46u : (a0) == 0x1024707fu ? 47u : (a0) == 0x10247086u ? 48u : (a0) == 0x10247094u ? 49u : (a0) == 0x10247096u ? 50u : (a0) == 0x102470e8u ? 51u : (a0) == 0x102470efu ? 52u : (a0) == 0x102470fdu ? 53u : (a0) == 0x1024710fu ? 54u : (a0) == 0x10247127u ? 55u : (a0) == 0x1024712eu ? 56u : (a0) == 0x10247135u ? 57u : (a0) == 0x1024713du ? 58u : (a0) == 0x10247149u ? 59u : (a0) == 0x1024714du ? 60u : (a0) == 0x10247159u ? 61u : (a0) == 0x1024715du ? 62u : (a0) == 0x1024718du ? 63u : (a0) == 0x102471afu ? 64u : (a0) == 0x102471b6u ? 65u : (a0) == 0x102471ccu ? 66u : (a0) == 0x102471d4u ? 67u : (a0) == 0x102471e0u ? 68u : (a0) == 0x102471e5u ? 69u : (a0) == 0x102471f5u ? 70u : (a0) == 0x102471ffu ? 71u : (a0) == 0x10247203u ? 72u : (a0) == 0x10247223u ? 73u : (a0) == 0x1024722au ? 74u : (a0) == 0x10247234u ? 75u : (a0) == 0x1024723au ? 76u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (struct o_10246d50_7 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
