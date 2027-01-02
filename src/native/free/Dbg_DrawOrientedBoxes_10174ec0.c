/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10174ec0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Dbg_DrawOrientedBoxes_10174ec0.h"
#include "Dbg_DrawOrientedBoxes_inner_step_10175780.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "dbg_draw_1016c060.h"
#include "matrix44_set_identity_b_10175740.h"

/* not converted yet: Actor_DrawWorldText */
#ifdef XI_JUDGE32
#include "Actor_DrawWorldText_10086210.h"
#ifdef XI_STACK
#define Actor_DrawWorldText(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, ...) (Actor_DrawWorldText)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (a22), (uint32_t)(uintptr_t)(a23), (a24), (a25), (a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32), (uint32_t *)(uintptr_t)(a33))
#else
#define Actor_DrawWorldText(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, ...) (Actor_DrawWorldText)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (a22), (uint32_t)(uintptr_t)(a23), (a24), (a25), (a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32), (uint32_t *)(uintptr_t)(a33))
#endif
#else
extern void Actor_DrawWorldText(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define Actor_DrawWorldText(sp, ...) (Actor_DrawWorldText)(__VA_ARGS__)
#endif
uintptr_t Dbg_DrawOrientedBoxes(uint32_t pnx_entry, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_10173a20_18 *machine_ebp, struct o_10003640_1 *machine_ebx, struct o_10174ec0_13 *machine_edi, struct o_10003640_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_110 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-256)))
#define l_fc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-252)))
#define l_f8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-248)))
#define l_f4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10174ec0_v189 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(uintptr_t *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(uintptr_t *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(uintptr_t *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(uintptr_t *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(uintptr_t *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(uintptr_t *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(uintptr_t *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(uintptr_t *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(uintptr_t *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(uintptr_t *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(uintptr_t *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(uintptr_t *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(uintptr_t *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(uintptr_t *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(uintptr_t *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10174ec0_v158 *)(uintptr_t)(xi_my + (-64)))
#else
    _Alignas(16) unsigned char xi_block[608];
#define l_110 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_10c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_108 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_104 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_100 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_fc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_f8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_f4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#define l_f0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(32, 64)))
#define l_ec (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(36, 72)))
#define l_e8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(40, 80)))
#define l_e4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(44, 88)))
#define l_e0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(48, 96)))
#define l_dc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(52, 104)))
#define l_d8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(56, 112)))
#define l_d4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(60, 120)))
#define l_d0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(64, 128)))
#define l_cc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(68, 136)))
#define l_c8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(72, 144)))
#define l_c4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(76, 152)))
#define l_c0 (*(struct o_10174ec0_v189 *)(uintptr_t)(xi_block + XI_BY(80, 160)))
#define l_bc (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(84, 168)))
#define l_b8 (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(88, 176)))
#define l_b4 (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(92, 184)))
#define l_b0 (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(96, 192)))
#define l_ac (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(100, 200)))
#define l_a8 (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(104, 208)))
#define l_a4 (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(108, 216)))
#define l_a0 (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(112, 224)))
#define l_9c (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(116, 232)))
#define l_98 (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(120, 240)))
#define l_94 (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(124, 248)))
#define l_90 (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(128, 256)))
#define l_8c (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(132, 264)))
#define l_88 (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(136, 272)))
#define l_84 (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(140, 280)))
#define l_80 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(144, 288)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(148, 296)))
#define l_78 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(152, 304)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(156, 312)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(160, 320)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(164, 328)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(168, 336)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(172, 344)))
#define l_60 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(176, 352)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(180, 360)))
#define l_58 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(184, 368)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(188, 376)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(192, 384)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(196, 392)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(200, 400)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(204, 408)))
#define l_40 (*(struct o_10174ec0_v158 *)(uintptr_t)(xi_block + XI_BY(208, 416)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d21;
    double d22;
    double d23;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_c8;
    uint32_t loc_dc;
    uint32_t loc_e0;
    uintptr_t loc_e4;
    uint32_t loc_e8;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_e8.f_0;
            in_esi = l_e4.f_0;
            in_ebp = l_e0.f_0;
            in_ebx = l_dc.f_0;
            *out_ebp = l_e0.f_0;
            *out_ebx = l_dc.f_0;
            *out_edi = l_e8.f_0;
            *out_esi = l_e4.f_0;
            goto E_10175302;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10175412;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_c8 = l_c8.f_0;
            goto E_10175417;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            goto E_10175430;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_c8 = l_c8.f_0;
            goto E_101754ab;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_c8 = l_c8.f_0;
            goto E_101756a9;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_c8 = l_c8.f_0;
            goto E_101756b4;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_c8 = l_c8.f_0;
            goto E_101756be;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_c8 = l_c8.f_0;
            goto E_101756d0;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_c8 = l_c8.f_0;
            goto E_101756d6;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_c8 = l_c8.f_0;
            goto E_101756db;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_c8 = l_c8.f_0;
            goto E_10175714;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_c8 = l_c8.f_0;
            goto E_10175725;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_e0 = l_e0.f_0;
            loc_dc = l_dc.f_0;
            loc_c8 = l_c8.f_0;
            goto E_1017572b;
        default:
            break;
    }
    l_dc.f_0 = in_ebx;
    l_e0.f_0 = in_ebp;
    l_e4.f_0 = in_esi;
    l_e8.f_0 = in_edi;
    l_d8.f_0 = 0xbf000000u;
    l_d4.f_0 = 0xbf000000u;
    l_d0.f_0 = 0x3f000000u;
    g_10621a18 = 0xbf000000u;
    g_10621a1c = 0xbf000000u;
    l_d8.f_0 = 0x3f000000u;
    g_10621a20 = 0x3f000000u;
    l_d4.f_0 = 0xbf000000u;
    l_d0.f_0 = 0x3f000000u;
    g_10621a28 = 0x3f000000u;
    g_10621a2c = 0xbf000000u;
    l_d8.f_0 = 0x3f000000u;
    g_10621a30 = 0x3f000000u;
    l_d4.f_0 = 0xbf000000u;
    l_d0.f_0 = 0xbf000000u;
    g_10621a38 = 0x3f000000u;
    g_10621a3c = 0xbf000000u;
    l_d8.f_0 = 0xbf000000u;
    g_10621a40 = 0xbf000000u;
    l_d4.f_0 = 0xbf000000u;
    l_d0.f_0 = 0xbf000000u;
    g_10621a48 = 0xbf000000u;
    g_10621a4c = 0xbf000000u;
    l_d8.f_0 = 0xbf000000u;
    g_10621a50 = 0xbf000000u;
    l_d4.f_0 = 0xbf000000u;
    l_d0.f_0 = 0x3f000000u;
    g_10621a58 = 0xbf000000u;
    g_10621a5c = 0xbf000000u;
    l_d8.f_0 = 0xbf000000u;
    g_10621a60 = 0x3f000000u;
    l_d4.f_0 = 0x3f000000u;
    l_d0.f_0 = 0x3f000000u;
    g_10621a68 = 0xbf000000u;
    g_10621a6c = 0x3f000000u;
    l_d8.f_0 = 0x3f000000u;
    g_10621a70 = 0x3f000000u;
    l_d4.f_0 = 0x3f000000u;
    l_d0.f_0 = 0x3f000000u;
    g_10621a78 = 0x3f000000u;
    g_10621a7c = 0x3f000000u;
    l_d8.f_0 = 0x3f000000u;
    g_10621a80 = 0x3f000000u;
    l_d4.f_0 = 0x3f000000u;
    g_10621a24 = 0x8000ff00u;
    g_10621a34 = 0x8000ff00u;
    g_10621a44 = 0x8000ff00u;
    g_10621a54 = 0x8000ff00u;
    g_10621a64 = 0x8000ff00u;
    g_10621a74 = 0x8000ff00u;
    g_10621a84 = 0x8000ff00u;
    l_d0.f_0 = 0xbf000000u;
    g_10621a88 = 0x3f000000u;
    g_10621a8c = 0x3f000000u;
    l_d8.f_0 = 0xbf000000u;
    g_10621a90 = 0xbf000000u;
    l_d4.f_0 = 0x3f000000u;
    l_d0.f_0 = 0xbf000000u;
    g_10621a98 = 0xbf000000u;
    g_10621a9c = 0x3f000000u;
    g_10621aa0 = 0xbf000000u;
    l_d8.f_0 = 0xbf000000u;
    l_d4.f_0 = 0x3f000000u;
    l_d0.f_0 = 0x3f000000u;
    g_10621aa8 = 0xbf000000u;
    g_10621aac = 0x3f000000u;
    l_d8.f_0 = 0xbf000000u;
    g_10621ab0 = 0x3f000000u;
    l_d4.f_0 = 0xbf000000u;
    l_d0.f_0 = 0x3f000000u;
    g_10621ab8 = 0xbf000000u;
    g_10621abc = 0xbf000000u;
    g_10621ac0 = 0x3f000000u;
    l_d8.f_0 = 0xbf000000u;
    l_d4.f_0 = 0x3f000000u;
    l_d0.f_0 = 0x3f000000u;
    g_10621ac8 = 0xbf000000u;
    g_10621acc = 0x3f000000u;
    l_d8.f_0 = 0x3f000000u;
    g_10621ad0 = 0x3f000000u;
    l_d4.f_0 = 0xbf000000u;
    l_d0.f_0 = 0x3f000000u;
    g_10621ad8 = 0x3f000000u;
    g_10621adc = 0xbf000000u;
    g_10621ae0 = 0x3f000000u;
    l_d8.f_0 = 0x3f000000u;
    l_d4.f_0 = 0x3f000000u;
    l_d0.f_0 = 0x3f000000u;
    g_10621ae8 = 0x3f000000u;
    g_10621aec = 0x3f000000u;
    l_d8.f_0 = 0x3f000000u;
    g_10621af0 = 0x3f000000u;
    l_d4.f_0 = 0xbf000000u;
    l_d0.f_0 = 0xbf000000u;
    g_10621af8 = 0x3f000000u;
    g_10621afc = 0xbf000000u;
    g_10621b00 = 0xbf000000u;
    l_d8.f_0 = 0x3f000000u;
    l_d4.f_0 = 0x3f000000u;
    g_10621a94 = 0x8000ff00u;
    g_10621aa4 = 0x8000ff00u;
    g_10621ab4 = 0x8000ff00u;
    g_10621ac4 = 0x8000ff00u;
    g_10621ad4 = 0x8000ff00u;
    g_10621ae4 = 0x8000ff00u;
    g_10621af4 = 0x8000ff00u;
    g_10621b04 = 0x8000ff00u;
    l_d0.f_0 = 0xbf000000u;
    g_10621b08 = 0x3f000000u;
    g_10621b0c = 0x3f000000u;
    l_d8.f_0 = 0xbf000000u;
    g_10621b10 = 0xbf000000u;
    l_d4.f_0 = 0xbf000000u;
    l_d0.f_0 = 0xbf000000u;
    g_10621b18 = 0xbf000000u;
    g_10621b1c = 0xbf000000u;
    l_d8.f_0 = 0xbf000000u;
    g_10621b14 = 0x8000ff00u;
    g_10621b24 = 0x8000ff00u;
    g_10621b34 = 0x8000ff00u;
    t1 = g_10621a10;
    g_10621b20 = 0xbf000000u;
    l_d4.f_0 = 0x3f000000u;
    l_d0.f_0 = 0xbf000000u;
    g_10621b28 = 0xbf000000u;
    g_10621b2c = 0x3f000000u;
    g_10621b30 = 0xbf000000u;
    if (t1 == 0)
    {
        eax = t1;
        edx = 0xbf000000u;
        loc_dc = in_ebx;
        loc_e0 = in_ebp;
        loc_e4 = in_esi;
        loc_e8 = in_edi;
    }
    else
    {
    E_10175302:;
        l_ec.f_0 = 0u;
        l_f0.f_0 = 0u;
        t2 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_f4.f_0 = t2;
        XI_CALL_AT(-232, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t2)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t2)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t2, (uintptr_t)0u, (uintptr_t)0u);
        l_ec.f_0 = 5u;
        l_f0.f_0 = 1u;
        l_f4.f_0 = 0u;
        t3 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_f8.f_0 = t3;
        XI_CALL_AT(-232, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t3)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t3)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t3, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)5u);
        l_ec.f_0 = 2u;
        l_f0.f_0 = 2u;
        l_f4.f_0 = 0u;
        t4 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_f8.f_0 = t4;
        XI_CALL_AT(-232, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t4)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t4)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t4, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)2u);
        l_ec.f_0 = 1u;
        l_f0.f_0 = 3u;
        l_f4.f_0 = 0u;
        t5 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_f8.f_0 = t5;
        XI_CALL_AT(-232, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t5)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t5)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t5, (uintptr_t)0u, (uintptr_t)3u, (uintptr_t)1u);
        l_ec.f_0 = 6u;
        l_f0.f_0 = 4u;
        l_f4.f_0 = 0u;
        t6 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_f8.f_0 = t6;
        XI_CALL_AT(-232, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t6)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t6)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t6, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)6u);
        l_ec.f_0 = 2u;
        l_f0.f_0 = 5u;
        l_f4.f_0 = 0u;
        t7 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_f8.f_0 = t7;
        XI_CALL_AT(-232, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t7)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t7)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t7, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)2u);
        l_ec.f_0 = 1u;
        l_f0.f_0 = 6u;
        l_f4.f_0 = 0u;
        t8 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_f8.f_0 = t8;
        XI_CALL_AT(-232, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t8)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t8)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t8, (uintptr_t)0u, (uintptr_t)6u, (uintptr_t)1u);
        l_ec.f_0 = 1u;
        l_f0.f_0 = 4u;
        l_f4.f_0 = 1u;
        t9 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_f8.f_0 = t9;
        XI_CALL_AT(-232, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t9)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t9)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t9, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)1u);
        l_ec.f_0 = 1u;
        l_f0.f_0 = 1u;
        l_f4.f_0 = 1u;
        t10 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_f8.f_0 = t10;
        XI_CALL_AT(-232, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t10)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t10)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t10, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
        l_ec.f_0 = 0u;
        l_f0.f_0 = 0x89u;
        t11 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_f4.f_0 = t11;
        XI_CALL_AT(-232, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t11)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t11)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t11, (uintptr_t)0x89u, (uintptr_t)0u);
        l_ec.f_0 = 0x42u;
        t12 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_f0.f_0 = t12;
        *out_eax = t12;
        *out_edx = g_1045666c;
        t13 = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
        t14 = g_1045666c;
        t15 = XI_CALL_AT(-232, (uintptr_t)((struct o_10003b60_v170 *)t13)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)t13, (uintptr_t)0u, 2u, (uintptr_t)t12, (uintptr_t)0x42u);
        t16 = (uint32_t)(*out_ecx);
        t17 = (*out_edx);
        if (g_10621a08 == 0)
        {
            eax = t15;
            edx = t17;
        }
        else
        {
            ecx = t16;
            edx = t17;
            ebp = g_10621a08;
        E_10175412:;
        L_10175417:;
        E_10175417:;
            l_c8.f_0 = 0u;
            if (((int32_t)((struct o_10173a20_v127 *)ebp)->f_8) <= 0)
            {
                eax = ((struct o_10173a20_v127 *)ebp)->f_8;
            }
            else
            {
                eax = ((struct o_10173a20_v127 *)ebp)->f_8;
                ebx = (uint32_t)((struct o_10173a20_v127 *)ebp)->f_4 + 0x40u;
            E_10175430:;
                l_7c.f_0 = 0u;
                l_74.f_0 = 0u;
                l_70.f_0 = 0u;
                l_6c.f_0 = 0x3f800000u;
                l_68.f_0 = 0u;
                l_64.f_0 = 0u;
                l_5c.f_0 = 0u;
                l_54.f_0 = 0u;
                l_50.f_0 = 0u;
                l_4c.f_0 = 0u;
                l_48.f_0 = 0u;
                l_44.f_0 = 0x3f800000u;
                edi = (uint32_t)ebx + 0x20u;
                loc_c8 = 0u;
            L_101754ab:;
            E_101754ab:;
                l_c0.f_0 = 0x3f800000u;
                l_ec.f_0 = (uintptr_t)(&l_40);
                l_bc = 0u;
                l_b8 = 0u;
                l_b4 = 0u;
                l_b0 = 0u;
                l_ac = 0x3f800000u;
                l_a8 = 0u;
                l_a4 = 0u;
                l_a0 = 0u;
                l_9c = 0u;
                l_98 = 0x3f800000u;
                l_94 = 0u;
                l_90 = 0u;
                l_8c = 0u;
                l_88 = 0u;
                l_84 = 0x3f800000u;
                {
                    pnx_callee_eax = (*out_eax);
                    (matrix44_set_identity_b((struct o_10003890_v407 *)(&l_40), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                }
                t18 = ((uint32_t *)edi)[-2];
                l_40.f_0 = t18;
                t19 = ((uint32_t *)edi)[-1];
                ((struct o_100013c0_t3 *)&l_40.p_14)->f_0 = t19;
                ((struct o_100013c0_t3 *)&l_40.p_28)->f_0 = *((uint32_t *)edi);
                l_f0.f_0 = (uintptr_t)(&l_40);
                l_f4.f_0 = (uintptr_t)(&l_c0);
                l_f8.f_0 = (uintptr_t)(&l_c0);
                dbg_draw((struct o_1016c060_0 *)(&l_c0), (uintptr_t)(&l_40), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)(&l_c0), pnx_st, pnx_top, pnx_fcw);
                t20 = ((uint32_t *)edi)[-4];
                l_c4.f_0 = t20;
                l_fc.f_0 = (uintptr_t)(&l_80);
                l_100.f_0 = (uintptr_t)(&l_c0);
                l_104.f_0 = (uintptr_t)(&l_c0);
                d21 = (double)((float)xi_fr(pnx_fcw, cos(cow_bits2f(t20))));
                l_80.f_0 = (float)((float)d21);
                d22 = xi_fr(pnx_fcw, sin(cow_bits2f(t20)));
                l_78.f_0 = (float)((float)((double)((float)(-d22))));
                l_60.f_0 = (float)((float)((double)((float)d22)));
                d23 = (double)((float)xi_fr(pnx_fcw, cos(cow_bits2f(t20))));
                l_58.f_0 = (float)((float)d23);
                *out_eax = (uintptr_t)(&l_c0);
                t24 = dbg_draw((struct o_1016c060_0 *)(&l_c0), (uintptr_t)(&l_80), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)(&l_c0), pnx_st, pnx_top, pnx_fcw);
                l_108.f_0 = ebx;
                l_10c.f_0 = (uintptr_t)(&l_c0);
                l_110.f_0 = (uintptr_t)(&l_c0);
                Dbg_DrawOrientedBoxes_inner_step((struct o_1016c060_0 *)(&l_c0), (uintptr_t)(&l_c0), (struct o_1000d950_0 *)ebx, (uint32_t)(*out_ebp), (*out_ebx), (uint32_t)(*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw);
                t25 = g_1045666c;
                g_10621a64 = 0x80804000u;
                g_10621a54 = 0x80804000u;
                g_10621a44 = 0x80804000u;
                g_10621a34 = 0x80804000u;
                g_10621a24 = 0x80804000u;
                g_10621ab4 = 0x80804000u;
                g_10621aa4 = 0x80804000u;
                g_10621a94 = 0x80804000u;
                g_10621a84 = 0x80804000u;
                g_10621a74 = 0x80804000u;
                g_10621b34 = 0x80804000u;
                g_10621b24 = 0x80804000u;
                g_10621b14 = 0x80804000u;
                g_10621b04 = 0x80804000u;
                g_10621af4 = 0x80804000u;
                g_10621ae4 = 0x80804000u;
                g_10621ad4 = 0x80804000u;
                g_10621ac4 = 0x80804000u;
                l_ec.f_0 = (uintptr_t)(&l_c0);
                l_f0.f_0 = 0x100u;
                t26 = ((struct o_10002040_t3 *)t25)->f_c;
                l_f4.f_0 = t26;
                *out_eax = t26;
                *out_edx = (uintptr_t)(&l_c0);
                t27 = XI_CALL_AT(-232, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)t25)->f_c)->f_0)->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)t25)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t26, (uintptr_t)0x100u, (uintptr_t)(&l_c0));
                t28 = (*out_edx);
                l_ec.f_0 = 0x10u;
                l_f0.f_0 = (uintptr_t)(&g_10621a18);
                l_f4.f_0 = 4u;
                l_f8.f_0 = 3u;
                *out_ebx = ebx;
                *out_edx = t28;
                t29 = (XI_AT(-252) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x10u, 3u, 4u, (uintptr_t)(&g_10621a18), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
                t30 = (*out_edx);
                l_ec.f_0 = 0x10u;
                l_f0.f_0 = (uintptr_t)(&g_10621a68);
                l_f4.f_0 = 4u;
                l_f8.f_0 = 3u;
                *out_ebx = ebx;
                *out_edx = t30;
                t31 = (XI_AT(-252) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x10u, 3u, 4u, (uintptr_t)(&g_10621a68), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
                t32 = (*out_edx);
                l_ec.f_0 = 0x10u;
                l_f0.f_0 = (uintptr_t)(&g_10621ab8);
                l_f4.f_0 = 4u;
                l_f8.f_0 = 2u;
                *out_ebx = ebx;
                *out_edx = t32;
                (XI_AT(-252) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x10u, 2u, 4u, (uintptr_t)(&g_10621ab8), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
                t33 = (*out_edx);
                t34 = l_c8.f_0 + 1u;
                t35 = l_c8.f_0;
                l_c8.f_0 = t34;
                if (((int32_t)(t35 + 1u)) < ((int32_t)((struct o_100215c0_v96 *)ebp)->f_8))
                {
                    eax = t34;
                    ecx = ((struct o_100215c0_v96 *)ebp)->f_8;
                    ebx = ebx + 0x40u;
                    edi = (uintptr_t)(((uint32_t *)edi) + (16));
                    loc_c8 = t34;
                    goto L_101754ab;
                }
                eax = t34;
                ecx = ((struct o_100215c0_v96 *)ebp)->f_8;
                edx = t33;
            }
        E_101756a9:;
            if ((*((struct o_10173a20_18 **)ebp)) != 0)
            {
                ebp = (uintptr_t)(*((struct o_10173a20_18 **)ebp));
                goto L_10175417;
            }
        }
    E_101756b4:;
        if (g_10621a08 == 0)
        {
            loc_dc = l_dc.f_0;
            loc_e0 = l_e0.f_0;
            loc_e4 = l_e4.f_0;
            loc_e8 = l_e8.f_0;
            goto L_1017572b;
        }
        edi = g_10621a08;
    L_101756be:;
    E_101756be:;
        if (((int32_t)((struct o_10174ec0_v235 *)edi)->f_10) <= 0)
        {
            eax = ((struct o_10174ec0_v235 *)edi)->f_c;
        }
        else
        {
            eax = ((struct o_10174ec0_v235 *)edi)->f_c;
            esi = (uint32_t)((struct o_10174ec0_v235 *)edi)->f_4 + 0x40u;
        E_101756d0:;
            ebx = (uint32_t)eax + 0xe0u;
            ebp = 0u;
        L_101756d6:;
        E_101756d6:;
            if ((*((uint8_t *)ebx)) != 0u)
            {
            E_101756db:;
                l_ec.f_0 = 0x80808080u;
                l_d8.f_0 = ((struct o_1000d950_0 *)esi)->f_0;
                l_f0.f_0 = 0x80808000u;
                t36 = ((struct o_1000d950_0 *)esi)->f_4;
                l_d4.f_0 = t36;
                l_f4.f_0 = 0x3f800000u;
                l_f8.f_0 = (uintptr_t)((struct x_menu_conf1 *)ebx);
                l_fc.f_0 = (uintptr_t)(&l_d8);
                t37 = ((struct o_1000d950_0 *)esi)->f_8;
                l_d0.f_0 = t37;
                l_cc.f_0 = 0x3f800000u;
                *out_ebx = (uintptr_t)((struct x_menu_conf1 *)ebx);
                *out_edx = t37;
                (Actor_DrawWorldText(-256, 0x0u, 0x80808000u, (uintptr_t)(&l_d8), (uintptr_t)((struct x_menu_conf1 *)ebx), 0u, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32(0x3f800000u), 0x80808080u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&l_d8), (uintptr_t)((struct x_menu_conf1 *)ebx), 0u, 0x80808000u, 0x80808080u), pnx_callee_eax);
                t38 = (*out_edx);
                edx = t38;
            }
        E_10175714:;
            if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)((struct o_10174ec0_v276 *)edi)->f_10))
            {
                ebx = (uint32_t)ebx + 0xf4u;
                ebp = (uint32_t)ebp + 1u;
                esi = (uint32_t)esi + 0x40u;
                goto L_101756d6;
            }
            eax = ((struct o_10174ec0_v276 *)edi)->f_10;
        }
    E_10175725:;
        if ((*((struct o_10174ec0_13 **)edi)) != 0)
        {
            edi = (uintptr_t)(*((struct o_10174ec0_13 **)edi));
            goto L_101756be;
        }
        loc_dc = l_dc.f_0;
        loc_e0 = l_e0.f_0;
        loc_e4 = l_e4.f_0;
        loc_e8 = l_e8.f_0;
    }
L_1017572b:;
E_1017572b:;
    *out_ebx = loc_dc;
    *out_esi = loc_e4;
    *out_edi = loc_e8;
    *out_ebp = loc_e0;
    *out_edx = edx;
    return eax;
}

#undef Actor_DrawWorldText
#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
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
#undef l_f8
#undef l_fc

/* the judge's shim includes this file and calls it with 32-bit words */
#define Dbg_DrawOrientedBoxes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a15) Dbg_DrawOrientedBoxes(((a0) == 0x10175302u ? 1u : (a0) == 0x10175412u ? 2u : (a0) == 0x10175417u ? 3u : (a0) == 0x10175430u ? 4u : (a0) == 0x101754abu ? 5u : (a0) == 0x101756a9u ? 6u : (a0) == 0x101756b4u ? 7u : (a0) == 0x101756beu ? 8u : (a0) == 0x101756d0u ? 9u : (a0) == 0x101756d6u ? 10u : (a0) == 0x101756dbu ? 11u : (a0) == 0x10175714u ? 12u : (a0) == 0x10175725u ? 13u : (a0) == 0x1017572bu ? 14u : 0u), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (a10), (struct o_10173a20_18 *)(uintptr_t)(a11), (struct o_10003640_1 *)(uintptr_t)(a12), (struct o_10174ec0_13 *)(uintptr_t)(a13), (struct o_10003640_1 *)(uintptr_t)(a14), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25))))
