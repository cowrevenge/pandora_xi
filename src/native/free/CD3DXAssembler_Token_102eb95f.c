/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102eb95f */
#define XI_TYPED
#include "CD3DXAssembler_Token_102eb95f.h"
#include "CD3DXAssembler_DecodeOpcode_102eaa67.h"
#include "fn_103128b2_103128b2.h"
#include "fn_1031471e_1031471e.h"
#include "fn_1031479c_1031479c.h"
#include "fn_103147f1_103147f1.h"
#include "fn_10314841_10314841.h"

/* not converted yet: CD3DXAssembler_Error */
#ifdef XI_JUDGE32
#include "CD3DXAssembler_Error_102ea931.h"
#ifdef XI_STACK
#define CD3DXAssembler_Error(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, ...) ((uintptr_t)(uint32_t)(CD3DXAssembler_Error)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#else
#define CD3DXAssembler_Error(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, ...) ((uintptr_t)(uint32_t)(CD3DXAssembler_Error)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#endif
#else
extern uintptr_t CD3DXAssembler_Error(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CD3DXAssembler_Error(sp, ...) (CD3DXAssembler_Error)(__VA_ARGS__)
#endif
uintptr_t CD3DXAssembler_Token(uint32_t pnx_entry, uintptr_t self, uint32_t in_af, uintptr_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_128 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10109000_v5 *)(uintptr_t)(xi_my + (-276)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_d (*(uint8_t *)(uintptr_t)(xi_my + (-13)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_128;
    struct o_10005a40_v6146 l_124;
    struct o_100013c0_t3 l_120;
    struct o_100013c0_t3 l_11c;
    struct o_100013c0_t3 l_118;
    struct o_10109000_v5 l_114;
    struct o_10005a40_v6146 l_14;
    uint8_t l_d;
    struct o_10005a40_v6146 l_c;
    uintptr_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_118;
    uint32_t loc_11c;
    uint32_t loc_120;
    uintptr_t loc_124;
    uintptr_t loc_14;
    uint32_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c = l_11c.f_0;
            loc_118 = l_118.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102eb979;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c = l_11c.f_0;
            loc_118 = l_118.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102eb989;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c = l_11c.f_0;
            loc_118 = l_118.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102eb9a1;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102eb9af;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102eb9ba;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102eb9c6;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102eb9d8;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = l_8;
            goto E_102eb9ea;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = l_8;
            goto E_102eb9ef;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = l_8;
            goto E_102eba00;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = l_8;
            goto E_102eba0e;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_8 = l_8;
            goto E_102eba23;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_8 = l_8;
            goto E_102eba28;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102eba39;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = l_8;
            goto E_102eba47;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_8 = l_8;
            goto E_102eba49;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102eba5a;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_8 = l_8;
            goto E_102eba5d;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_8 = l_8;
            goto E_102eba68;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_8 = l_8;
            goto E_102eba6f;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102eba80;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_8 = l_8;
            goto E_102eba86;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_8 = l_8;
            goto E_102eba8e;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_8 = l_8;
            goto E_102eba9d;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_8 = l_8;
            goto E_102ebaa2;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_8 = l_8;
            goto E_102ebaab;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8;
            goto E_102ebab2;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8;
            goto E_102ebab7;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8;
            goto E_102ebabc;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8;
            goto E_102ebac5;
        case 31:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_102ebadb;
        case 32:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_102ebae0;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_102ebae5;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_102ebaec;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_102ebaf0;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_102ebb22;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_102ebb2c;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_102ebb38;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_102ebb42;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_102ebb47;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_102ebb4b;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_102ebb4c;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_102ebb4d;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_102ebb52;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_8 = l_8;
            goto E_102ebb5a;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ebb64;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ebb6d;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ebb76;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ebb8d;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ebb91;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ebb99;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ebba2;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ebbaf;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ebbbc;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ebbc3;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ebbc8;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ebbcd;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ebbdc;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ebbeb;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_8 = l_8;
            goto E_102ebbf0;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ebbfa;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ebc03;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ebc17;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ebc1c;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c = l_11c.f_0;
            loc_118 = l_118.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102ebc2d;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c = l_11c.f_0;
            loc_118 = l_118.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102ebc3f;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c = l_11c.f_0;
            loc_118 = l_118.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102ebc4b;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ebc66;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ebc78;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ebc8f;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ebc9d;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ebca8;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ebcbe;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ebccd;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ebcd2;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            goto E_102ebd10;
        case 77:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            goto E_102ebd1a;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            goto E_102ebd2a;
        case 79:
            ecx = (*out_ecx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            goto E_102ebd34;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            goto E_102ebd44;
        case 81:
            ecx = (*out_ecx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            goto E_102ebd4e;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ebd60;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ebd6c;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ebd81;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            goto E_102ebd99;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ebda7;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ebdaf;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ebdbb;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ebdbf;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ebdcc;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ebdd1;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ebdd7;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            goto E_102ebdde;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            goto E_102ebdf4;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            goto E_102ebe03;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            goto E_102ebe08;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            goto E_102ebe2f;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            goto E_102ebe3d;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            goto E_102ebe42;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            goto E_102ebe50;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ebe55;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ebe5a;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ebe64;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c = l_11c.f_0;
            loc_118 = l_118.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102ebe6f;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c = l_11c.f_0;
            loc_118 = l_118.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102ebe72;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_118.f_0 = in_ebx;
    l_11c.f_0 = in_esi;
    ((struct o_102eb95f_1 *)self)->f_3d8 = 0u;
    l_120.f_0 = in_edi;
    ecx = self;
    edx = in_edx;
    loc_4 = in_ebp;
    loc_118 = in_ebx;
    loc_11c = in_esi;
    loc_120 = in_edi;
L_102ebc2d:;
E_102ebc2d:;
    if ((uint32_t)((struct o_102eb95f_1 *)self)->f_c0 < (uint32_t)((struct o_102eb95f_1 *)self)->f_c4)
    {
        goto L_102eb979;
    }
    eax = ((struct o_102eb95f_1 *)self)->f_c0;
E_102ebc3f:;
    if (eax != ((struct o_102eb95f_1 *)self)->f_c4)
    {
    E_102ebe6f:;
        eax = 0xffffffffu;
    }
    else
    {
    E_102ebc4b:;
        ((struct o_102eb95f_1 *)self)->f_c0 = (uint32_t)((uint32_t)eax + 1u);
        ((struct o_102eb95f_1 *)self)->f_3d8 = 1u;
        eax = 0x10cu;
    }
L_102ebe72:;
E_102ebe72:;
    *out_ebx = loc_118;
    *out_esi = loc_11c;
    *out_edi = loc_120;
    *out_ebp = loc_4;
    return eax;
L_102eb979:;
E_102eb979:;
    t1 = ((struct o_102eb95f_1 *)self)->f_c0;
    t2 = ((struct o_1010cb40_v21 *)((struct o_102eb95f_1 *)self)->f_c0)->f_0;
    l_d = (uint8_t)((uint8_t)t2);
    if (((uint8_t)t2) != 0xau)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | t2;
        goto L_102eb9a1;
    }
    eax = t1;
    ecx = ((uint32_t)ecx & 0xffffff00u) | t2;
E_102eb989:;
    ((struct o_102eb95f_1 *)self)->f_1d0 = (uint32_t)(((struct o_102eb95f_1 *)self)->f_1d0 + 1u);
    ((struct o_102eb95f_1 *)self)->f_c0 = (uint32_t)((uint32_t)eax + 1u);
    ((struct o_102eb95f_1 *)self)->f_bc = (uint32_t)((uint32_t)eax + 1u);
    goto L_102ebc2d;
L_102eb9a1:;
E_102eb9a1:;
    l_124.f_0 = (uint32_t)((uint32_t)((int8_t)ecx));
    *out_eax = (uint32_t)((int8_t)ecx);
    *out_edx = edx;
    t3 = (uint32_t)(XI_AT(-296) fn_103147f1((void *)ecx, (uint32_t)((int8_t)ecx), (*out_edx), out_edx));
    t4 = (*out_edx);
    if (t3 == 0u)
    {
        eax = t3;
        ecx = l_124.f_0;
        edx = t4;
        goto L_102eb9ba;
    }
    ecx = l_124.f_0;
    edx = t4;
E_102eb9af:;
    ((struct o_102eb95f_1 *)self)->f_c0 = ((struct o_102eb95f_1 *)self)->f_c0 + 1u;
    loc_4 = l_4.f_0;
    loc_118 = l_118.f_0;
    loc_11c = l_11c.f_0;
    loc_120 = l_120.f_0;
    goto L_102ebc2d;
L_102eb9ba:;
E_102eb9ba:;
    if (l_d != 0x23u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | l_d;
        goto L_102ebb64;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | l_d;
E_102eb9c6:;
    if (((struct o_102eb95f_1 *)self)->f_c0 != ((struct o_102eb95f_1 *)self)->f_bc)
    {
        eax = ((struct o_102eb95f_1 *)self)->f_c0;
        goto L_102ebc66;
    }
    eax = ((struct o_102eb95f_1 *)self)->f_c0;
E_102eb9d8:;
    l_8 = eax;
    t5 = ((struct o_102eb95f_1 *)self)->f_c4;
    ((struct o_102eb95f_1 *)self)->f_c0 = eax + 1u;
    if ((uint32_t)(eax + 1u) >= (uint32_t)t5)
    {
        loc_8 = eax;
        eax = eax + 1u;
        goto L_102eba00;
    }
    loc_8 = eax;
    eax = eax + 1u;
L_102eb9ea:;
E_102eb9ea:;
    if ((*((uint8_t *)eax)) == 0xau)
    {
        goto L_102eba00;
    }
E_102eb9ef:;
    ((struct o_102eb95f_1 *)self)->f_c0 = (uint32_t)((uint32_t)eax + 1u);
    if (((uint32_t)eax + 1u) < (uint32_t)((struct o_102eb95f_1 *)self)->f_c4)
    {
        eax = (uint32_t)eax + 1u;
        goto L_102eb9ea;
    }
    eax = (uint32_t)eax + 1u;
L_102eba00:;
E_102eba00:;
    if (((int32_t)((uint32_t)eax - (uint32_t)loc_8)) <= 5)
    {
        ecx = (uint32_t)eax - (uint32_t)loc_8;
        goto L_102ebb5a;
    }
E_102eba0e:;
    l_124.f_0 = 5u;
    esi = (uintptr_t)((struct x_menu_conf1 *)loc_8);
    edi = (uintptr_t)(&g_103468cc);
    ecx = 5u;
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
        edx = 0u;
        goto L_102ebb5a;
    }
E_102eba23:;
    if ((uint32_t)loc_8 >= (uint32_t)eax)
    {
        edx = 0u;
        goto L_102eba5d;
    }
    edx = 0u;
L_102eba28:;
E_102eba28:;
    l_124.f_0 = (uint32_t)((uint32_t)((int8_t)(*((uint8_t *)loc_8))));
    *out_eax = (uint32_t)((int8_t)(*((uint8_t *)loc_8)));
    *out_edx = edx;
    t6 = *((uint8_t *)loc_8);
    t7 = (uint32_t)(XI_AT(-296) fn_103147f1((void *)ecx, (uint32_t)((int8_t)t6), (*out_edx), out_edx));
    t8 = (uint32_t)(*out_edx);
    if (t7 != 0u)
    {
        ecx = l_124.f_0;
        edx = t8;
        loc_8 = l_8;
        goto L_102eba5d;
    }
    ecx = l_124.f_0;
    edx = t8;
E_102eba39:;
    t9 = l_8 + 1u;
    l_8 = t9;
    if ((uint32_t)t9 < (uint32_t)((struct o_102eb95f_1 *)self)->f_c0)
    {
        loc_8 = t9;
        goto L_102eba28;
    }
    loc_8 = t9;
E_102eba47:;
L_102eba5d:;
E_102eba5d:;
    if ((uint32_t)loc_8 < (uint32_t)((struct o_102eb95f_1 *)self)->f_c0)
    {
        goto L_102eba49;
    }
L_102eba68:;
E_102eba68:;
    eax = loc_8;
    esi = loc_8;
L_102eba86:;
E_102eba86:;
    if ((uint32_t)eax < (uint32_t)((struct o_102eb95f_1 *)self)->f_c0)
    {
        goto L_102eba6f;
    }
L_102eba8e:;
E_102eba8e:;
    if ((uint32_t)loc_8 >= (uint32_t)((struct o_102eb95f_1 *)self)->f_c0)
    {
        eax = loc_8;
        ecx = loc_8;
        edx = ((struct o_102eb95f_1 *)self)->f_c0;
        goto L_102ebaab;
    }
    eax = loc_8;
    ecx = loc_8;
    edx = ((struct o_102eb95f_1 *)self)->f_c0;
L_102eba9d:;
E_102eba9d:;
    if ((*((uint8_t *)eax)) == 0x22u)
    {
        goto L_102ebaab;
    }
E_102ebaa2:;
    if (((uint32_t)eax + 1u) < (uint32_t)((struct o_102eb95f_1 *)self)->f_c0)
    {
        eax = (uint32_t)eax + 1u;
        goto L_102eba9d;
    }
    eax = (uint32_t)eax + 1u;
L_102ebaab:;
E_102ebaab:;
    l_14.f_0 = eax;
    if ((uint32_t)eax >= (uint32_t)edx)
    {
        loc_14 = eax;
    }
    else
    {
        loc_14 = eax;
    E_102ebab2:;
        if (((uint32_t)eax + 1u) >= (uint32_t)edx)
        {
            eax = (uint32_t)eax + 1u;
            goto L_102ebac5;
        }
        eax = (uint32_t)eax + 1u;
    L_102ebab7:;
    E_102ebab7:;
        if ((*((uint8_t *)eax)) == 0x22u)
        {
            goto L_102ebac5;
        }
    E_102ebabc:;
        if (((uint32_t)eax + 1u) < (uint32_t)((struct o_102eb95f_1 *)self)->f_c0)
        {
            eax = (uint32_t)eax + 1u;
            goto L_102ebab7;
        }
        eax = (uint32_t)eax + 1u;
    }
L_102ebac5:;
E_102ebac5:;
    l_c.f_0 = eax;
    l_8 = (uint32_t)((uint32_t)eax - (uint32_t)loc_14);
    if (((uint32_t)ecx - (uint32_t)esi) < 0x100u)
    {
        edx = (uint32_t)ecx - (uint32_t)esi;
        ecx = (uint32_t)ecx - (uint32_t)esi;
        loc_8 = (uint32_t)eax - (uint32_t)loc_14;
        loc_c = eax;
    }
    else
    {
        ecx = (uint32_t)ecx - (uint32_t)esi;
        loc_8 = (uint32_t)eax - (uint32_t)loc_14;
        loc_c = eax;
    E_102ebadb:;
        edx = 0xffu;
    }
E_102ebae0:;
    if ((uint32_t)loc_8 >= 0x100u)
    {
    E_102ebae5:;
        l_8 = 0xffu;
        loc_8 = 0xffu;
    }
E_102ebaec:;
    if (edx != 0)
    {
    E_102ebaf0:;
        edi = (uintptr_t)(&l_114);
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
        l_114.a_0[(int32_t)((uint32_t)edx)] = (uint8_t)0u;
        l_124.f_0 = (uintptr_t)(&l_114);
        *out_eax = (uintptr_t)(&l_114);
        *out_edx = edx;
        {
            *out_ecx = (uint32_t)ecx;
            t18 = (uint32_t)(XI_AT(-296) fn_103128b2((uintptr_t)(&l_114), out_ecx));
        }
        t19 = (*out_edx);
        ((struct o_102eb95f_1 *)self)->f_1d0 = (uint32_t)(t18 - 1u);
        ecx = (uintptr_t)(&l_114);
        edx = t19;
        loc_8 = l_8;
        loc_14 = l_14.f_0;
        loc_c = l_c.f_0;
    }
E_102ebb22:;
    if ((uint32_t)loc_8 <= 1u)
    {
        loc_4 = l_4.f_0;
        loc_118 = l_118.f_0;
        loc_11c = l_11c.f_0;
        loc_120 = l_120.f_0;
    }
    else
    {
    E_102ebb2c:;
        eax = self + 0x1d4u;
        esi = (uint32_t)loc_14 + 1u;
    L_102ebb4d:;
    E_102ebb4d:;
        if ((uint32_t)esi < (uint32_t)loc_c)
        {
            goto L_102ebb38;
        }
    E_102ebb52:;
        *((uint8_t *)eax) = (uint8_t)0u;
        loc_4 = l_4.f_0;
        loc_118 = l_118.f_0;
        loc_11c = l_11c.f_0;
        loc_120 = l_120.f_0;
    }
    goto L_102ebc2d;
L_102eba49:;
E_102eba49:;
    l_124.f_0 = (uint32_t)((uint32_t)((int8_t)(*((uint8_t *)loc_8))));
    *out_eax = (uint32_t)((int8_t)(*((uint8_t *)loc_8)));
    *out_edx = edx;
    t10 = *((uint8_t *)loc_8);
    t11 = (uint32_t)(XI_AT(-296) fn_103147f1((void *)ecx, (uint32_t)((int8_t)t10), (*out_edx), out_edx));
    t12 = (uint32_t)(*out_edx);
    if (t11 == 0u)
    {
        ecx = l_124.f_0;
        edx = t12;
        loc_8 = l_8;
        goto L_102eba68;
    }
    ecx = l_124.f_0;
    edx = t12;
E_102eba5a:;
    t13 = l_8 + 1u;
    l_8 = t13;
    loc_8 = t13;
    goto L_102eba5d;
L_102eba6f:;
E_102eba6f:;
    l_124.f_0 = (uint32_t)((uint32_t)((int8_t)(*((uint8_t *)loc_8))));
    *out_eax = (uint32_t)((int8_t)(*((uint8_t *)loc_8)));
    *out_edx = edx;
    t14 = *((uint8_t *)loc_8);
    t15 = (uint32_t)(XI_AT(-296) fn_103147f1((void *)ecx, (uint32_t)((int8_t)t14), (*out_edx), out_edx));
    t16 = (uint32_t)(*out_edx);
    if (t15 != 0u)
    {
        loc_8 = l_8;
        goto L_102eba8e;
    }
    ecx = l_124.f_0;
    edx = t16;
E_102eba80:;
    t17 = l_8 + 1u;
    l_8 = t17;
    eax = t17;
    loc_8 = t17;
    goto L_102eba86;
L_102ebb38:;
E_102ebb38:;
    t20 = *((uint8_t *)esi);
    *((uint8_t *)eax) = (uint8_t)((uint8_t)t20);
    if (((uint8_t)t20) != 0x5cu)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | t20;
        esi = (uintptr_t)(((uint8_t *)esi) + (1));
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | t20;
        esi = (uintptr_t)(((uint8_t *)esi) + (1));
    E_102ebb42:;
        if ((uint32_t)esi < (uint32_t)loc_c)
        {
        E_102ebb47:;
            if ((*((uint8_t *)esi)) == ((uint8_t)ecx))
            {
            E_102ebb4b:;
                esi = (uint32_t)esi + 1u;
            }
        }
    }
E_102ebb4c:;
    eax = (uint32_t)eax + 1u;
    goto L_102ebb4d;
L_102ebb5a:;
E_102ebb5a:;
    l_124.f_0 = (uintptr_t)(&g_103468a0);
    loc_124 = (uintptr_t)(&g_103468a0);
L_102ebbf0:;
E_102ebbf0:;
    l_128.f_0 = self;
    *out_ebx = self;
    *out_edx = edx;
    {
        l_120.f_0 = l_120.f_0;
        l_11c.f_0 = l_11c.f_0;
        l_118.f_0 = l_118.f_0;
        CD3DXAssembler_Error(-300, 0x0u, self, loc_124, in_af, in_cf, in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, self, loc_124);
    }
    t21 = (*out_edx);
    ecx = l_124.f_0;
    edx = t21;
    loc_4 = l_4.f_0;
    loc_118 = l_118.f_0;
    loc_11c = l_11c.f_0;
    loc_120 = l_120.f_0;
    goto L_102ebc2d;
L_102ebb64:;
E_102ebb64:;
    if (((uint8_t)edx) == 0x3bu)
    {
        goto L_102ebc03;
    }
E_102ebb6d:;
    if (((uint8_t)edx) != 0x2fu)
    {
        goto L_102ebc66;
    }
E_102ebb76:;
    if ((uint32_t)(((struct o_102eb95f_1 *)self)->f_c0 + 1u) >= (uint32_t)((struct o_102eb95f_1 *)self)->f_c4)
    {
        eax = ((struct o_102eb95f_1 *)self)->f_c0;
        ecx = ((struct o_102eb95f_1 *)self)->f_c0 + 1u;
        goto L_102ebc66;
    }
    eax = ((struct o_102eb95f_1 *)self)->f_c0;
    ecx = ((struct o_102eb95f_1 *)self)->f_c0 + 1u;
    esi = ((struct o_102eb95f_1 *)self)->f_c4;
E_102ebb8d:;
    if ((*((uint8_t *)ecx)) == ((uint8_t)edx))
    {
        goto L_102ebc03;
    }
E_102ebb91:;
    if ((uint32_t)ecx >= (uint32_t)esi)
    {
        goto L_102ebc66;
    }
E_102ebb99:;
    if ((*((uint8_t *)ecx)) != 0x2au)
    {
        goto L_102ebc66;
    }
E_102ebba2:;
    ((struct o_102eb95f_1 *)self)->f_c0 = (uint32_t)((uint32_t)eax + 2u);
    if (((uint32_t)eax + 2u) >= (uint32_t)esi)
    {
        eax = (uint32_t)eax + 2u;
        goto L_102ebbeb;
    }
L_102ebbaf:;
E_102ebbaf:;
    if (((struct o_1010cb40_v21 *)((struct o_102eb95f_1 *)self)->f_c0)->f_0 != 0x2au)
    {
        eax = ((struct o_102eb95f_1 *)self)->f_c0;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1010cb40_v21 *)((struct o_102eb95f_1 *)self)->f_c0)->f_0;
        goto L_102ebbc8;
    }
    eax = ((struct o_102eb95f_1 *)self)->f_c0;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1010cb40_v21 *)((struct o_102eb95f_1 *)self)->f_c0)->f_0;
E_102ebbbc:;
    if (((uint32_t)eax + 1u) >= (uint32_t)esi)
    {
        ecx = (uint32_t)eax + 1u;
        goto L_102ebbc8;
    }
    ecx = (uint32_t)eax + 1u;
E_102ebbc3:;
    if ((*((uint8_t *)ecx)) == 0x2fu)
    {
        goto L_102ebbfa;
    }
L_102ebbc8:;
E_102ebbc8:;
    if (((uint8_t)edx) == 0xau)
    {
    E_102ebbcd:;
        ((struct o_102eb95f_1 *)self)->f_1d0 = (uint32_t)(((struct o_102eb95f_1 *)self)->f_1d0 + 1u);
        ((struct o_102eb95f_1 *)self)->f_bc = (uint32_t)((uint32_t)eax + 1u);
        ecx = (uint32_t)eax + 1u;
    }
E_102ebbdc:;
    ((struct o_102eb95f_1 *)self)->f_c0 = (uint32_t)((uint32_t)eax + 1u);
    if (((uint32_t)eax + 1u) < (uint32_t)((struct o_102eb95f_1 *)self)->f_c4)
    {
        goto L_102ebbaf;
    }
    eax = (uint32_t)eax + 1u;
L_102ebbeb:;
E_102ebbeb:;
    l_124.f_0 = (uintptr_t)(&g_1034687c);
    loc_124 = (uintptr_t)(&g_1034687c);
    goto L_102ebbf0;
L_102ebbfa:;
E_102ebbfa:;
    ((struct o_102eb95f_1 *)self)->f_c0 = ((struct o_102eb95f_1 *)self)->f_c0 + 2u;
    loc_4 = l_4.f_0;
    loc_118 = l_118.f_0;
    loc_11c = l_11c.f_0;
    loc_120 = l_120.f_0;
    goto L_102ebc2d;
L_102ebc03:;
E_102ebc03:;
    ((struct o_102eb95f_1 *)self)->f_c0 = ((struct o_102eb95f_1 *)self)->f_c0 + 1u;
    if ((uint32_t)((struct o_102eb95f_1 *)self)->f_c0 >= (uint32_t)((struct o_102eb95f_1 *)self)->f_c4)
    {
        loc_4 = l_4.f_0;
        loc_118 = l_118.f_0;
        loc_11c = l_11c.f_0;
        loc_120 = l_120.f_0;
        goto L_102ebc2d;
    }
    eax = ((struct o_102eb95f_1 *)self)->f_c0;
L_102ebc17:;
E_102ebc17:;
    if ((*((uint8_t *)eax)) == 0xau)
    {
        loc_4 = l_4.f_0;
        loc_118 = l_118.f_0;
        loc_11c = l_11c.f_0;
        loc_120 = l_120.f_0;
        goto L_102ebc2d;
    }
E_102ebc1c:;
    ((struct o_102eb95f_1 *)self)->f_c0 = (uint32_t)((uint32_t)eax + 1u);
    if (((uint32_t)eax + 1u) < (uint32_t)((struct o_102eb95f_1 *)self)->f_c4)
    {
        ecx = (uint32_t)eax + 1u;
        eax = (uint32_t)eax + 1u;
        goto L_102ebc17;
    }
    ecx = (uint32_t)eax + 1u;
    loc_4 = l_4.f_0;
    loc_118 = l_118.f_0;
    loc_11c = l_11c.f_0;
    loc_120 = l_120.f_0;
    goto L_102ebc2d;
L_102ebc66:;
E_102ebc66:;
    l_124.f_0 = (uint32_t)((uint32_t)((int8_t)edx));
    *out_eax = eax;
    *out_edx = edx;
    t22 = (uint32_t)(XI_AT(-296) fn_1031471e((void *)ecx, (uint32_t)((int8_t)edx), (*out_edx), out_edx));
    t23 = (*out_edx);
    if (t22 == 0u)
    {
        eax = t22;
        ecx = l_124.f_0;
        esi = (uint32_t)((int8_t)edx);
        edx = t23;
    E_102ebd6c:;
        l_124.f_0 = esi;
        *out_eax = eax;
        *out_edx = edx;
        t32 = (uint32_t)(XI_AT(-296) fn_1031479c((void *)ecx, esi, (*out_edx), out_edx));
        t33 = (uint32_t)(*out_edx);
        if (t32 == 0u)
        {
            eax = ((struct o_102eb95f_1 *)self)->f_c0;
        E_102ebe55:;
            if ((*((uint8_t *)eax)) == 0x2bu)
            {
            E_102ebe5a:;
                ((struct o_102eb95f_1 *)self)->f_3d8 = 1u;
            }
        E_102ebe64:;
            ((struct o_102eb95f_1 *)self)->f_c0 = (uint32_t)((uint32_t)eax + 1u);
            eax = esi;
            loc_4 = l_4.f_0;
            loc_118 = l_118.f_0;
            loc_11c = l_11c.f_0;
            loc_120 = l_120.f_0;
        }
        else
        {
            eax = ((struct o_102eb95f_1 *)self)->f_c0;
            ecx = l_124.f_0;
            edx = t33;
        E_102ebd81:;
            l_c.f_0 = 0x10au;
            t34 = ((struct o_102eb95f_1 *)self)->f_c4;
            ((struct o_102eb95f_1 *)self)->f_c0 = (uintptr_t)((((struct o_1010cb40_v21 *)eax) + (1)));
            if ((uintptr_t)((((struct o_1010cb40_v21 *)eax) + (1))) >= t34)
            {
                esi = (uintptr_t)((struct o_1010cb40_v21 *)eax);
                loc_c = 0x10au;
                goto L_102ebdf4;
            }
            esi = (uintptr_t)((struct o_1010cb40_v21 *)eax);
            eax = (uintptr_t)((((struct o_1010cb40_v21 *)eax) + (1)));
            loc_c = 0x10au;
        L_102ebd99:;
        E_102ebd99:;
            l_124.f_0 = (uint32_t)((uint32_t)((int8_t)(*((uint8_t *)eax))));
            *out_eax = (uint32_t)((int8_t)(*((uint8_t *)eax)));
            *out_edx = edx;
            t35 = *((uint8_t *)eax);
            t36 = (uint32_t)(XI_AT(-296) fn_1031479c((void *)ecx, (uint32_t)((int8_t)t35), (*out_edx), out_edx));
            t37 = (uint32_t)(*out_edx);
            if (t36 != 0u)
            {
                edx = t37;
                loc_c = l_c.f_0;
                goto L_102ebdde;
            }
            eax = t36;
            ecx = l_124.f_0;
            edx = t37;
        E_102ebda7:;
            if (((struct o_102eb95f_1 *)self)->f_b4 == eax)
            {
                goto L_102ebdbf;
            }
        E_102ebdaf:;
            if (((struct o_1010cb40_v21 *)((struct o_102eb95f_1 *)self)->f_c0)->f_0 == 0x2eu)
            {
                goto L_102ebdd7;
            }
            eax = ((uint32_t)((struct o_102eb95f_1 *)self)->f_c0 & 0xffffff00u) | ((struct o_1010cb40_v21 *)((struct o_102eb95f_1 *)self)->f_c0)->f_0;
        E_102ebdbb:;
            if (((uint8_t)eax) == 0x65u)
            {
                goto L_102ebdd7;
            }
        L_102ebdbf:;
        E_102ebdbf:;
            if (((struct o_1010cb40_v21 *)((struct o_102eb95f_1 *)self)->f_c0)->f_0 == 0x2bu)
            {
                eax = ((struct o_102eb95f_1 *)self)->f_c0;
                goto L_102ebdd1;
            }
            eax = ((struct o_102eb95f_1 *)self)->f_c0;
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1010cb40_v21 *)((struct o_102eb95f_1 *)self)->f_c0)->f_0;
        E_102ebdcc:;
            if (((uint8_t)ecx) != 0x2du)
            {
                loc_c = l_c.f_0;
                goto L_102ebdf4;
            }
        L_102ebdd1:;
        E_102ebdd1:;
            if (((struct o_1010cb40_v21 *)eax)[-1].f_0 != 0x65u)
            {
                loc_c = l_c.f_0;
                goto L_102ebdf4;
            }
        L_102ebdd7:;
        E_102ebdd7:;
            l_c.f_0 = 0x10bu;
            loc_c = 0x10bu;
        L_102ebdde:;
        E_102ebdde:;
            ((struct o_102eb95f_1 *)self)->f_c0 = ((struct o_102eb95f_1 *)self)->f_c0 + 1u;
            t38 = ((struct o_102eb95f_1 *)self)->f_c0;
            if ((uint32_t)t38 < (uint32_t)((struct o_102eb95f_1 *)self)->f_c4)
            {
                eax = t38;
                ecx = t38;
                goto L_102ebd99;
            }
        L_102ebdf4:;
        E_102ebdf4:;
            if (((uint32_t)((struct o_102eb95f_1 *)self)->f_c0 - (uint32_t)esi) < 0x100u)
            {
                eax = (uint32_t)((struct o_102eb95f_1 *)self)->f_c0 - (uint32_t)esi;
            }
            else
            {
            E_102ebe03:;
                eax = 0xffu;
            }
        E_102ebe08:;
            edi = self + 0xc8u;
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
            ((struct o_102eb95f_1 *)self)->a_c8[(int32_t)((uint32_t)eax)] = (uint8_t)0u;
            if (((struct o_102eb95f_1 *)self)->f_b4 != 0u)
            {
            E_102ebe2f:;
                if ((uint32_t)((struct o_102eb95f_1 *)self)->f_c0 < (uint32_t)((struct o_102eb95f_1 *)self)->f_c4)
                {
                    eax = ((struct o_102eb95f_1 *)self)->f_c0;
                E_102ebe3d:;
                    if ((*((uint8_t *)eax)) == 0x66u)
                    {
                    E_102ebe42:;
                        l_c.f_0 = 0x10bu;
                        ((struct o_102eb95f_1 *)self)->f_c0 = (uint32_t)((uint32_t)eax + 1u);
                        loc_c = 0x10bu;
                    }
                }
            }
        E_102ebe50:;
            eax = loc_c;
            loc_4 = l_4.f_0;
            loc_118 = l_118.f_0;
            loc_11c = l_11c.f_0;
            loc_120 = l_120.f_0;
        }
    }
    else
    {
        ecx = l_124.f_0;
        edx = t23;
    E_102ebc78:;
        t24 = ((struct o_102eb95f_1 *)self)->f_c0 + 1u;
        t25 = ((struct o_102eb95f_1 *)self)->f_c0;
        t26 = ((struct o_102eb95f_1 *)self)->f_c4;
        ((struct o_102eb95f_1 *)self)->f_c0 = t24;
        if ((uint32_t)(t25 + 1u) >= (uint32_t)t26)
        {
            esi = t25;
            goto L_102ebcbe;
        }
        eax = t24;
        esi = t25;
    L_102ebc8f:;
    E_102ebc8f:;
        l_124.f_0 = (uint32_t)((uint32_t)((int8_t)(*((uint8_t *)eax))));
        *out_eax = (uint32_t)((int8_t)(*((uint8_t *)eax)));
        *out_edx = edx;
        t27 = *((uint8_t *)eax);
        t28 = (uint32_t)(XI_AT(-296) fn_10314841((void *)ecx, (uint32_t)((int8_t)t27)));
        t29 = (*out_edx);
        if (t28 != 0u)
        {
            edx = t29;
            goto L_102ebca8;
        }
        edx = t29;
    E_102ebc9d:;
        if (((struct o_1010cb40_v21 *)((struct o_102eb95f_1 *)self)->f_c0)->f_0 != 0x5fu)
        {
            goto L_102ebcbe;
        }
    L_102ebca8:;
    E_102ebca8:;
        ((struct o_102eb95f_1 *)self)->f_c0 = ((struct o_102eb95f_1 *)self)->f_c0 + 1u;
        t30 = ((struct o_102eb95f_1 *)self)->f_c0;
        if ((uint32_t)t30 < (uint32_t)((struct o_102eb95f_1 *)self)->f_c4)
        {
            eax = t30;
            ecx = t30;
            goto L_102ebc8f;
        }
    L_102ebcbe:;
    E_102ebcbe:;
        if (((uint32_t)((struct o_102eb95f_1 *)self)->f_c0 - (uint32_t)esi) < 0x100u)
        {
            eax = (uint32_t)((struct o_102eb95f_1 *)self)->f_c0 - (uint32_t)esi;
        }
        else
        {
        E_102ebccd:;
            eax = 0xffu;
        }
    E_102ebcd2:;
        edi = self + 0xc8u;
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
        ((struct o_102eb95f_1 *)self)->a_c8[(int32_t)((uint32_t)eax)] = (uint8_t)0u;
        l_124.f_0 = 3u;
        ((struct o_102eb95f_1 *)self)->f_3d8 = 1u;
        esi = self + 0xc8u;
        edi = (uintptr_t)(&g_10346878);
        ecx = 3u;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while ((uint32_t)ecx)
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
        E_102ebd1a:;
            l_124.f_0 = 3u;
            esi = self + 0xc8u;
            edi = (uintptr_t)(&g_10346874);
            ecx = 3u;
            cf = 0u;
            pf = PARITY(0u);
            af = 0u;
            zf = 1u;
            sf = 0u;
            of = 0u;
            while ((uint32_t)ecx)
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
            E_102ebd34:;
                l_124.f_0 = 4u;
                esi = self + 0xc8u;
                edi = (uintptr_t)(&g_103465a4);
                ecx = 4u;
                cf = 0u;
                pf = PARITY(0u);
                af = 0u;
                zf = 1u;
                sf = 0u;
                of = 0u;
                while ((uint32_t)ecx)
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
                E_102ebd4e:;
                    *out_eax = 0u;
                    t31 = CD3DXAssembler_DecodeOpcode(0u, (struct o_102eaa67_1 *)self, in_af, (uint32_t)in_cf, in_df, (*out_eax), (uint32_t)(*out_ebp), (*out_ebx), self, (uint32_t)(*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, (uint32_t)in_zf, (*out_ebx), (uint32_t)(*out_edi), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
                    if (t31 != 0x109u)
                    {
                        eax = t31;
                        loc_4 = l_4.f_0;
                        loc_118 = l_118.f_0;
                        loc_11c = l_11c.f_0;
                        loc_120 = l_120.f_0;
                    }
                    else
                    {
                        eax = t31;
                    E_102ebd60:;
                        ((struct o_102eb95f_1 *)self)->f_3d8 = 0u;
                        loc_4 = l_4.f_0;
                        loc_118 = l_118.f_0;
                        loc_11c = l_11c.f_0;
                        loc_120 = l_120.f_0;
                    }
                }
                else
                {
                E_102ebd44:;
                    eax = 0x103u;
                    loc_4 = l_4.f_0;
                    loc_118 = l_118.f_0;
                    loc_11c = l_11c.f_0;
                    loc_120 = l_120.f_0;
                }
            }
            else
            {
            E_102ebd2a:;
                eax = 0x102u;
                loc_4 = l_4.f_0;
                loc_118 = l_118.f_0;
                loc_11c = l_11c.f_0;
                loc_120 = l_120.f_0;
            }
        }
        else
        {
        E_102ebd10:;
            eax = 0x101u;
            loc_4 = l_4.f_0;
            loc_118 = l_118.f_0;
            loc_11c = l_11c.f_0;
            loc_120 = l_120.f_0;
        }
    }
    goto L_102ebe72;
    return 0u;
}

#undef CD3DXAssembler_Error
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124
#undef l_128
#undef l_14
#undef l_4
#undef l_8
#undef l_c
#undef l_d

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXAssembler_Token(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a17) CD3DXAssembler_Token(((a0) == 0x102eb979u ? 1u : (a0) == 0x102eb989u ? 2u : (a0) == 0x102eb9a1u ? 3u : (a0) == 0x102eb9afu ? 4u : (a0) == 0x102eb9bau ? 5u : (a0) == 0x102eb9c6u ? 6u : (a0) == 0x102eb9d8u ? 7u : (a0) == 0x102eb9eau ? 8u : (a0) == 0x102eb9efu ? 9u : (a0) == 0x102eba00u ? 10u : (a0) == 0x102eba0eu ? 11u : (a0) == 0x102eba23u ? 12u : (a0) == 0x102eba28u ? 13u : (a0) == 0x102eba39u ? 14u : (a0) == 0x102eba47u ? 15u : (a0) == 0x102eba49u ? 16u : (a0) == 0x102eba5au ? 17u : (a0) == 0x102eba5du ? 18u : (a0) == 0x102eba68u ? 19u : (a0) == 0x102eba6fu ? 20u : (a0) == 0x102eba80u ? 21u : (a0) == 0x102eba86u ? 22u : (a0) == 0x102eba8eu ? 23u : (a0) == 0x102eba9du ? 24u : (a0) == 0x102ebaa2u ? 25u : (a0) == 0x102ebaabu ? 26u : (a0) == 0x102ebab2u ? 27u : (a0) == 0x102ebab7u ? 28u : (a0) == 0x102ebabcu ? 29u : (a0) == 0x102ebac5u ? 30u : (a0) == 0x102ebadbu ? 31u : (a0) == 0x102ebae0u ? 32u : (a0) == 0x102ebae5u ? 33u : (a0) == 0x102ebaecu ? 34u : (a0) == 0x102ebaf0u ? 35u : (a0) == 0x102ebb22u ? 36u : (a0) == 0x102ebb2cu ? 37u : (a0) == 0x102ebb38u ? 38u : (a0) == 0x102ebb42u ? 39u : (a0) == 0x102ebb47u ? 40u : (a0) == 0x102ebb4bu ? 41u : (a0) == 0x102ebb4cu ? 42u : (a0) == 0x102ebb4du ? 43u : (a0) == 0x102ebb52u ? 44u : (a0) == 0x102ebb5au ? 45u : (a0) == 0x102ebb64u ? 46u : (a0) == 0x102ebb6du ? 47u : (a0) == 0x102ebb76u ? 48u : (a0) == 0x102ebb8du ? 49u : (a0) == 0x102ebb91u ? 50u : (a0) == 0x102ebb99u ? 51u : (a0) == 0x102ebba2u ? 52u : (a0) == 0x102ebbafu ? 53u : (a0) == 0x102ebbbcu ? 54u : (a0) == 0x102ebbc3u ? 55u : (a0) == 0x102ebbc8u ? 56u : (a0) == 0x102ebbcdu ? 57u : (a0) == 0x102ebbdcu ? 58u : (a0) == 0x102ebbebu ? 59u : (a0) == 0x102ebbf0u ? 60u : (a0) == 0x102ebbfau ? 61u : (a0) == 0x102ebc03u ? 62u : (a0) == 0x102ebc17u ? 63u : (a0) == 0x102ebc1cu ? 64u : (a0) == 0x102ebc2du ? 65u : (a0) == 0x102ebc3fu ? 66u : (a0) == 0x102ebc4bu ? 67u : (a0) == 0x102ebc66u ? 68u : (a0) == 0x102ebc78u ? 69u : (a0) == 0x102ebc8fu ? 70u : (a0) == 0x102ebc9du ? 71u : (a0) == 0x102ebca8u ? 72u : (a0) == 0x102ebcbeu ? 73u : (a0) == 0x102ebccdu ? 74u : (a0) == 0x102ebcd2u ? 75u : (a0) == 0x102ebd10u ? 76u : (a0) == 0x102ebd1au ? 77u : (a0) == 0x102ebd2au ? 78u : (a0) == 0x102ebd34u ? 79u : (a0) == 0x102ebd44u ? 80u : (a0) == 0x102ebd4eu ? 81u : (a0) == 0x102ebd60u ? 82u : (a0) == 0x102ebd6cu ? 83u : (a0) == 0x102ebd81u ? 84u : (a0) == 0x102ebd99u ? 85u : (a0) == 0x102ebda7u ? 86u : (a0) == 0x102ebdafu ? 87u : (a0) == 0x102ebdbbu ? 88u : (a0) == 0x102ebdbfu ? 89u : (a0) == 0x102ebdccu ? 90u : (a0) == 0x102ebdd1u ? 91u : (a0) == 0x102ebdd7u ? 92u : (a0) == 0x102ebddeu ? 93u : (a0) == 0x102ebdf4u ? 94u : (a0) == 0x102ebe03u ? 95u : (a0) == 0x102ebe08u ? 96u : (a0) == 0x102ebe2fu ? 97u : (a0) == 0x102ebe3du ? 98u : (a0) == 0x102ebe42u ? 99u : (a0) == 0x102ebe50u ? 100u : (a0) == 0x102ebe55u ? 101u : (a0) == 0x102ebe5au ? 102u : (a0) == 0x102ebe64u ? 103u : (a0) == 0x102ebe6fu ? 104u : (a0) == 0x102ebe72u ? 105u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
