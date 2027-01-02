/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10295340 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqmoMixerMotion_in_file_sqmoMixerMotion_a_10295340.h"
#include "SqConnector_forward_indirect_1028d990.h"
#include "game_do_vec4_copy_10294fb0.h"
#include "game_in_file_sqmoMixerMotion_b_shared_step_a_1027d0d0.h"
#include "game_in_file_sqmoMixerMotion_b_shared_step_b_1027d0a0.h"
#include "sqmoMotionDispatchByType_1028d930.h"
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
void sqmoMixerMotion_in_file_sqmoMixerMotion_a(uint32_t pnx_entry, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, struct o_10295340_19 *arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, uintptr_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
#define l_c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-196)))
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
    struct o_10005a40_v6732 l_c4;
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
    double d2;
    double d23;
    double d26;
    double d30;
    double d34;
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
    uintptr_t loc_c4;
    uintptr_t loc_c8;
    uintptr_t loc_cc;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t10;
    struct o_1027dfe0_1 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t20;
    struct o_1027dfe0_1 *t21;
    uintptr_t t22;
    uint32_t t24;
    uintptr_t t25;
    struct o_1027e580_v305 *t27;
    uintptr_t t28;
    struct o_1027d1f0_3 *t29;
    uintptr_t t3;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t35;
    uintptr_t t36;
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
            edi = machine_edi;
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
            goto E_10295362;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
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
            goto E_1029537b;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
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
            goto E_10295385;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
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
            goto E_1029538a;
        case 5:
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
            goto E_10295398;
        case 6:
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
            goto E_102953b5;
        case 7:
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
            goto E_102953c1;
        case 8:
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
            loc_b4 = l_b4.f_0;
            goto E_102953d9;
        case 9:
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
            loc_b4 = l_b4.f_0;
            goto E_102953df;
        case 10:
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
            loc_b4 = l_b4.f_0;
            goto E_102953e5;
        case 11:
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
            loc_b4 = l_b4.f_0;
            goto E_102953ea;
        case 12:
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
            loc_b4 = l_b4.f_0;
            goto E_102953f2;
        case 13:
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
            goto E_10295408;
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
            goto E_1029541d;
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
            goto E_1029543c;
        case 16:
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
            goto E_1029545e;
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
            goto E_1029546e;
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
            goto E_10295476;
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
            goto E_10295487;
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
            goto E_1029548e;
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
            goto E_1029549c;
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
            goto E_102954a2;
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
            goto E_102954bb;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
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
            goto E_102954c4;
        case 25:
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
            goto E_102954d8;
        case 26:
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
            goto E_102954e2;
        case 27:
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
            in_edi = l_cc.f_0;
            in_esi = l_c8.f_0;
            in_ebp = l_c4.f_0;
            in_ebx = l_c0.f_0;
            loc_b4 = l_b4.f_0;
            *out_ebp = l_c4.f_0;
            *out_ebx = l_c0.f_0;
            *out_edi = l_cc.f_0;
            *out_esi = l_c8.f_0;
            goto E_102954ee;
        case 28:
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
            goto E_102954f5;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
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
            goto E_10295502;
        case 30:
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
            goto E_10295510;
        case 31:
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
            goto E_10295521;
        case 32:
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
            goto E_1029553c;
        case 33:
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
            goto E_10295543;
        case 34:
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
            goto E_10295549;
        case 35:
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
            goto E_1029555a;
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
            goto E_1029556a;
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
            goto E_10295575;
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
            goto E_10295585;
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
            goto E_1029559c;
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
            goto E_102955ac;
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
            goto E_102955d5;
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
            goto E_102955e4;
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
            goto E_102955f8;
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
            goto E_1029560b;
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
            goto E_10295614;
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
            goto E_10295621;
        default:
            break;
    }
    l_c0.f_0 = in_ebx;
    l_c4.f_0 = in_ebp;
    l_c8.f_0 = in_esi;
    l_cc.f_0 = in_edi;
    l_b4.f_0 = 0u;
    if (((int32_t)arg_0x4->f_1c) <= 0)
    {
        eax = in_eax;
        edx = arg_0x4->f_1c;
        edi = (uintptr_t)arg_0x4;
        goto L_1029538a;
    }
    ecx = 0u;
    edx = arg_0x4->f_1c;
    esi = 0u;
    edi = (uintptr_t)arg_0x4;
L_10295362:;
E_10295362:;
    d1 = fabs((double)((float *)arg_0xc)[(int32_t)((uint32_t)ecx)]);
    if (d1 < g_10340b18)
    {
        eax = ((uint32_t)arg_0xc & 0xffff0000u) | ((uint16_t)xi_fsw(d1, g_10340b18, (*pnx_top), 0u, in_fswx));
        goto L_10295385;
    }
    eax = ((uint32_t)arg_0xc & 0xffff0000u) | ((uint16_t)xi_fsw(d1, g_10340b18, (*pnx_top), 0u, in_fswx));
E_1029537b:;
    if (((uint32_t)esi + 1u) == 0x10u)
    {
        goto L_102954ee;
    }
    esi = (uint32_t)esi + 1u;
L_10295385:;
E_10295385:;
    if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)edx))
    {
        ecx = (uint32_t)ecx + 1u;
        goto L_10295362;
    }
L_1029538a:;
E_1029538a:;
    *(uint32_t *)&l_bc = 0u;
    if (((int32_t)edx) <= 0)
    {
        loc_c0 = in_ebx;
        loc_c4 = in_ebp;
        loc_c8 = in_esi;
        loc_cc = in_edi;
        goto L_10295621;
    }
    ecx = 0u;
    ebx = 0u;
    loc_c0 = in_ebx;
    loc_c4 = in_ebp;
    loc_c8 = in_esi;
    loc_cc = in_edi;
    loc_b4 = 0u;
    loc_bc = 0u;
L_10295398:;
E_10295398:;
    d2 = fabs((double)((float *)arg_0xc)[(int32_t)((uint32_t)ecx)]);
    if (d2 < g_10340b18)
    {
        goto L_1029545e;
    }
    edx = arg_0xc;
E_102953b5:;
    t3 = ((struct o_10295340_v625 *)edi)->f_20[(int32_t)((uint32_t)ecx)];
    l_d0.f_0 = t3;
    *out_eax = (uintptr_t)((struct o_10295340_v625 *)edi)->f_20;
    t4 = (uintptr_t)((struct o_10295340_v625 *)edi)->f_20;
    t5 = (uintptr_t)(XI_AT(-212) SqConnector_forward_indirect(((void *)(*out_ecx)), (*out_edx), 0u));
    eax = t5;
E_102953c1:;
    l_b4.f_0 = eax;
    if (eax == 0)
    {
        ebp = arg_0x8;
        loc_c0 = l_c0.f_0;
        loc_c4 = l_c4.f_0;
        loc_c8 = l_c8.f_0;
        loc_cc = l_cc.f_0;
        goto L_102954f5;
    }
    ebp = arg_0x8;
    esi = eax;
    loc_b4 = eax;
E_102953d9:;
    if (((int32_t)ebp) <= 0)
    {
        eax = 0u;
        goto L_102953ea;
    }
    eax = 0u;
L_102953df:;
E_102953df:;
    t6 = ((uint32_t *)esi)[(int32_t)((uint32_t)eax)];
    if (t6 == 1u)
    {
        goto L_102953ea;
    }
E_102953e5:;
    if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)ebp))
    {
        eax = (uint32_t)eax + 1u;
        goto L_102953df;
    }
    eax = (uint32_t)eax + 1u;
L_102953ea:;
E_102953ea:;
    if (eax == ebp)
    {
        loc_c0 = l_c0.f_0;
        loc_c4 = l_c4.f_0;
        loc_c8 = l_c8.f_0;
        loc_cc = l_cc.f_0;
        goto L_102954f5;
    }
E_102953f2:;
    *(uint32_t *)&l_b8 = (uint32_t)((uint32_t)ebp * 4u);
    t7 = ((struct o_10295340_v648 *)edi)->f_20->f_0;
    l_d0.f_0 = t7;
    *out_eax = (uint32_t)ebp * 4u;
    t8 = (uintptr_t)(XI_AT(-212) SqConnector_forward_indirect(((void *)(*out_ecx)), (*out_edx), 0u));
    eax = t8;
E_10295408:;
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
        goto L_102954c4;
    }
E_1029541d:;
    t10 = arg_0x10;
    l_d0.f_0 = t10;
    t11 = arg_0x4->f_20[(int32_t)(*(uint32_t *)&l_bc)];
    l_d4.f_0 = (uintptr_t)t11;
    *out_eax = (uintptr_t)t11;
    t12 = *(uint32_t *)&l_bc;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)arg_0x4;
        t13 = ((XI_AT(-216) sqmoMotionDispatchByType((struct o_1028d930_0 *)t11, t10, (*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    eax = t13;
    esi = t12;
E_1029543c:;
    t14 = arg_0xc;
    t15 = (uintptr_t)arg_0x4;
    *(struct o_1027e580_v305 **)((unsigned char *)&l_80 + ((int32_t)ebx) * XI_BY(4, 8)) = (struct o_1027e580_v305 *)((struct o_1027d1f0_3 *)eax);
    t16 = *(uint32_t *)&((float *)t14)[(int32_t)((uint32_t)esi)];
    *(uint32_t *)&l_40[(int32_t)ebx] = t16;
    ecx = esi;
    ebx = ebx + 1u;
    edi = t15;
    loc_c0 = l_c0.f_0;
    loc_c4 = l_c4.f_0;
    loc_c8 = l_c8.f_0;
    loc_cc = l_cc.f_0;
    loc_b4 = l_b4.f_0;
L_1029545e:;
E_1029545e:;
    *(uint32_t *)&l_bc = (uint32_t)((uint32_t)ecx + 1u);
    if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)((struct o_10071f80_v7 *)edi)->f_1c))
    {
        eax = ((struct o_10071f80_v7 *)edi)->f_1c;
        loc_bc = (uint32_t)ecx + 1u;
        ecx = (uint32_t)ecx + 1u;
        goto L_10295398;
    }
    ecx = (uint32_t)ecx + 1u;
E_1029546e:;
    if (ebx != 0u)
    {
    E_10295476:;
        if (((int32_t)arg_0x8) > 0)
        {
        E_10295487:;
            ebp = arg_0x14;
            esi = 0u;
        L_1029548e:;
        E_1029548e:;
            t24 = ((uint32_t *)loc_b4)[(int32_t)((uint32_t)esi)];
            if (t24 == 1u)
            {
            E_10295575:;
                l_d0.f_0 = esi;
                t27 = l_80.f_0;
                l_d4.f_0 = (uintptr_t)t27;
                l_d8.f_0 = (uintptr_t)(&l_b0);
                game_in_file_sqmoMixerMotion_b_shared_step_a((struct o_1001b990_1 *)(&l_b0), (struct o_1027d0a0_1 *)t27, esi);
            E_10295585:;
                t28 = *(uint32_t *)&l_40[0];
                *(uint32_t *)&l_bc = (uint32_t)t28;
                if (((int32_t)ebx) <= 1)
                {
                    ecx = t28;
                    goto L_102955f8;
                }
                ecx = t28;
                edi = 1u;
            L_1029559c:;
            E_1029559c:;
                l_d0.f_0 = esi;
                t29 = (struct o_1027d1f0_3 *)(*(struct o_1027e580_v305 **)((unsigned char *)&l_80 + ((int32_t)((uint32_t)edi)) * XI_BY(4, 8)));
                l_d4.f_0 = (uintptr_t)t29;
                l_d8.f_0 = (uintptr_t)(&l_90);
                game_in_file_sqmoMixerMotion_b_shared_step_a((struct o_1001b990_1 *)(&l_90), (struct o_1027d0a0_1 *)t29, esi);
            E_102955ac:;
                d30 = (double)((float)((double)l_40[(int32_t)((uint32_t)edi)]));
                l_b8 = (float)((float)d30);
                l_dc.f_0 = (uint32_t)cow_f2bits(d30);
                t31 = *(uint32_t *)&l_bc;
                l_e0.f_0 = t31;
                l_e4.f_0 = (uintptr_t)(&l_90);
                l_e8.f_0 = (uintptr_t)(&l_b0);
                l_ec.f_0 = (uintptr_t)(&l_a0);
                *out_edx = (uintptr_t)(&l_a0);
                ((XI_AT(-240) game_do_vec4_copy((void *)(&l_b0), &l_a0, (uintptr_t)(&l_90), (*out_edi), (*out_edx), (*out_esi), in_fswx, &l_a0, (uintptr_t)(&l_b0), (uintptr_t)(&l_90), t31, cow_f2bits(d30), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                t32 = (*out_edx);
                edx = t32;
            E_102955d5:;
                l_f0.f_0 = (uintptr_t)(&l_a0);
                l_f4.f_0 = (uintptr_t)(&l_b0);
                *out_ecx = (uintptr_t)(&l_b0);
                vec4_copy((struct o_1000f790_1 *)(&l_b0), (struct o_1000f790_1 *)(&l_a0));
                t33 = (*out_ecx);
                ecx = t33;
            E_102955e4:;
                d34 = xi_fr(pnx_fcw, ((double)l_b8) + ((double)l_bc));
                l_bc = (float)((float)((double)((float)d34)));
                if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)ebx))
                {
                    edi = (uint32_t)edi + 1u;
                    goto L_1029559c;
                }
            L_102955f8:;
            E_102955f8:;
                l_d0.f_0 = esi;
                t35 = arg_0x14;
                l_d4.f_0 = t35;
                l_d8.f_0 = (uintptr_t)(&l_b0);
                *out_ecx = ecx;
                game_in_file_sqmoMixerMotion_b_shared_step_b((struct o_1027d0a0_0 *)(&l_b0), (struct o_1027d0a0_1 *)t35, esi);
                t36 = (*out_ecx);
                ecx = t36;
            E_1029560b:;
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
            E_1029549c:;
                if (((int32_t)ebx) <= 0)
                {
                    goto L_102954bb;
                }
                eax = 0u;
            L_102954a2:;
            E_102954a2:;
                t25 = (uintptr_t)(*(struct o_1027e580_v305 **)((unsigned char *)&l_80 + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8)));
                d26 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)(*(struct o_1027e580_v305 **)((unsigned char *)&l_80 + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8))) + ((int32_t)((uint32_t)esi)) * XI_BY(4, 8)))) * ((double)l_40[(int32_t)((uint32_t)eax)])) + ((double)((struct o_10005a40_v6653 *)ebp)->f_0));
                ((struct o_10005a40_v6653 *)ebp)->f_0 = (float)((float)d26);
                if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)ebx))
                {
                    eax = (uint32_t)eax + 1u;
                    loc_c0 = l_c0.f_0;
                    loc_c4 = l_c4.f_0;
                    loc_c8 = l_c8.f_0;
                    loc_cc = l_cc.f_0;
                    loc_b4 = l_b4.f_0;
                    goto L_102954a2;
                }
                ecx = t25;
                loc_c0 = l_c0.f_0;
                loc_c4 = l_c4.f_0;
                loc_c8 = l_c8.f_0;
                loc_cc = l_cc.f_0;
                loc_b4 = l_b4.f_0;
            L_102954bb:;
            E_102954bb:;
                ebp = (uint32_t)ebp + 4u;
                esi = (uint32_t)esi + 1u;
            }
        E_10295614:;
            if (((int32_t)esi) < ((int32_t)arg_0x8))
            {
                goto L_1029548e;
            }
        }
    }
L_10295621:;
E_10295621:;
    *out_ebx = loc_c0;
    *out_esi = loc_c8;
    *out_edi = loc_cc;
    *out_ebp = loc_c4;
    return;
L_102954c4:;
E_102954c4:;
    l_d0.f_0 = 0x199u;
    l_d4.f_0 = (uintptr_t)(&g_103bb674);
    l_d8.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = 0u;
    {
        l_d4.f_0 = (uintptr_t)(&g_103bb674);
        l_d0.f_0 = 0x199u;
        t17 = sq_debug_printf(-220, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
E_102954d8:;
    l_dc.f_0 = (uintptr_t)(&g_103bb7c8);
    *out_ebx = ebx;
    {
        l_d8.f_0 = l_d8.f_0;
        sq_debug_printf(-224, (uintptr_t)(&g_103bb7c8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb7c8));
    }
E_102954e2:;
    edi = (uintptr_t)arg_0x4;
    loc_c0 = l_c0.f_0;
    loc_c4 = l_c4.f_0;
    loc_c8 = l_c8.f_0;
    loc_cc = l_cc.f_0;
L_102954f5:;
E_102954f5:;
    if (((int32_t)((struct o_10062900_v357 *)edi)->f_1c) <= 0)
    {
        goto L_10295621;
    }
    eax = ((struct o_10062900_v357 *)edi)->f_1c;
E_10295502:;
    ebx = 0u;
    esi = arg_0xc;
    edi = arg_0x14;
L_10295510:;
E_10295510:;
    if (fabs((double)((struct o_10005a40_v6653 *)esi)->f_0) < g_10340b18)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(fabs((double)((struct o_10005a40_v6653 *)esi)->f_0), g_10340b18, (*pnx_top), 0u, in_fswx));
    }
    else
    {
    E_10295521:;
        t20 = arg_0x10;
        l_d0.f_0 = t20;
        t21 = arg_0x4->f_20[(int32_t)ebx];
        l_d4.f_0 = (uintptr_t)t21;
        *out_eax = (uintptr_t)t21;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)arg_0x4;
            t22 = ((XI_AT(-216) sqmoMotionDispatchByType((struct o_1028d930_0 *)t21, t20, (*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        eax = t22;
    E_1029553c:;
        if (((int32_t)ebp) <= 0)
        {
            loc_c0 = l_c0.f_0;
            loc_c4 = l_c4.f_0;
            loc_c8 = l_c8.f_0;
            loc_cc = l_cc.f_0;
        }
        else
        {
        E_10295543:;
            eax = (uint32_t)eax - (uint32_t)edi;
            ecx = edi;
            edx = ebp;
        L_10295549:;
        E_10295549:;
            d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*(float *)&(*(uint8_t *)((unsigned char *)((struct o_1003d220_v269 *)ecx) + ((int32_t)((uint32_t)eax)))))) * ((double)((struct o_10005a40_v6653 *)esi)->f_0)) + ((double)((struct o_1003d220_v269 *)ecx)->f_0));
            ((struct o_1003d220_v269 *)ecx)->f_0 = (float)((float)d23);
            if (edx != 1u)
            {
                ecx = (uintptr_t)(&((struct o_1003d220_v269 *)ecx)->p_4);
                edx = (uint32_t)edx - 1u;
                goto L_10295549;
            }
            loc_c0 = l_c0.f_0;
            loc_c4 = l_c4.f_0;
            loc_c8 = l_c8.f_0;
            loc_cc = l_cc.f_0;
        }
    }
E_1029555a:;
    if (((int32_t)(ebx + 1u)) < ((int32_t)arg_0x4->f_1c))
    {
        ebx = ebx + 1u;
        esi = (uint32_t)esi + 4u;
        goto L_10295510;
    }
E_1029556a:;
    *out_ebx = loc_c0;
    *out_esi = loc_c8;
    *out_edi = loc_cc;
    *out_ebp = loc_c4;
    return;
L_102954ee:;
E_102954ee:;
    ebp = arg_0x8;
    loc_c0 = in_ebx;
    loc_c4 = in_ebp;
    loc_c8 = in_esi;
    loc_cc = in_edi;
    goto L_102954f5;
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
#define sqmoMixerMotion_in_file_sqmoMixerMotion_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33) (XI_SP(a18) sqmoMixerMotion_in_file_sqmoMixerMotion_a(((a0) == 0x10295362u ? 1u : (a0) == 0x1029537bu ? 2u : (a0) == 0x10295385u ? 3u : (a0) == 0x1029538au ? 4u : (a0) == 0x10295398u ? 5u : (a0) == 0x102953b5u ? 6u : (a0) == 0x102953c1u ? 7u : (a0) == 0x102953d9u ? 8u : (a0) == 0x102953dfu ? 9u : (a0) == 0x102953e5u ? 10u : (a0) == 0x102953eau ? 11u : (a0) == 0x102953f2u ? 12u : (a0) == 0x10295408u ? 13u : (a0) == 0x1029541du ? 14u : (a0) == 0x1029543cu ? 15u : (a0) == 0x1029545eu ? 16u : (a0) == 0x1029546eu ? 17u : (a0) == 0x10295476u ? 18u : (a0) == 0x10295487u ? 19u : (a0) == 0x1029548eu ? 20u : (a0) == 0x1029549cu ? 21u : (a0) == 0x102954a2u ? 22u : (a0) == 0x102954bbu ? 23u : (a0) == 0x102954c4u ? 24u : (a0) == 0x102954d8u ? 25u : (a0) == 0x102954e2u ? 26u : (a0) == 0x102954eeu ? 27u : (a0) == 0x102954f5u ? 28u : (a0) == 0x10295502u ? 29u : (a0) == 0x10295510u ? 30u : (a0) == 0x10295521u ? 31u : (a0) == 0x1029553cu ? 32u : (a0) == 0x10295543u ? 33u : (a0) == 0x10295549u ? 34u : (a0) == 0x1029555au ? 35u : (a0) == 0x1029556au ? 36u : (a0) == 0x10295575u ? 37u : (a0) == 0x10295585u ? 38u : (a0) == 0x1029559cu ? 39u : (a0) == 0x102955acu ? 40u : (a0) == 0x102955d5u ? 41u : (a0) == 0x102955e4u ? 42u : (a0) == 0x102955f8u ? 43u : (a0) == 0x1029560bu ? 44u : (a0) == 0x10295614u ? 45u : (a0) == 0x10295621u ? 46u : 0u), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (struct o_10295340_19 *)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a20), (uintptr_t)(uintptr_t)(a21), (uintptr_t)(uintptr_t)(a22), (uintptr_t)(uintptr_t)(a23), (a24), (a25), (a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30), (uintptr_t *)(uintptr_t)(a31), (uintptr_t *)(uintptr_t)(a32), (uintptr_t *)(uintptr_t)(a33)))
