/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10294cc0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "game_in_file_sqmoMixerMotion_b_10294cc0.h"
#include "SqConnector_forward_indirect_1028d990.h"
#include "game_do_vec4_copy_10294fb0.h"
#include "game_in_file_sqmoMixerMotion_b_shared_step_1028d910.h"
#include "game_in_file_sqmoMixerMotion_b_shared_step_a_1027d0d0.h"
#include "game_in_file_sqmoMixerMotion_b_shared_step_b_1027d0a0.h"
#include "vec4_copy_1027a720.h"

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
void game_in_file_sqmoMixerMotion_b(uint32_t pnx_entry, uintptr_t arg4, uintptr_t arg5, struct o_10294cc0_3 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_f4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(float *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(float *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_n22674 *)(uintptr_t)(xi_my + (-176)))
#define l_a0 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-160)))
#define l_90 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-144)))
#define l_80 (*(struct o_n23331 *)(uintptr_t)(xi_my + (-128)))
#define l_40 ((float *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_f4;
    struct o_10005a40_v6732 l_f0;
    struct o_10005a40_v6732 l_ec;
    struct o_10005a40_v6732 l_e8;
    struct o_10005a40_v6732 l_e4;
    struct o_10005a40_v6732 l_e0;
    struct o_10005a40_v6732 l_dc;
    struct o_10005a40_v6732 l_d8;
    struct o_10005a40_v6732 l_d4;
    struct o_10005a40_v6732 l_d0;
    struct o_10005a40_v6146 l_cc;
    struct o_10005a40_v6732 l_c8;
    struct o_100013c0_t3 l_c4;
    struct o_100013c0_t3 l_c0;
    float l_bc;
    float l_b8;
    struct o_10005a40_v6732 l_b4;
    struct o_n22674 l_b0;
    struct o_100be760_v3108 l_a0;
    struct o_100be760_v3108 l_90;
    struct o_n23331 l_80;
    float l_40[16];
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t af;
    uint32_t cf;
    double d1;
    double d19;
    double d2;
    double d22;
    double d26;
    double d30;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_b4;
    uintptr_t loc_bc;
    uint32_t loc_c0;
    uint32_t loc_c4;
    uintptr_t loc_c8;
    uintptr_t loc_cc;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t20;
    uintptr_t t21;
    struct o_1027e580_v305 *t23;
    uintptr_t t24;
    struct o_1027d1f0_3 *t25;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t31;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_cc.f_0;
            in_esi = l_c8.f_0;
            in_ebp = l_c4.f_0;
            in_ebx = l_c0.f_0;
            *out_ebp = l_c4.f_0;
            *out_ebx = l_c0.f_0;
            *out_edi = l_cc.f_0;
            *out_esi = l_c8.f_0;
            goto E_10294ce2;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_cc.f_0;
            in_esi = l_c8.f_0;
            in_ebp = l_c4.f_0;
            in_ebx = l_c0.f_0;
            *out_ebp = l_c4.f_0;
            *out_ebx = l_c0.f_0;
            *out_edi = l_cc.f_0;
            *out_esi = l_c8.f_0;
            goto E_10294cfb;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_cc.f_0;
            in_esi = l_c8.f_0;
            in_ebp = l_c4.f_0;
            in_ebx = l_c0.f_0;
            *out_ebp = l_c4.f_0;
            *out_ebx = l_c0.f_0;
            *out_edi = l_cc.f_0;
            *out_esi = l_c8.f_0;
            goto E_10294d05;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_cc.f_0;
            in_esi = l_c8.f_0;
            in_ebp = l_c4.f_0;
            in_ebx = l_c0.f_0;
            *out_ebp = l_c4.f_0;
            *out_ebx = l_c0.f_0;
            *out_edi = l_cc.f_0;
            *out_esi = l_c8.f_0;
            goto E_10294d0a;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_cc = l_cc.f_0;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_bc = *(uint32_t *)&l_bc;
            loc_b4 = l_b4.f_0;
            goto E_10294d18;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_cc = l_cc.f_0;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_bc = *(uint32_t *)&l_bc;
            loc_b4 = l_b4.f_0;
            goto E_10294d35;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10294d41;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_b4 = l_b4.f_0;
            goto E_10294d59;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_b4 = l_b4.f_0;
            goto E_10294d5f;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_b4 = l_b4.f_0;
            goto E_10294d65;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_b4 = l_b4.f_0;
            goto E_10294d6a;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_b4 = l_b4.f_0;
            goto E_10294d72;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10294d88;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10294d9d;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10294dbc;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_cc = l_cc.f_0;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_bc = *(uint32_t *)&l_bc;
            loc_b4 = l_b4.f_0;
            goto E_10294dde;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_cc = l_cc.f_0;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_bc = *(uint32_t *)&l_bc;
            loc_b4 = l_b4.f_0;
            goto E_10294dee;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_cc = l_cc.f_0;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_bc = *(uint32_t *)&l_bc;
            loc_b4 = l_b4.f_0;
            goto E_10294df6;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_cc = l_cc.f_0;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_bc = *(uint32_t *)&l_bc;
            loc_b4 = l_b4.f_0;
            goto E_10294e07;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_cc = l_cc.f_0;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_bc = *(uint32_t *)&l_bc;
            loc_b4 = l_b4.f_0;
            goto E_10294e0e;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_cc = l_cc.f_0;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_bc = *(uint32_t *)&l_bc;
            loc_b4 = l_b4.f_0;
            goto E_10294e1c;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_cc = l_cc.f_0;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_bc = *(uint32_t *)&l_bc;
            loc_b4 = l_b4.f_0;
            goto E_10294e22;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_cc = l_cc.f_0;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_bc = *(uint32_t *)&l_bc;
            loc_b4 = l_b4.f_0;
            goto E_10294e3b;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10294e44;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10294e58;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10294e62;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_cc.f_0;
            in_esi = l_c8.f_0;
            in_ebp = l_c4.f_0;
            in_ebx = l_c0.f_0;
            loc_b4 = l_b4.f_0;
            *out_ebp = l_c4.f_0;
            *out_ebx = l_c0.f_0;
            *out_edi = l_cc.f_0;
            *out_esi = l_c8.f_0;
            goto E_10294e6e;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_cc = l_cc.f_0;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_b4 = l_b4.f_0;
            goto E_10294e75;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_cc = l_cc.f_0;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_b4 = l_b4.f_0;
            goto E_10294e82;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_cc = l_cc.f_0;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_b4 = l_b4.f_0;
            goto E_10294e90;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_cc = l_cc.f_0;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_b4 = l_b4.f_0;
            goto E_10294ea1;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10294ebc;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10294ec3;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10294ec9;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_cc = l_cc.f_0;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_b4 = l_b4.f_0;
            goto E_10294eda;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_cc = l_cc.f_0;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_b4 = l_b4.f_0;
            goto E_10294eea;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_cc = l_cc.f_0;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_bc = *(uint32_t *)&l_bc;
            loc_b4 = l_b4.f_0;
            goto E_10294ef5;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10294f05;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10294f1c;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10294f2c;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10294f55;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10294f64;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10294f78;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10294f8b;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_cc = l_cc.f_0;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_bc = *(uint32_t *)&l_bc;
            loc_b4 = l_b4.f_0;
            goto E_10294f94;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_cc = l_cc.f_0;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_bc = *(uint32_t *)&l_bc;
            loc_b4 = l_b4.f_0;
            goto E_10294fa1;
        default:
            break;
    }
    l_c0.f_0 = in_ebx;
    l_c4.f_0 = in_ebp;
    l_c8.f_0 = in_esi;
    l_cc.f_0 = in_edi;
    l_b4.f_0 = 0u;
    if (((int32_t)arg1->f_1c) <= 0)
    {
        eax = in_eax;
        edx = arg1->f_1c;
        goto L_10294d0a;
    }
    ecx = 0u;
    edx = arg1->f_1c;
    esi = 0u;
L_10294ce2:;
E_10294ce2:;
    d1 = fabs((double)((float *)arg3)[(int32_t)((uint32_t)ecx)]);
    if (d1 < g_10340b18)
    {
        eax = ((uint32_t)arg3 & 0xffff0000u) | ((uint16_t)xi_fsw(d1, g_10340b18, (*pnx_top), 0u, in_fswx));
        goto L_10294d05;
    }
    eax = ((uint32_t)arg3 & 0xffff0000u) | ((uint16_t)xi_fsw(d1, g_10340b18, (*pnx_top), 0u, in_fswx));
E_10294cfb:;
    if (((uint32_t)esi + 1u) == 0x10u)
    {
        goto L_10294e6e;
    }
    esi = (uint32_t)esi + 1u;
L_10294d05:;
E_10294d05:;
    if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)edx))
    {
        ecx = (uint32_t)ecx + 1u;
        goto L_10294ce2;
    }
L_10294d0a:;
E_10294d0a:;
    *(uint32_t *)&l_bc = 0u;
    if (((int32_t)edx) <= 0)
    {
        loc_c0 = in_ebx;
        loc_c4 = in_ebp;
        loc_c8 = in_esi;
        loc_cc = in_edi;
        goto L_10294fa1;
    }
    ecx = 0u;
    ebx = 0u;
    loc_c0 = in_ebx;
    loc_c4 = in_ebp;
    loc_c8 = in_esi;
    loc_cc = in_edi;
    loc_b4 = 0u;
    loc_bc = 0u;
L_10294d18:;
E_10294d18:;
    d2 = fabs((double)((float *)arg3)[(int32_t)((uint32_t)ecx)]);
    if (d2 < g_10340b18)
    {
        goto L_10294dde;
    }
E_10294d35:;
    t3 = arg1->f_20->a_0_4[(int32_t)((uint32_t)ecx)];
    l_d0.f_0 = t3;
    *out_eax = (uintptr_t)arg1->f_20;
    t4 = (uintptr_t)arg1->f_20;
    t5 = (uintptr_t)(XI_AT(-212) SqConnector_forward_indirect((void *)(*out_ecx), (*out_edx), 0u));
    eax = t5;
E_10294d41:;
    l_b4.f_0 = eax;
    if (eax == 0)
    {
        loc_c0 = l_c0.f_0;
        loc_c4 = l_c4.f_0;
        loc_c8 = l_c8.f_0;
        loc_cc = l_cc.f_0;
        goto L_10294e75;
    }
    esi = eax;
    loc_b4 = eax;
E_10294d59:;
    if (((int32_t)arg2) <= 0)
    {
        eax = 0u;
        goto L_10294d6a;
    }
    eax = 0u;
L_10294d5f:;
E_10294d5f:;
    t6 = ((uint32_t *)esi)[(int32_t)((uint32_t)eax)];
    if (t6 == 1u)
    {
        goto L_10294d6a;
    }
E_10294d65:;
    if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)arg2))
    {
        eax = (uint32_t)eax + 1u;
        goto L_10294d5f;
    }
    eax = (uint32_t)eax + 1u;
L_10294d6a:;
E_10294d6a:;
    if (eax == arg2)
    {
        loc_c0 = l_c0.f_0;
        loc_c4 = l_c4.f_0;
        loc_c8 = l_c8.f_0;
        loc_cc = l_cc.f_0;
        goto L_10294e75;
    }
E_10294d72:;
    *(uint32_t *)&l_b8 = (uint32_t)((uint32_t)arg2 * 4u);
    t7 = arg1->f_20->f_0_4;
    l_d0.f_0 = t7;
    *out_eax = (uint32_t)arg2 * 4u;
    t8 = (uintptr_t)(XI_AT(-212) SqConnector_forward_indirect((void *)(*out_ecx), (*out_edx), 0u));
    eax = t8;
E_10294d88:;
    t9 = *(uint32_t *)&l_b8;
    edi = eax;
    ecx = t9;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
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
    if (!zf)
    {
        eax = t9;
        goto L_10294e44;
    }
E_10294d9d:;
    l_d0.f_0 = arg4;
    t10 = arg1->f_20->a_0_4[(int32_t)(*(uint32_t *)&l_bc)];
    l_d4.f_0 = t10;
    *out_eax = t10;
    t11 = *(uint32_t *)&l_bc;
    t12 = (uintptr_t)(XI_AT(-216) game_in_file_sqmoMixerMotion_b_shared_step((void *)(*out_ecx), (*out_edx), 0u, 0u));
    eax = t12;
    esi = t11;
E_10294dbc:;
    *(struct o_1027e580_v305 **)((unsigned char *)&l_80 + ((int32_t)ebx) * XI_BY(4, 8)) = (struct o_1027e580_v305 *)((struct o_1027d1f0_3 *)eax);
    t13 = *(uint32_t *)&((float *)arg3)[(int32_t)((uint32_t)esi)];
    *(uint32_t *)&l_40[(int32_t)ebx] = t13;
    ecx = esi;
    ebx = ebx + 1u;
    loc_c0 = l_c0.f_0;
    loc_c4 = l_c4.f_0;
    loc_c8 = l_c8.f_0;
    loc_cc = l_cc.f_0;
    loc_b4 = l_b4.f_0;
L_10294dde:;
E_10294dde:;
    *(uint32_t *)&l_bc = (uint32_t)((uint32_t)ecx + 1u);
    if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)arg1->f_1c))
    {
        eax = arg1->f_1c;
        loc_bc = (uint32_t)ecx + 1u;
        ecx = (uint32_t)ecx + 1u;
        goto L_10294d18;
    }
    ecx = (uint32_t)ecx + 1u;
E_10294dee:;
    if (ebx != 0u)
    {
    E_10294df6:;
        if (((int32_t)arg2) > 0)
        {
        E_10294e07:;
            ebp = arg5;
            esi = 0u;
        L_10294e0e:;
        E_10294e0e:;
            t20 = ((uint32_t *)loc_b4)[(int32_t)((uint32_t)esi)];
            if (t20 == 1u)
            {
            E_10294ef5:;
                l_d0.f_0 = esi;
                t23 = l_80.f_0;
                l_d4.f_0 = (uintptr_t)t23;
                l_d8.f_0 = (uintptr_t)(&l_b0);
                game_in_file_sqmoMixerMotion_b_shared_step_a((struct o_1001b990_1 *)(&l_b0), (struct o_1027d0a0_1 *)t23, esi);
            E_10294f05:;
                t24 = *(uint32_t *)&l_40[0];
                *(uint32_t *)&l_bc = (uint32_t)t24;
                if (((int32_t)ebx) <= 1)
                {
                    ecx = t24;
                    goto L_10294f78;
                }
                ecx = t24;
                edi = 1u;
            L_10294f1c:;
            E_10294f1c:;
                l_d0.f_0 = esi;
                t25 = (struct o_1027d1f0_3 *)(*(struct o_1027e580_v305 **)((unsigned char *)&l_80 + ((int32_t)((uint32_t)edi)) * XI_BY(4, 8)));
                l_d4.f_0 = (uintptr_t)t25;
                l_d8.f_0 = (uintptr_t)(&l_90);
                game_in_file_sqmoMixerMotion_b_shared_step_a((struct o_1001b990_1 *)(&l_90), (struct o_1027d0a0_1 *)t25, esi);
            E_10294f2c:;
                d26 = (double)((float)((double)l_40[(int32_t)((uint32_t)edi)]));
                l_b8 = (float)((float)d26);
                l_dc.f_0 = (uint32_t)cow_f2bits(d26);
                t27 = *(uint32_t *)&l_bc;
                l_e0.f_0 = t27;
                l_e4.f_0 = (uintptr_t)(&l_90);
                l_e8.f_0 = (uintptr_t)(&l_b0);
                l_ec.f_0 = (uintptr_t)(&l_a0);
                *out_edx = (uintptr_t)(&l_a0);
                {
                    l_d8.f_0 = l_d8.f_0;
                    l_d4.f_0 = l_d4.f_0;
                    ((XI_AT(-240) game_do_vec4_copy((void *)(&l_b0), &l_a0, (uintptr_t)(&l_90), (*out_edi), (*out_edx), (*out_esi), in_fswx, &l_a0, (uintptr_t)(&l_b0), (uintptr_t)(&l_90), t27, cow_f2bits(d26), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
                }
                t28 = (*out_edx);
                edx = t28;
            E_10294f55:;
                l_f0.f_0 = (uintptr_t)(&l_a0);
                l_f4.f_0 = (uintptr_t)(&l_b0);
                *out_ecx = (uintptr_t)(&l_b0);
                vec4_copy((struct o_1000f790_1 *)(&l_b0), (struct o_1000f790_1 *)(&l_a0));
                t29 = (*out_ecx);
                ecx = t29;
            E_10294f64:;
                d30 = xi_fr(pnx_fcw, ((double)l_b8) + ((double)l_bc));
                l_bc = (float)((float)((double)((float)d30)));
                if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)ebx))
                {
                    edi = (uint32_t)edi + 1u;
                    goto L_10294f1c;
                }
            L_10294f78:;
            E_10294f78:;
                l_d0.f_0 = esi;
                l_d4.f_0 = arg5;
                l_d8.f_0 = (uintptr_t)(&l_b0);
                *out_ecx = ecx;
                game_in_file_sqmoMixerMotion_b_shared_step_b((struct o_1027d0a0_0 *)(&l_b0), (struct o_1027d0a0_1 *)arg5, esi);
                t31 = (*out_ecx);
                ecx = t31;
            E_10294f8b:;
                ebp = (uint32_t)ebp + 0x10u;
                esi = (uint32_t)esi + 4u;
                loc_c0 = l_c0.f_0;
                loc_c4 = l_c4.f_0;
                loc_c8 = l_c8.f_0;
                loc_cc = l_cc.f_0;
                loc_b4 = l_b4.f_0;
            }
            else
            {
            E_10294e1c:;
                if (((int32_t)ebx) <= 0)
                {
                    goto L_10294e3b;
                }
                eax = 0u;
            L_10294e22:;
            E_10294e22:;
                t21 = (uintptr_t)(*(struct o_1027e580_v305 **)((unsigned char *)&l_80 + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8)));
                d22 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)(*(struct o_1027e580_v305 **)((unsigned char *)&l_80 + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8))) + ((int32_t)((uint32_t)esi)) * XI_BY(4, 8)))) * ((double)l_40[(int32_t)((uint32_t)eax)])) + ((double)((struct o_10005a40_v6653 *)ebp)->f_0));
                ((struct o_10005a40_v6653 *)ebp)->f_0 = (float)((float)d22);
                if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)ebx))
                {
                    eax = (uint32_t)eax + 1u;
                    loc_c0 = l_c0.f_0;
                    loc_c4 = l_c4.f_0;
                    loc_c8 = l_c8.f_0;
                    loc_cc = l_cc.f_0;
                    loc_b4 = l_b4.f_0;
                    goto L_10294e22;
                }
                ecx = t21;
                loc_c0 = l_c0.f_0;
                loc_c4 = l_c4.f_0;
                loc_c8 = l_c8.f_0;
                loc_cc = l_cc.f_0;
                loc_b4 = l_b4.f_0;
            L_10294e3b:;
            E_10294e3b:;
                ebp = (uint32_t)ebp + 4u;
                esi = (uint32_t)esi + 1u;
            }
        E_10294f94:;
            if (((int32_t)esi) < ((int32_t)arg2))
            {
                goto L_10294e0e;
            }
        }
    }
L_10294fa1:;
E_10294fa1:;
    *out_ebx = loc_c0;
    *out_esi = loc_c8;
    *out_edi = loc_cc;
    *out_ebp = loc_c4;
    return;
L_10294e44:;
E_10294e44:;
    l_d0.f_0 = 0x116u;
    l_d4.f_0 = (uintptr_t)(&g_103bb674);
    l_d8.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = 0u;
    {
        l_d4.f_0 = (uintptr_t)(&g_103bb674);
        t14 = sq_debug_printf(-220, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
E_10294e58:;
    l_dc.f_0 = (uintptr_t)(&g_103bb7c8);
    *out_ebx = ebx;
    {
        l_d8.f_0 = l_d8.f_0;
        sq_debug_printf(-224, (uintptr_t)(&g_103bb7c8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb7c8));
    }
E_10294e62:;
    loc_c0 = l_c0.f_0;
    loc_c4 = l_c4.f_0;
    loc_c8 = l_c8.f_0;
    loc_cc = l_cc.f_0;
L_10294e75:;
E_10294e75:;
    if (((int32_t)arg1->f_1c) <= 0)
    {
        goto L_10294fa1;
    }
    eax = arg1->f_1c;
E_10294e82:;
    ebx = 0u;
    esi = arg3;
L_10294e90:;
E_10294e90:;
    if (fabs((double)((struct o_10005a40_v6653 *)esi)->f_0) < g_10340b18)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(fabs((double)((struct o_10005a40_v6653 *)esi)->f_0), g_10340b18, (*pnx_top), 0u, in_fswx));
    }
    else
    {
    E_10294ea1:;
        l_d0.f_0 = arg4;
        t17 = arg1->f_20->a_0_4[(int32_t)ebx];
        l_d4.f_0 = t17;
        *out_eax = t17;
        t18 = (uintptr_t)(XI_AT(-216) game_in_file_sqmoMixerMotion_b_shared_step(((void *)(*out_ecx)), (*out_edx), 0u, 0u));
        eax = t18;
    E_10294ebc:;
        if (((int32_t)arg2) <= 0)
        {
            loc_c0 = l_c0.f_0;
            loc_c4 = l_c4.f_0;
            loc_c8 = l_c8.f_0;
            loc_cc = l_cc.f_0;
        }
        else
        {
        E_10294ec3:;
            eax = (uint32_t)eax - (uint32_t)arg5;
            ecx = arg5;
            edx = arg2;
        L_10294ec9:;
        E_10294ec9:;
            d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*(float *)&(*(uint8_t *)((unsigned char *)((struct o_1003d220_v269 *)ecx) + ((int32_t)((uint32_t)eax)))))) * ((double)((struct o_10005a40_v6653 *)esi)->f_0)) + ((double)((struct o_1003d220_v269 *)ecx)->f_0));
            ((struct o_1003d220_v269 *)ecx)->f_0 = (float)((float)d19);
            if (edx != 1u)
            {
                ecx = (uintptr_t)(&((struct o_1003d220_v269 *)ecx)->p_4);
                edx = (uint32_t)edx - 1u;
                goto L_10294ec9;
            }
            loc_c0 = l_c0.f_0;
            loc_c4 = l_c4.f_0;
            loc_c8 = l_c8.f_0;
            loc_cc = l_cc.f_0;
        }
    }
E_10294eda:;
    if (((int32_t)(ebx + 1u)) < ((int32_t)arg1->f_1c))
    {
        ebx = ebx + 1u;
        esi = (uint32_t)esi + 4u;
        goto L_10294e90;
    }
E_10294eea:;
    *out_ebx = loc_c0;
    *out_esi = loc_c8;
    *out_edi = loc_cc;
    *out_ebp = loc_c4;
    return;
L_10294e6e:;
E_10294e6e:;
    loc_c0 = in_ebx;
    loc_c4 = in_ebp;
    loc_c8 = in_esi;
    loc_cc = in_edi;
    goto L_10294e75;
    return;
}

#undef sq_debug_printf
#undef l_40
#undef l_80
#undef l_90
#undef l_a0
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d4
#undef l_d8
#undef l_dc
#undef l_e0
#undef l_e4
#undef l_e8
#undef l_ec
#undef l_f0
#undef l_f4

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqmoMixerMotion_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33) (XI_SP(a23) game_in_file_sqmoMixerMotion_b(((a0) == 0x10294ce2u ? 1u : (a0) == 0x10294cfbu ? 2u : (a0) == 0x10294d05u ? 3u : (a0) == 0x10294d0au ? 4u : (a0) == 0x10294d18u ? 5u : (a0) == 0x10294d35u ? 6u : (a0) == 0x10294d41u ? 7u : (a0) == 0x10294d59u ? 8u : (a0) == 0x10294d5fu ? 9u : (a0) == 0x10294d65u ? 10u : (a0) == 0x10294d6au ? 11u : (a0) == 0x10294d72u ? 12u : (a0) == 0x10294d88u ? 13u : (a0) == 0x10294d9du ? 14u : (a0) == 0x10294dbcu ? 15u : (a0) == 0x10294ddeu ? 16u : (a0) == 0x10294deeu ? 17u : (a0) == 0x10294df6u ? 18u : (a0) == 0x10294e07u ? 19u : (a0) == 0x10294e0eu ? 20u : (a0) == 0x10294e1cu ? 21u : (a0) == 0x10294e22u ? 22u : (a0) == 0x10294e3bu ? 23u : (a0) == 0x10294e44u ? 24u : (a0) == 0x10294e58u ? 25u : (a0) == 0x10294e62u ? 26u : (a0) == 0x10294e6eu ? 27u : (a0) == 0x10294e75u ? 28u : (a0) == 0x10294e82u ? 29u : (a0) == 0x10294e90u ? 30u : (a0) == 0x10294ea1u ? 31u : (a0) == 0x10294ebcu ? 32u : (a0) == 0x10294ec3u ? 33u : (a0) == 0x10294ec9u ? 34u : (a0) == 0x10294edau ? 35u : (a0) == 0x10294eeau ? 36u : (a0) == 0x10294ef5u ? 37u : (a0) == 0x10294f05u ? 38u : (a0) == 0x10294f1cu ? 39u : (a0) == 0x10294f2cu ? 40u : (a0) == 0x10294f55u ? 41u : (a0) == 0x10294f64u ? 42u : (a0) == 0x10294f78u ? 43u : (a0) == 0x10294f8bu ? 44u : (a0) == 0x10294f94u ? 45u : (a0) == 0x10294fa1u ? 46u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10294cc0_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (a17), (a18), (a19), (a20), (uintptr_t)(uintptr_t)(a21), (uintptr_t)(uintptr_t)(a22), (a24), (a25), (a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30), (uintptr_t *)(uintptr_t)(a31), (uintptr_t *)(uintptr_t)(a32), (uintptr_t *)(uintptr_t)(a33)))
