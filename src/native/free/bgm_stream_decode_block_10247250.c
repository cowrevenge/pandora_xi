/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10247250 */
#define XI_TYPED
#include "bgm_stream_decode_block_10247250.h"
#include "Allocator_Generic_10311bfb.h"
#include "atrac3_dec_decode_frame_102ca210.h"
#include "bgm_stream_decode_block_shared_step_10246ad0.h"
#include "bgm_stream_decode_block_shared_step_a_10246a90.h"
#include "operator_delete_10311bf0.h"

uint32_t bgm_stream_decode_block(uint32_t pnx_entry, uintptr_t arg4, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, struct o_10247250_7 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6146 l_14;
    uintptr_t l_10;
    struct o_10005a40_v6732 l_c;
    uintptr_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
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
    uint32_t loc_24;
    uintptr_t loc_c;
    uint32_t t1;
    uint32_t t10;
    struct o_10065bd0_v150 *t11;
    struct o_10001520_v178 *t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    struct o_10246d50_14 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_10246d50_v774 *t26;
    uint32_t t27;
    struct o_10246d50_14 *t28;
    uint32_t t29;
    uint32_t t3;
    struct o_10001520_v178 *t30;
    uint32_t t31;
    uintptr_t t32;
    struct o_10001520_v178 *t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uint32_t t40;
    void *t41;
    uint32_t t42;
    uintptr_t t43;
    struct o_10246d50_v774 *t44;
    uint32_t t45;
    struct o_10001520_v178 *t46;
    uintptr_t t47;
    struct o_10246d50_v868 *t48;
    uint32_t t49;
    uintptr_t t5;
    struct o_10001520_v178 *t50;
    uint32_t t51;
    uintptr_t t52;
    uint32_t t53;
    uint32_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    struct o_10246d50_14 *t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uint32_t t63;
    void *t64;
    uint32_t t65;
    uintptr_t t66;
    struct o_10246d50_v774 *t67;
    uint32_t t68;
    struct o_10001520_v178 *t69;
    uint32_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uint32_t t72;
    uintptr_t t73;
    uintptr_t t74;
    struct o_10001520_v178 *t75;
    uint32_t t76;
    uint32_t t77;
    uintptr_t t78;
    struct o_10246d50_14 *t79;
    uintptr_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10247266;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1024727d;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10247282;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102472a0;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102472a2;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102472c7;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102472ce;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102472d6;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102472db;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10247315;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1024731a;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10247324;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1024732c;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1024734a;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10247351;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10247359;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10247365;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10247370;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10247374;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1024739b;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102473a2;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102473b3;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102473bb;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102473cb;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102473d0;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102473ee;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102473f3;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10247400;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1024740a;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10247411;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10247438;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10247440;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10247449;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1024745a;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10247480;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            goto E_1024749a;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            goto E_102474ab;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            goto E_102474c9;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            goto E_102474d0;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102474d6;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_1024754d;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_10247554;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            goto E_1024755a;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            goto E_1024756b;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10247592;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            goto E_10247594;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102475c7;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102475e5;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_102475ea;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_10247608;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_10247613;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_10247619;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_10247625;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_1024762a;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_10247642;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_1024764a;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_10247657;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_10247667;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_10247669;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_1024769b;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_102476a8;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_102476aa;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            goto E_102476c1;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            goto E_102476d2;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            goto E_102476d9;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            goto E_1024771b;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            goto E_10247726;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            goto E_10247738;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            goto E_10247741;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024776e;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            goto E_10247774;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102477ad;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102477cb;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_102477d0;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_102477ee;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_102477f9;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_102477ff;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_1024780a;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_1024780f;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            goto E_1024781d;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            goto E_10247825;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            goto E_10247831;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            goto E_10247835;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024783f;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024784a;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10247889;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102478a9;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102478b4;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102478c1;
        case 90:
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
            loc_10 = l_10;
            goto E_102478e5;
        case 91:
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
            loc_10 = l_10;
            goto E_102478ec;
        case 92:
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
            loc_10 = l_10;
            goto E_102478f8;
        case 93:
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
            loc_10 = l_10;
            goto E_102478fd;
        case 94:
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
            loc_10 = l_10;
            goto E_1024790d;
        case 95:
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
            loc_10 = l_10;
            goto E_10247917;
        case 96:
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
            loc_10 = l_10;
            goto E_1024791b;
        case 97:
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
            loc_10 = l_10;
            goto E_1024793b;
        case 98:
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
            loc_10 = l_10;
            goto E_10247942;
        case 99:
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
            loc_10 = l_10;
            goto E_1024794c;
        case 100:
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
            loc_10 = l_10;
            goto E_10247952;
        default:
            break;
    }
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_ebp;
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    if (((struct o_10247250_12 *)arg_0x4)->f_18 != 0)
    {
        eax = ((struct o_10247250_12 *)arg_0x4)->f_18;
        ebp = (uintptr_t)((struct o_10247250_12 *)arg_0x4);
    E_1024727d:;
        if (eax != 3u)
        {
        E_102472a0:;
            esi = arg4;
        }
        else
        {
        E_10247282:;
            t3 = xi_divu((uint32_t)arg4 >> 1u, ((struct o_10247250_v692 *)ebp)->f_36);
            t4 = xi_modu((uint32_t)arg4 >> 1u, ((struct o_10247250_v692 *)ebp)->f_36);
            esi = ((t3 >> 0xau) + 4u) * (uint32_t)((struct o_10247250_v692 *)ebp)->f_ac;
        }
    }
    else
    {
        ebp = (uintptr_t)((struct o_10247250_12 *)arg_0x4);
    E_10247266:;
        t1 = xi_divu((uint32_t)arg4 >> 1u, ((struct o_10247250_v698 *)ebp)->f_38);
        t2 = xi_modu((uint32_t)arg4 >> 1u, ((struct o_10247250_v698 *)ebp)->f_38);
        esi = t1 * ((((struct o_10247250_v698 *)ebp)->f_38 >> 1u) + 1u);
    }
E_102472a2:;
    t5 = arg_0x8;
    edi = t5;
    eax = 0u;
    ecx = (uint32_t)esi >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_14.f_0 = esi;
    ecx = (uint32_t)esi & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    if (((struct o_100030c0_v5 *)ebp)->f_8 == 0u)
    {
        ebx = arg4;
        loc_14 = esi;
        loc_10 = l_10;
    }
    else
    {
        loc_14 = esi;
    E_102472c7:;
        if (((struct o_101ee7b0_v388 *)ebp)->f_18 != 0)
        {
            eax = ((struct o_101ee7b0_v388 *)ebp)->f_18;
            goto L_102472d6;
        }
        eax = ((struct o_101ee7b0_v388 *)ebp)->f_18;
    E_102472ce:;
        eax = ((((uint32_t)eax & 0xffffff00u) | ((struct o_10247250_v698 *)ebp)->f_38) >> 1u) + 1u;
    L_1024732c:;
    E_1024732c:;
        edx = ((struct o_10247250_v729 *)ebp)->f_30 + (((uint32_t)((struct o_10247250_v729 *)ebp)->f_f0 * (uint32_t)eax) * ((struct o_10247250_v729 *)ebp)->f_36);
        ebx = ((struct o_10247250_v729 *)ebp)->f_30 + (((uint32_t)((struct o_10247250_v729 *)ebp)->f_20 * (uint32_t)eax) * ((struct o_10247250_v729 *)ebp)->f_36);
    L_1024734a:;
    E_1024734a:;
        if (((int32_t)((struct o_10246d50_v591 *)ebp)->f_24) >= 0)
        {
            goto L_10247359;
        }
    E_10247351:;
        if (((int32_t)edx) >= ((int32_t)ebx))
        {
            loc_10 = l_10;
            goto L_1024740a;
        }
    L_10247359:;
    E_10247359:;
        l_10 = esi;
        t9 = arg_0x8;
        arg_0x4 = t9;
        loc_10 = esi;
    L_10247365:;
    E_10247365:;
        if (((int32_t)ebx) >= ((int32_t)((uint32_t)edx + (uint32_t)loc_10)))
        {
            eax = loc_10;
        }
        else
        {
        E_10247370:;
            eax = (uint32_t)ebx - (uint32_t)edx;
        }
    E_10247374:;
        t10 = ((struct o_10247250_v750 *)ebp)->f_8;
        t11 = ((struct o_10065bd0_v150 *)arg_0x4);
        esi = (uint32_t)edx + t10;
        edi = (uintptr_t)t11;
        ecx = (uint32_t)eax >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = (uint32_t)eax & 3u;
        while ((uint32_t)ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        l_10 = (uint32_t)((uint32_t)loc_10 - (uint32_t)eax);
        if (((int32_t)((uint32_t)loc_10 - (uint32_t)eax)) <= 0)
        {
            loc_10 = (uint32_t)loc_10 - (uint32_t)eax;
            goto L_1024740a;
        }
        loc_10 = (uint32_t)loc_10 - (uint32_t)eax;
    E_1024739b:;
        if (((int32_t)((struct o_10247250_v750 *)ebp)->f_24) < 0)
        {
            goto L_1024740a;
        }
        ecx = ((struct o_10247250_v750 *)ebp)->f_24;
    E_102473a2:;
        t12 = (struct o_10001520_v178 *)(((unsigned char *)((struct o_10065bd0_v150 *)arg_0x4) + ((int32_t)((uint32_t)eax))));
        t13 = ((struct o_10247250_v750 *)ebp)->f_18;
        arg_0x4 = (uintptr_t)t12;
        if (t13 != 0)
        {
            eax = t13;
            goto L_102473cb;
        }
    E_102473b3:;
        edx = (((struct o_10247250_v750 *)ebp)->f_38 >> 1u) + 1u;
    L_102473bb:;
    E_102473bb:;
        edx = ((struct o_10247250_v750 *)ebp)->f_30 + (((uint32_t)edx * ((struct o_10247250_v750 *)ebp)->f_36) * (uint32_t)ecx);
        goto L_10247365;
    }
L_1024740a:;
E_1024740a:;
    if (((struct o_101ee7b0_v388 *)ebp)->f_18 != 0)
    {
        eax = ((struct o_101ee7b0_v388 *)ebp)->f_18;
    E_10247440:;
        if (eax != 3u)
        {
        E_10247889:;
            t78 = arg_0x8;
            t79 = ((struct o_10246d50_14 *)arg_0xc);
            esi = t78;
            edi = (uintptr_t)t79;
            ecx = (uint32_t)arg4 >> 2u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ecx = (uint32_t)arg4 & 3u;
            while (ecx)
            {
                *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
            }
            if (((struct o_101ee7b0_v388 *)ebp)->f_18 != 2u)
            {
                loc_18 = in_ebx;
                loc_1c = in_ebp;
                loc_20 = in_esi;
                loc_24 = in_edi;
            }
            else
            {
            E_102478a9:;
                if ((((struct o_10246d50_v555 *)ebp)->f_37 & 0xf8u) != 0x10u)
                {
                    loc_18 = in_ebx;
                    loc_1c = in_ebp;
                    loc_20 = in_esi;
                    loc_24 = in_edi;
                }
                else
                {
                    ecx = ((uint32_t)ecx & 0xffffff00u) | (((struct o_10246d50_v555 *)ebp)->f_37 & 0xf8u);
                E_102478b4:;
                    eax = (uintptr_t)((struct o_10246d50_14 *)arg_0xc);
                    edx = (uintptr_t)(((unsigned char *)((struct o_10246d50_14 *)arg_0xc) + ((int32_t)((uint32_t)arg4 >> 1u)) * 2));
                L_102478c1:;
                E_102478c1:;
                    t80 = ((struct o_100024f0_v27 *)eax)->f_1;
                    t81 = ((struct o_100024f0_v27 *)eax)->f_0;
                    ((struct o_100024f0_v27 *)eax)->f_0 = (uint8_t)((uint8_t)(t81 ^ t80));
                    t82 = ((struct o_100024f0_v27 *)eax)->f_1;
                    ((struct o_100024f0_v27 *)eax)->f_1 = (uint8_t)((uint8_t)((t82 ^ t81) ^ t80));
                    t83 = ((struct o_100024f0_v27 *)eax)->f_0;
                    ((struct o_100024f0_v27 *)eax)->f_0 = (uint8_t)((uint8_t)(((t83 ^ t82) ^ t81) ^ t80));
                    if ((uintptr_t)((((struct o_100024f0_v27 *)eax) + (1))) < edx)
                    {
                        eax = (uintptr_t)((((struct o_100024f0_v27 *)eax) + (1)));
                        ecx = (((uint32_t)ecx | t80) & 0xffffff00u) | ((uint8_t)((t82 ^ t81) ^ t80));
                        ebx = (((uint32_t)ebx | (t81 ^ t80)) & 0xffffff00u) | ((uint8_t)(((t83 ^ t82) ^ t81) ^ t80));
                        goto L_102478c1;
                    }
                    loc_18 = in_ebx;
                    loc_1c = in_ebp;
                    loc_20 = in_esi;
                    loc_24 = in_edi;
                }
            }
        }
        else
        {
        E_10247449:;
            if (((int32_t)((struct o_10247250_v869 *)ebp)->f_b8) >= ((int32_t)((struct o_10247250_v869 *)ebp)->f_20))
            {
                loc_18 = in_ebx;
                loc_1c = in_ebp;
                loc_20 = in_esi;
                loc_24 = in_edi;
            }
            else
            {
            E_1024745a:;
                t20 = ((struct o_10247250_v875 *)ebp)->f_ac;
                l_28.f_0 = t20;
                t21 = ((struct o_10247250_v875 *)ebp)->f_a4;
                l_8 = t21;
                t22 = arg_0x8;
                arg_0x4 = t22;
                l_14.f_0 = arg4;
                *out_eax = arg4;
                {
                    l_24.f_0 = in_edi;
                    l_20.f_0 = in_esi;
                    pnx_callee_eax = (*out_eax);
                    *out_edx = t21;
                    t23 = (XI_AT(-44) Allocator_Generic(XI_ROOM(t20), &pnx_callee_eax, out_ecx, out_edx));
                }
                eax = t23;
                esi = t22;
            E_10247480:;
                l_10 = eax;
                if (((int32_t)((struct o_10247250_v891 *)ebp)->f_bc) <= 0)
                {
                    loc_14 = arg4;
                    loc_10 = eax;
                    eax = ((struct o_10247250_v891 *)ebp)->f_bc;
                }
                else
                {
                    loc_10 = eax;
                    eax = ((struct o_10247250_v891 *)ebp)->f_bc;
                E_1024749a:;
                    t24 = l_8;
                    l_28.f_0 = t24;
                    l_2c.f_0 = esi;
                    bgm_stream_decode_block_shared_step_a((struct o_10246a90_0 *)(&((struct o_10247250_v899 *)ebp)->p_88), t24, t24);
                L_102474ab:;
                E_102474ab:;
                    l_28.f_0 = (uintptr_t)(&l_4);
                    l_2c.f_0 = (uintptr_t)(&l_8);
                    t25 = ((struct o_10247250_v902 *)ebp)->f_8c;
                    l_30.f_0 = t25;
                    l_34.f_0 = esi;
                    t26 = ((struct o_10247250_v902 *)ebp)->f_98;
                    l_38.f_0 = (uintptr_t)t26;
                    *out_eax = (uintptr_t)t26;
                    t27 = (XI_AT(-60) atrac3_dec_decode_frame(&l_8, (struct o_100013c0_t3 *)(&l_4), (struct o_102ca210_2 *)t26, esi, t25, &pnx_callee_eax));
                    eax = t27;
                E_102474c9:;
                    if (eax != 0)
                    {
                        goto L_102474d6;
                    }
                E_102474d0:;
                    if (((int32_t)l_4) < 1)
                    {
                        goto L_102474ab;
                    }
                L_102474d6:;
                E_102474d6:;
                    t28 = ((struct o_10246d50_14 *)arg_0xc);
                    t29 = (((struct o_10247250_v915 *)ebp)->f_36 * (uint32_t)((struct o_10247250_v915 *)ebp)->f_bc) * 2u;
                    t30 = ((struct o_10247250_v915 *)ebp)->f_94;
                    esi = (uintptr_t)t30;
                    edi = (uintptr_t)t28;
                    ecx = t29 >> 2u;
                    while ((uint32_t)ecx)
                    {
                        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                        ecx--;
                    }
                    ecx = t29 & 3u;
                    while ((uint32_t)ecx)
                    {
                        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                        ecx--;
                    }
                    t31 = ((struct o_10247250_v915 *)ebp)->f_36;
                    t32 = ((struct o_10247250_v915 *)ebp)->f_bc;
                    ((struct o_10247250_v915 *)ebp)->f_bc = 0u;
                    t33 = (struct o_10001520_v178 *)(((unsigned char *)t28 + ((int32_t)(t31 * (uint32_t)t32)) * 2));
                    arg_0xc = (uintptr_t)t33;
                    t34 = (uint32_t)arg4 - ((t31 * (uint32_t)t32) * 2u);
                    l_14.f_0 = t34;
                    t35 = (uintptr_t)(((unsigned char *)arg_0x8 + (((uint32_t)l_8))));
                    t36 = ((struct o_10247250_v915 *)ebp)->f_20;
                    arg_0x4 = t35;
                    t37 = (uint32_t)t32 + (uint32_t)((struct o_10247250_v915 *)ebp)->f_b8;
                    ((struct o_10247250_v915 *)ebp)->f_b8 = t37;
                    if (((int32_t)t37) < ((int32_t)t36))
                    {
                        eax = t36;
                        loc_14 = t34;
                        loc_10 = l_10;
                    }
                    else
                    {
                        loc_14 = t34;
                    E_1024754d:;
                        if (((int32_t)((struct o_10246d50_v591 *)ebp)->f_24) < 0)
                        {
                            eax = ((struct o_10246d50_v591 *)ebp)->f_24;
                            loc_10 = l_10;
                        }
                        else
                        {
                            eax = ((struct o_10246d50_v591 *)ebp)->f_24;
                        E_10247554:;
                            ((struct o_10247250_v961 *)ebp)->f_b8 = eax;
                            loc_10 = l_10;
                        }
                    }
                }
            L_1024755a:;
            E_1024755a:;
                if (((struct o_10247250_v963 *)ebp)->f_36 != 2u)
                {
                    ebx = loc_10;
                    esi = (uintptr_t)((struct o_10065bd0_v150 *)arg_0x4);
                    edi = loc_10;
                E_10247594:;
                    t40 = (uint32_t)((struct o_10247250_v963 *)ebp)->f_ac - ((uint32_t)(((int32_t)((struct o_10247250_v963 *)ebp)->f_ac) >> 0x1fu));
                    ecx = ((uint32_t)(((int32_t)t40) >> 1u)) >> 2u;
                    while ((uint32_t)ecx)
                    {
                        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                        ecx--;
                    }
                    ecx = ((uint32_t)(((int32_t)t40) >> 1u)) & 3u;
                    while ((uint32_t)ecx)
                    {
                        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                        ecx--;
                    }
                    t41 = (void *)XI_NARROW((uint32_t)(((int32_t)((uint32_t)((struct o_10247250_v963 *)ebp)->f_ac - ((uint32_t)(((int32_t)((struct o_10247250_v963 *)ebp)->f_ac) >> 0x1fu)))) >> 1u));
                    l_28.f_0 = (uintptr_t)t41;
                    l_2c.f_0 = ebx;
                    bgm_stream_decode_block_shared_step_a((struct o_10246a90_0 *)(&((struct o_10247250_v963 *)ebp)->p_88), (uintptr_t)t41, (uintptr_t)t41);
                E_102475c7:;
                    t42 = (uint32_t)(((int32_t)((uint32_t)((struct o_10247250_v963 *)ebp)->f_ac - ((uint32_t)(((int32_t)((struct o_10247250_v963 *)ebp)->f_ac) >> 0x1fu)))) >> 1u);
                    esi = (uintptr_t)((struct o_10065bd0_v150 *)ebx);
                    edi = (uintptr_t)(((unsigned char *)((struct o_10065bd0_v150 *)ebx) + ((int32_t)t42)));
                    ecx = t42 >> 2u;
                    while ((uint32_t)ecx)
                    {
                        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                        ecx--;
                    }
                    ecx = t42 & 3u;
                    while ((uint32_t)ecx)
                    {
                        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                        ecx--;
                    }
                }
                else
                {
                    ebx = loc_10;
                    esi = (uintptr_t)((struct o_10065bd0_v150 *)arg_0x4);
                    edi = loc_10;
                E_1024756b:;
                    t38 = ((struct o_10247250_v963 *)ebp)->f_ac;
                    ecx = (uint32_t)t38 >> 2u;
                    while ((uint32_t)ecx)
                    {
                        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                        ecx--;
                    }
                    ecx = (uint32_t)t38 & 3u;
                    while ((uint32_t)ecx)
                    {
                        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                        ecx--;
                    }
                    t39 = ((struct o_10247250_v963 *)ebp)->f_ac;
                    l_28.f_0 = t39;
                    l_2c.f_0 = ebx;
                    bgm_stream_decode_block_shared_step_a((struct o_10246a90_0 *)(&((struct o_10247250_v963 *)ebp)->p_88), t39, t39);
                E_10247592:;
                }
            E_102475e5:;
            L_102475ea:;
            E_102475ea:;
                l_28.f_0 = (uintptr_t)(&l_4);
                l_2c.f_0 = (uintptr_t)(&l_8);
                t43 = ((struct o_10247250_v963 *)ebp)->f_8c;
                l_30.f_0 = t43;
                l_34.f_0 = ebx;
                t44 = ((struct o_10247250_v963 *)ebp)->f_98;
                l_38.f_0 = (uintptr_t)t44;
                *out_eax = t43;
                t45 = (XI_AT(-60) atrac3_dec_decode_frame(&l_8, (struct o_100013c0_t3 *)(&l_4), (struct o_102ca210_2 *)t44, ebx, t43, &pnx_callee_eax));
                eax = t45;
            E_10247608:;
                l_c.f_0 = eax;
                if (eax != 0)
                {
                    loc_c = eax;
                    goto L_10247619;
                }
                loc_c = eax;
            E_10247613:;
                if (((int32_t)l_4) < 1)
                {
                    goto L_102475ea;
                }
            L_10247619:;
            E_10247619:;
                if (((struct o_10247250_v963 *)ebp)->f_36 == 2u)
                {
                    eax = l_8;
                    ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_10247250_v963 *)ebp)->f_36;
                }
                else
                {
                    eax = l_8;
                    ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_10247250_v963 *)ebp)->f_36;
                E_10247625:;
                    eax = (uint32_t)(((int32_t)((uint32_t)eax - ((uint32_t)(((int32_t)eax) >> 0x1fu)))) >> 1u);
                }
            E_1024762a:;
                t46 = (struct o_10001520_v178 *)(((unsigned char *)((struct o_10065bd0_v150 *)arg_0x4) + ((int32_t)((uint32_t)eax))));
                arg_0x4 = (uintptr_t)t46;
                if (((int32_t)((uint32_t)((struct o_10247250_v963 *)ebp)->f_b8 & 0x800003ffu)) >= 0)
                {
                    ecx = (uint32_t)((struct o_10247250_v963 *)ebp)->f_b8 & 0x800003ffu;
                }
                else
                {
                    ecx = (uint32_t)((struct o_10247250_v963 *)ebp)->f_b8 & 0x800003ffu;
                E_10247642:;
                    ecx = (((uint32_t)ecx - 1u) | 0xfffffc00u) + 1u;
                }
            E_1024764a:;
                t47 = l_14.f_0;
                arg_0x8 = ecx;
                if (((uint8_t)ebx) != 2u)
                {
                    eax = t47;
                E_1024769b:;
                    if (((int32_t)eax) >= ((int32_t)((-((uint32_t)ecx * 2u)) + 0x800u)))
                    {
                        edx = (-((uint32_t)ecx * 2u)) + 0x800u;
                    }
                    else
                    {
                    E_102476a8:;
                        edx = eax;
                    }
                E_102476aa:;
                    l_14.f_0 = (uint32_t)((uint32_t)eax - (uint32_t)edx);
                    ecx = ((uint32_t)ecx * 4u) + (uint32_t)((struct o_10247250_v963 *)ebp)->f_8c;
                    esi = (uintptr_t)((struct o_10246d50_v868 *)arg_0xc);
                    loc_14 = (uint32_t)eax - (uint32_t)edx;
                    eax = (uint32_t)edx >> 1u;
                L_102476c1:;
                E_102476c1:;
                    t51 = ((struct o_1009afe0_v116 *)ecx)->f_0;
                    ((struct o_10080d20_v71 *)esi)->f_0 = (uint16_t)((uint16_t)t51);
                    if (((int32_t)((uint32_t)eax - 1u)) > 0)
                    {
                        eax = (uint32_t)eax - 1u;
                        ecx = (uintptr_t)((((struct o_1009afe0_v116 *)ecx) + (1)));
                        esi = (uintptr_t)((((struct o_10080d20_v71 *)esi) + (1)));
                        edi = ((uint32_t)edi & 0xffff0000u) | t51;
                        goto L_102476c1;
                    }
                    ecx = (uintptr_t)((((struct o_1009afe0_v116 *)ecx) + (1)));
                    esi = (uintptr_t)((((struct o_10080d20_v71 *)esi) + (1)));
                E_102476d2:;
                    arg_0xc = (uintptr_t)((struct o_10001520_v178 *)esi);
                    ebx = (uint32_t)edx * 2u;
                }
                else
                {
                    eax = t47;
                E_10247657:;
                    if (((int32_t)eax) >= ((int32_t)((-((uint32_t)ecx * 4u)) + 0x1000u)))
                    {
                        edx = ecx;
                        ebx = (-((uint32_t)ecx * 4u)) + 0x1000u;
                    }
                    else
                    {
                        edx = ecx;
                    E_10247667:;
                        ebx = eax;
                    }
                E_10247669:;
                    l_14.f_0 = (uint32_t)((uint32_t)eax - (uint32_t)ebx);
                    t48 = ((struct o_10246d50_v868 *)arg_0xc);
                    t49 = (uint32_t)((struct o_10247250_v963 *)ebp)->f_8c;
                    esi = ((uint32_t)edx * 4u) + t49;
                    edi = (uintptr_t)t48;
                    ecx = (uint32_t)ebx >> 2u;
                    while ((uint32_t)ecx)
                    {
                        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                        ecx--;
                    }
                    ecx = (uint32_t)ebx & 3u;
                    while ((uint32_t)ecx)
                    {
                        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                        ecx--;
                    }
                    t50 = (struct o_10001520_v178 *)(((unsigned char *)t48 + ((int32_t)((uint32_t)ebx >> 1u)) * 2));
                    arg_0xc = (uintptr_t)t50;
                    ecx = (uint32_t)ebx >> 1u;
                    loc_14 = (uint32_t)eax - (uint32_t)ebx;
                }
            E_102476d9:;
                t52 = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10247250_v963 *)ebp)->f_36;
                t53 = xi_divu((uint32_t)ebx, ((uint8_t)t52) * 2u);
                t54 = xi_modu((uint32_t)ebx, ((uint8_t)t52) * 2u);
                t55 = ((uint32_t)ebx >> 2u) + (uint32_t)((struct o_10247250_v963 *)ebp)->f_b8;
                t56 = arg_0x8;
                ((struct o_10247250_v963 *)ebp)->f_b8 = t55;
                t57 = (0x400u - t53) - (uint32_t)t56;
                t58 = ((struct o_10247250_v963 *)ebp)->f_20;
                arg_0x8 = t57;
                if (((int32_t)t55) < ((int32_t)t58))
                {
                    ecx = t52;
                    esi = t57;
                    goto L_1024781d;
                }
                ecx = t52;
                esi = t57;
            E_1024771b:;
                if (((int32_t)((struct o_10247250_v963 *)ebp)->f_24) < 0)
                {
                    eax = ((struct o_10247250_v963 *)ebp)->f_24;
                    goto L_10247835;
                }
                eax = ((struct o_10247250_v963 *)ebp)->f_24;
            E_10247726:;
                ((struct o_10247250_v963 *)ebp)->f_b8 = eax;
                if (((int32_t)loc_14) > 0)
                {
                E_10247738:;
                    if (((uint8_t)ecx) != 2u)
                    {
                        esi = (uintptr_t)((struct o_10065bd0_v150 *)arg_0x4);
                    E_10247774:;
                        t62 = l_10;
                        t63 = (uint32_t)((struct o_10247250_v963 *)ebp)->f_ac - ((uint32_t)(((int32_t)((struct o_10247250_v963 *)ebp)->f_ac) >> 0x1fu));
                        edi = t62;
                        ecx = ((uint32_t)(((int32_t)t63) >> 1u)) >> 2u;
                        while ((uint32_t)ecx)
                        {
                            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                            ecx--;
                        }
                        ecx = ((uint32_t)(((int32_t)t63) >> 1u)) & 3u;
                        while ((uint32_t)ecx)
                        {
                            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                            ecx--;
                        }
                        t64 = (void *)XI_NARROW((uint32_t)(((int32_t)((uint32_t)((struct o_10247250_v963 *)ebp)->f_ac - ((uint32_t)(((int32_t)((struct o_10247250_v963 *)ebp)->f_ac) >> 0x1fu)))) >> 1u));
                        l_28.f_0 = (uintptr_t)t64;
                        l_2c.f_0 = t62;
                        bgm_stream_decode_block_shared_step_a((struct o_10246a90_0 *)(&((struct o_10247250_v963 *)ebp)->p_88), (uintptr_t)t64, (uintptr_t)t64);
                        ebx = t62;
                    E_102477ad:;
                        t65 = (uint32_t)(((int32_t)((uint32_t)((struct o_10247250_v963 *)ebp)->f_ac - ((uint32_t)(((int32_t)((struct o_10247250_v963 *)ebp)->f_ac) >> 0x1fu)))) >> 1u);
                        esi = (uintptr_t)((struct o_10065bd0_v150 *)ebx);
                        edi = (uintptr_t)(((unsigned char *)((struct o_10065bd0_v150 *)ebx) + ((int32_t)t65)));
                        ecx = t65 >> 2u;
                        while ((uint32_t)ecx)
                        {
                            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                            ecx--;
                        }
                        ecx = t65 & 3u;
                        while ((uint32_t)ecx)
                        {
                            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                            ecx--;
                        }
                    }
                    else
                    {
                        esi = (uintptr_t)((struct o_10065bd0_v150 *)arg_0x4);
                    E_10247741:;
                        t59 = ((struct o_10247250_v963 *)ebp)->f_ac;
                        t60 = l_10;
                        edi = t60;
                        ecx = (uint32_t)t59 >> 2u;
                        while ((uint32_t)ecx)
                        {
                            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                            ecx--;
                        }
                        ecx = (uint32_t)t59 & 3u;
                        while ((uint32_t)ecx)
                        {
                            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                            ecx--;
                        }
                        t61 = ((struct o_10247250_v963 *)ebp)->f_ac;
                        l_28.f_0 = t61;
                        l_2c.f_0 = t60;
                        bgm_stream_decode_block_shared_step_a((struct o_10246a90_0 *)(&((struct o_10247250_v963 *)ebp)->p_88), t61, t61);
                    E_1024776e:;
                        ebx = l_10;
                    }
                E_102477cb:;
                L_102477d0:;
                E_102477d0:;
                    l_28.f_0 = (uintptr_t)(&l_4);
                    l_2c.f_0 = (uintptr_t)(&l_8);
                    t66 = ((struct o_10247250_v963 *)ebp)->f_8c;
                    l_30.f_0 = t66;
                    l_34.f_0 = ebx;
                    t67 = ((struct o_10247250_v963 *)ebp)->f_98;
                    l_38.f_0 = (uintptr_t)t67;
                    *out_eax = t66;
                    t68 = (XI_AT(-60) atrac3_dec_decode_frame(&l_8, (struct o_100013c0_t3 *)(&l_4), (struct o_102ca210_2 *)t67, ebx, t66, &pnx_callee_eax));
                    eax = t68;
                E_102477ee:;
                    l_c.f_0 = eax;
                    if (eax != 0)
                    {
                        loc_c = eax;
                        goto L_102477ff;
                    }
                    loc_c = eax;
                E_102477f9:;
                    if (((int32_t)l_4) < 1)
                    {
                        goto L_102477d0;
                    }
                L_102477ff:;
                E_102477ff:;
                    if (((struct o_10247250_v963 *)ebp)->f_36 == 2u)
                    {
                        eax = l_8;
                    }
                    else
                    {
                        eax = l_8;
                    E_1024780a:;
                        eax = (uint32_t)(((int32_t)((uint32_t)eax - ((uint32_t)(((int32_t)eax) >> 0x1fu)))) >> 1u);
                    }
                E_1024780f:;
                    t69 = (struct o_10001520_v178 *)(((unsigned char *)((struct o_10065bd0_v150 *)arg_0x4) + ((int32_t)((uint32_t)eax))));
                    t70 = arg_0x8;
                    arg_0x4 = (uintptr_t)t69;
                    ecx = (uintptr_t)t69;
                    esi = t70;
                    loc_14 = l_14.f_0;
                }
            L_1024781d:;
            E_1024781d:;
                if (loc_c != 0)
                {
                    eax = loc_c;
                    goto L_10247835;
                }
            E_10247825:;
                if (((int32_t)loc_14) > 0)
                {
                    eax = loc_14;
                    loc_10 = l_10;
                    goto L_1024755a;
                }
                eax = loc_14;
            E_10247831:;
                esi = arg_0x8;
            L_10247835:;
            E_10247835:;
                t71 = l_10;
                l_28.f_0 = t71;
                (XI_AT(-44) operator_delete(t71, &pnx_callee_eax, out_ecx));
            E_1024783f:;
                if (((int32_t)esi) <= 0)
                {
                    loc_18 = l_18.f_0;
                    loc_1c = l_1c.f_0;
                    loc_20 = l_20.f_0;
                    loc_24 = l_24.f_0;
                    loc_14 = l_14.f_0;
                }
                else
                {
                E_1024784a:;
                    t72 = ((struct o_10247250_v1281 *)ebp)->f_36;
                    t73 = arg_0x8;
                    t74 = arg_0x8;
                    t75 = ((struct o_10247250_v1281 *)ebp)->f_94;
                    ((struct o_10247250_v1281 *)ebp)->f_bc = t73;
                    t76 = (t72 * (uint32_t)t74) * 2u;
                    t77 = (uint32_t)((struct o_10247250_v1281 *)ebp)->f_8c;
                    esi = t77 + (((0x400u - (uint32_t)t74) * t72) * 2u);
                    edi = (uintptr_t)t75;
                    ecx = t76 >> 2u;
                    while ((uint32_t)ecx)
                    {
                        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                        ecx--;
                    }
                    ecx = t76 & 3u;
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
                    loc_14 = l_14.f_0;
                }
            }
        }
    }
    else
    {
    E_10247411:;
        l_28.f_0 = arg4;
        l_2c.f_0 = (uintptr_t)(&((struct o_10247250_v1313 *)ebp)->p_dc);
        t16 = ((struct o_10246d50_14 *)arg_0xc);
        l_30.f_0 = (uintptr_t)t16;
        t17 = arg_0x8;
        l_34.f_0 = t17;
        t18 = ((struct o_10247250_v1313 *)ebp)->f_38;
        l_38.f_0 = t18;
        t19 = ((struct o_10247250_v1313 *)ebp)->f_36;
        l_3c.f_0 = t19;
        {
            l_24.f_0 = in_edi;
            l_20.f_0 = in_esi;
            l_1c.f_0 = in_ebp;
            l_18.f_0 = in_ebx;
            l_14.f_0 = loc_14;
            l_10 = loc_10;
            l_c.f_0 = l_c.f_0;
            l_8 = l_8;
            l_4 = l_4;
            bgm_stream_decode_block_shared_step((struct o_10003710_t3 *)t16, (struct x_menu_conf1 *)t17, t19, t18, (uintptr_t)(&((struct o_10247250_v1313 *)ebp)->p_dc), arg4);
        }
    E_10247438:;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_14 = l_14.f_0;
    }
E_102478e5:;
    if (((struct o_101ee7b0_v388 *)ebp)->f_18 != 0)
    {
        eax = ((struct o_101ee7b0_v388 *)ebp)->f_18;
        goto L_102478f8;
    }
E_102478ec:;
    t84 = ((struct o_10247250_v698 *)ebp)->f_38;
    ecx = (t84 >> 1u) + 1u;
L_10247917:;
E_10247917:;
    eax = loc_14;
L_1024791b:;
E_1024791b:;
    t87 = xi_divs((uint32_t)eax, (uint32_t)ecx * ((struct o_10247250_v1341 *)ebp)->f_36);
    t88 = xi_mods((uint32_t)eax, (uint32_t)ecx * ((struct o_10247250_v1341 *)ebp)->f_36);
    t89 = t87 + (uint32_t)((struct o_10247250_v1341 *)ebp)->f_f0;
    t90 = ((struct o_10247250_v1341 *)ebp)->f_24;
    ((struct o_10247250_v1341 *)ebp)->f_f0 = t89;
    if (((int32_t)t90) >= 0)
    {
        ecx = t89;
        edx = t90;
    E_1024793b:;
        if (((int32_t)ecx) < ((int32_t)((struct o_10246d50_v1007 *)ebp)->f_20))
        {
            goto L_10247952;
        }
        eax = ((struct o_10246d50_v1007 *)ebp)->f_20;
    L_10247942:;
    E_10247942:;
        if (((int32_t)(((uint32_t)ecx + (uint32_t)edx) - (uint32_t)eax)) >= ((int32_t)eax))
        {
            ecx = ((uint32_t)ecx + (uint32_t)edx) - (uint32_t)eax;
            goto L_10247942;
        }
        ecx = ((uint32_t)ecx + (uint32_t)edx) - (uint32_t)eax;
    E_1024794c:;
        ((struct o_10247250_v1366 *)ebp)->f_f0 = ecx;
    }
L_10247952:;
E_10247952:;
    *out_ebx = loc_18;
    *out_esi = loc_20;
    *out_edi = loc_24;
    *out_ebp = loc_1c;
    return 0u;
L_102472d6:;
E_102472d6:;
    if (eax != 3u)
    {
        goto L_10247324;
    }
E_102472db:;
    t6 = ((struct o_10246d50_14 *)arg_0xc);
    edi = (uintptr_t)t6;
    eax = 0u;
    ecx = (uint32_t)arg4 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)arg4 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t7 = (uint32_t)((struct o_10247250_v1389 *)ebp)->f_b8 + (((uint32_t)(((int32_t)((struct o_10247250_v1389 *)ebp)->f_b8) >> 0x1fu)) & 0x3ffu);
    if (((struct o_10247250_v1389 *)ebp)->f_36 == 2u)
    {
        eax = ((struct o_10247250_v1389 *)ebp)->f_ac;
        ecx = (uint32_t)(((int32_t)t7) >> 0xau);
        ebx = ((struct o_10247250_v1389 *)ebp)->f_14;
    }
    else
    {
        eax = ((struct o_10247250_v1389 *)ebp)->f_ac;
        ecx = (uint32_t)(((int32_t)t7) >> 0xau);
        ebx = ((struct o_10247250_v1389 *)ebp)->f_14;
    E_10247315:;
        eax = (uint32_t)(((int32_t)((uint32_t)eax - ((uint32_t)(((int32_t)eax) >> 0x1fu)))) >> 1u);
    }
E_1024731a:;
    t8 = ((uint32_t)eax * (uint32_t)ecx) + ((struct o_10247250_v1402 *)ebp)->f_30;
    edx = t8;
    goto L_1024734a;
L_10247324:;
E_10247324:;
    eax = ((struct o_10246d50_v555 *)ebp)->f_37 >> 3u;
    goto L_1024732c;
L_102473cb:;
E_102473cb:;
    if (eax != 3u)
    {
        goto L_10247400;
    }
E_102473d0:;
    t14 = (uint32_t)ecx + (((uint32_t)(((int32_t)ecx) >> 0x1fu)) & 0x3ffu);
    if (((struct o_10247250_v750 *)ebp)->f_36 == 2u)
    {
        eax = ((struct o_10247250_v750 *)ebp)->f_ac;
        ecx = ((uint32_t)(((int32_t)t14) >> 0xau)) - 1u;
    }
    else
    {
        eax = ((struct o_10247250_v750 *)ebp)->f_ac;
        ecx = ((uint32_t)(((int32_t)t14) >> 0xau)) - 1u;
    E_102473ee:;
        eax = (uint32_t)(((int32_t)((uint32_t)eax - ((uint32_t)(((int32_t)eax) >> 0x1fu)))) >> 1u);
    }
E_102473f3:;
    t15 = ((uint32_t)eax * (uint32_t)ecx) + ((struct o_10247250_v750 *)ebp)->f_30;
    edx = t15;
    goto L_10247365;
L_10247400:;
E_10247400:;
    edx = ((struct o_10247250_v750 *)ebp)->f_37 >> 3u;
    goto L_102473bb;
L_102478f8:;
E_102478f8:;
    if (eax != 3u)
    {
        goto L_1024790d;
    }
E_102478fd:;
    t85 = ((struct o_10246d50_v555 *)ebp)->f_37;
    eax = arg4;
    ecx = t85 >> 3u;
    goto L_1024791b;
L_1024790d:;
E_1024790d:;
    t86 = ((struct o_10246d50_v555 *)ebp)->f_37;
    ecx = t86 >> 3u;
    goto L_10247917;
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
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define bgm_stream_decode_block(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a11) bgm_stream_decode_block(((a0) == 0x10247266u ? 1u : (a0) == 0x1024727du ? 2u : (a0) == 0x10247282u ? 3u : (a0) == 0x102472a0u ? 4u : (a0) == 0x102472a2u ? 5u : (a0) == 0x102472c7u ? 6u : (a0) == 0x102472ceu ? 7u : (a0) == 0x102472d6u ? 8u : (a0) == 0x102472dbu ? 9u : (a0) == 0x10247315u ? 10u : (a0) == 0x1024731au ? 11u : (a0) == 0x10247324u ? 12u : (a0) == 0x1024732cu ? 13u : (a0) == 0x1024734au ? 14u : (a0) == 0x10247351u ? 15u : (a0) == 0x10247359u ? 16u : (a0) == 0x10247365u ? 17u : (a0) == 0x10247370u ? 18u : (a0) == 0x10247374u ? 19u : (a0) == 0x1024739bu ? 20u : (a0) == 0x102473a2u ? 21u : (a0) == 0x102473b3u ? 22u : (a0) == 0x102473bbu ? 23u : (a0) == 0x102473cbu ? 24u : (a0) == 0x102473d0u ? 25u : (a0) == 0x102473eeu ? 26u : (a0) == 0x102473f3u ? 27u : (a0) == 0x10247400u ? 28u : (a0) == 0x1024740au ? 29u : (a0) == 0x10247411u ? 30u : (a0) == 0x10247438u ? 31u : (a0) == 0x10247440u ? 32u : (a0) == 0x10247449u ? 33u : (a0) == 0x1024745au ? 34u : (a0) == 0x10247480u ? 35u : (a0) == 0x1024749au ? 36u : (a0) == 0x102474abu ? 37u : (a0) == 0x102474c9u ? 38u : (a0) == 0x102474d0u ? 39u : (a0) == 0x102474d6u ? 40u : (a0) == 0x1024754du ? 41u : (a0) == 0x10247554u ? 42u : (a0) == 0x1024755au ? 43u : (a0) == 0x1024756bu ? 44u : (a0) == 0x10247592u ? 45u : (a0) == 0x10247594u ? 46u : (a0) == 0x102475c7u ? 47u : (a0) == 0x102475e5u ? 48u : (a0) == 0x102475eau ? 49u : (a0) == 0x10247608u ? 50u : (a0) == 0x10247613u ? 51u : (a0) == 0x10247619u ? 52u : (a0) == 0x10247625u ? 53u : (a0) == 0x1024762au ? 54u : (a0) == 0x10247642u ? 55u : (a0) == 0x1024764au ? 56u : (a0) == 0x10247657u ? 57u : (a0) == 0x10247667u ? 58u : (a0) == 0x10247669u ? 59u : (a0) == 0x1024769bu ? 60u : (a0) == 0x102476a8u ? 61u : (a0) == 0x102476aau ? 62u : (a0) == 0x102476c1u ? 63u : (a0) == 0x102476d2u ? 64u : (a0) == 0x102476d9u ? 65u : (a0) == 0x1024771bu ? 66u : (a0) == 0x10247726u ? 67u : (a0) == 0x10247738u ? 68u : (a0) == 0x10247741u ? 69u : (a0) == 0x1024776eu ? 70u : (a0) == 0x10247774u ? 71u : (a0) == 0x102477adu ? 72u : (a0) == 0x102477cbu ? 73u : (a0) == 0x102477d0u ? 74u : (a0) == 0x102477eeu ? 75u : (a0) == 0x102477f9u ? 76u : (a0) == 0x102477ffu ? 77u : (a0) == 0x1024780au ? 78u : (a0) == 0x1024780fu ? 79u : (a0) == 0x1024781du ? 80u : (a0) == 0x10247825u ? 81u : (a0) == 0x10247831u ? 82u : (a0) == 0x10247835u ? 83u : (a0) == 0x1024783fu ? 84u : (a0) == 0x1024784au ? 85u : (a0) == 0x10247889u ? 86u : (a0) == 0x102478a9u ? 87u : (a0) == 0x102478b4u ? 88u : (a0) == 0x102478c1u ? 89u : (a0) == 0x102478e5u ? 90u : (a0) == 0x102478ecu ? 91u : (a0) == 0x102478f8u ? 92u : (a0) == 0x102478fdu ? 93u : (a0) == 0x1024790du ? 94u : (a0) == 0x10247917u ? 95u : (a0) == 0x1024791bu ? 96u : (a0) == 0x1024793bu ? 97u : (a0) == 0x10247942u ? 98u : (a0) == 0x1024794cu ? 99u : (a0) == 0x10247952u ? 100u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (struct o_10247250_7 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
