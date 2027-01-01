/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c665a */
#define XI_TYPED
#include "png_do_read_interlace_102c665a.h"

/* not converted yet: fn_103169e0 */
#ifdef XI_JUDGE32
#include "fn_103169e0_103169e0.h"
#ifdef XI_STACK
#define fn_103169e0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(fn_103169e0)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define fn_103169e0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(fn_103169e0)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t fn_103169e0(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_103169e0(sp, ...) (fn_103169e0)(__VA_ARGS__)
#endif
void png_do_read_interlace(uint32_t pnx_entry, uint32_t in_cf, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uint32_t arg_0x7, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_n18846 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_44;
    struct o_10010020_4 l_40;
    struct o_10010020_4 l_3c;
    struct o_10010020_4 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct x_YmMcb l_2c;
    uintptr_t l_28;
    uintptr_t l_24;
    uintptr_t l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    uint32_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    struct o_n18846 *l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uint32_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uint32_t loc_30;
    uint32_t loc_34;
    uintptr_t loc_38;
    uint32_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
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
    uint32_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            loc_8 = (uintptr_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c6685;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            loc_8 = (uintptr_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c668d;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_38.f_0;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            loc_10 = l_10;
            loc_8 = (uintptr_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c66ac;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_38.f_0;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            loc_10 = l_10;
            loc_8 = (uintptr_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c66b3;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_38.f_0;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            loc_10 = l_10;
            loc_8 = (uintptr_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c66b7;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_20 = l_20;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_102c66d9;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102c66e6;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102c66f0;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_20 = l_20;
            goto E_102c66f3;
        case 10:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102c6700;
        case 11:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_20 = l_20;
            goto E_102c670b;
        case 12:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_20 = l_20;
            loc_c = l_c;
            goto E_102c671b;
        case 13:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_38.f_0;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            loc_10 = l_10;
            loc_8 = (uintptr_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c6720;
        case 14:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_38.f_0;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            loc_28 = l_28;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c673c;
        case 15:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_38.f_0;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            loc_28 = l_28;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c676a;
        case 16:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_38.f_0;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            loc_28 = l_28;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c6798;
        case 17:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_102c67a4;
        case 18:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_102c67b6;
        case 19:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_24 = l_24;
            loc_c = l_c;
            goto E_102c67bb;
        case 20:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_102c67be;
        case 21:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102c67df;
        case 22:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102c67e7;
        case 23:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c;
            goto E_102c67ea;
        case 24:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_24 = l_24;
            loc_c = l_c;
            goto E_102c67ef;
        case 25:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_102c67f2;
        case 26:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_102c67f7;
        case 27:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_102c6800;
        case 28:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_102c6803;
        case 29:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_102c6810;
        case 30:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_38.f_0;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            loc_10 = l_10;
            loc_8 = (uintptr_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c6815;
        case 31:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_38.f_0;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            loc_24 = l_24;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c6833;
        case 32:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_38.f_0;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            loc_24 = l_24;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c6855;
        case 33:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_38.f_0;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c6881;
        case 34:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_102c688d;
        case 35:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_102c689f;
        case 36:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28;
            loc_c = l_c;
            goto E_102c68a4;
        case 37:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_102c68a7;
        case 38:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102c68c8;
        case 39:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102c68d0;
        case 40:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c;
            goto E_102c68d3;
        case 41:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28;
            loc_c = l_c;
            goto E_102c68d8;
        case 42:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_102c68db;
        case 43:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_102c68e0;
        case 44:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_102c68e9;
        case 45:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_102c68ec;
        case 46:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_102c68f9;
        case 47:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_38.f_0;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            loc_10 = l_10;
            loc_8 = (uintptr_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c68fe;
        case 48:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_38.f_0;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            loc_24 = l_24;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c691c;
        case 49:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_38.f_0;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            loc_24 = l_24;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c6939;
        case 50:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_38.f_0;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c6961;
        case 51:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_102c6969;
        case 52:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_102c697b;
        case 53:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28;
            loc_c = l_c;
            goto E_102c6980;
        case 54:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_102c6983;
        case 55:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102c69a4;
        case 56:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102c69ac;
        case 57:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c;
            goto E_102c69af;
        case 58:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28;
            loc_c = l_c;
            goto E_102c69b4;
        case 59:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_102c69b7;
        case 60:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_102c69bc;
        case 61:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_102c69c5;
        case 62:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_102c69c8;
        case 63:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_102c69d5;
        case 64:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_102c69eb;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_30.f_0 = in_esi;
    l_34.f_0 = in_edi;
    t1 = (uintptr_t)(&((struct o_102c665a_15 *)arg_0x4)->f_100);
    l_8 = (struct o_n18846 *)t1;
    if ((((struct o_102c665a_15 *)arg_0x4)->f_ec + 1u) == 0u)
    {
        ebx = (uint32_t)in_ebx;
        loc_4 = in_ebp;
        loc_30 = in_esi;
        loc_34 = in_edi;
    }
    else
    {
        ecx = ((struct o_102c665a_15 *)arg_0x4)->f_ec + 1u;
        edx = t1;
        esi = ((struct o_102c665a_15 *)arg_0x4)->f_124;
        edi = ((struct o_102c665a_15 *)arg_0x4)->f_70;
        loc_8 = t1;
    E_102c6685:;
        if (edx == 0)
        {
            ebx = in_ebx;
            loc_4 = in_ebp;
            loc_30 = in_esi;
            loc_34 = in_edi;
        }
        else
        {
        E_102c668d:;
            l_38.f_0 = in_ebx;
            t2 = g_10342ec8[(int32_t)((uint32_t)esi)];
            l_10 = t2;
            t3 = ((struct o_102c665a_v728 *)edx)->f_b;
            if (t3 == 1u)
            {
                eax = ((struct o_102c665a_v728 *)edx)->f_0;
                esi = (uint32_t)((struct o_102c665a_v728 *)edx)->f_0 * (uint32_t)g_10342ec8[(int32_t)((uint32_t)esi)];
                loc_10 = t2;
            E_102c68fe:;
                t29 = (uint32_t)ecx + (((uint32_t)eax - 1u) >> 3u);
                l_24 = t29;
                t30 = (uint32_t)ecx + (((uint32_t)esi - 1u) >> 3u);
                l_c = t30;
                if (((uint32_t)edi & 0x10000u) == 0u)
                {
                    ebx = t29;
                    loc_24 = t29;
                    loc_c = t30;
                E_102c6939:;
                    l_3c.f_0 = 7u;
                    l_3c.f_0 = 7u;
                    l_20 = 7u;
                    t33 = l_1c;
                    l_1c = 0u;
                    l_18 = 1u;
                    ecx = ((uint32_t)esi - 1u) & 7u;
                    edx = 7u - (((uint32_t)eax - 1u) & 7u);
                    edi = 7u - (((uint32_t)esi - 1u) & 7u);
                    loc_20 = 7u;
                    loc_18 = 1u;
                    loc_1c = 0u;
                }
                else
                {
                    ebx = t29;
                    loc_24 = t29;
                    loc_c = t30;
                E_102c691c:;
                    t31 = l_20;
                    l_20 = 0u;
                    t32 = l_18;
                    l_18 = 0xffffffffu;
                    l_1c = 7u;
                    edx = ((uint32_t)eax - 1u) & 7u;
                    edi = ((uint32_t)esi - 1u) & 7u;
                    loc_20 = 0u;
                    loc_18 = 0xffffffffu;
                    loc_1c = 7u;
                }
            E_102c6961:;
                t34 = l_14;
                l_14 = 0u;
                if (eax == 0)
                {
                    loc_4 = in_ebp;
                    loc_30 = in_esi;
                    loc_34 = in_edi;
                    loc_38 = in_ebx;
                    goto L_102c69d5;
                }
                cf = 0u;
                pf = PARITY((uint8_t)eax);
                zf = eax == 0;
                sf = ((int32_t)eax) < 0;
                of = 0u;
                loc_4 = in_ebp;
                loc_30 = in_esi;
                loc_34 = in_edi;
                loc_38 = in_ebx;
                loc_14 = 0u;
            L_102c6969:;
            E_102c6969:;
                t35 = *((uint8_t *)ebx);
                arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 24))) | (((uint32_t)((uint8_t)(((((uint32_t)edx & 0x1fu) != 0u) ? (t35 >> ((uint32_t)edx & 0x1fu)) : t35) & 1u))) << 24);
                if (((int32_t)loc_10) > 0)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | (((((uint32_t)edx & 0x1fu) != 0u) ? (t35 >> ((uint32_t)edx & 0x1fu)) : t35) & 1u);
                    ecx = loc_10;
                E_102c697b:;
                    l_28 = ecx;
                    loc_28 = ecx;
                L_102c6983:;
                E_102c6983:;
                    l_3c.f_0 = 7u;
                    *((uint8_t *)loc_c) = (uint8_t)((uint8_t)((((uint8_t)((uint32_t)(((int32_t)0x7f7fu) >> ((((7u - (uint32_t)edi) & 0x1fu) < 0x20u) ? ((7u - (uint32_t)edi) & 0x1fu) : 0x1fu)))) & (*((uint8_t *)loc_c))) | ((((uint32_t)edi & 0x1fu) != 0u) ? ((uint8_t)(((uint32_t)((uint8_t)eax)) << ((uint32_t)edi & 0x1fu))) : ((uint8_t)eax))));
                    if (edi != loc_20)
                    {
                        eax = loc_c;
                    E_102c69ac:;
                        edi = (uint32_t)edi + (uint32_t)l_18;
                        loc_c = l_c;
                    }
                    else
                    {
                        eax = loc_c;
                    E_102c69a4:;
                        t36 = l_c;
                        l_c = (uint32_t)((uint32_t)t36 - 1u);
                        edi = l_1c;
                        loc_c = (uint32_t)t36 - 1u;
                    }
                E_102c69af:;
                    t37 = l_28;
                    l_28 = t37 - 1u;
                    if (t37 != 1u)
                    {
                        loc_28 = t37 - 1u;
                        goto L_102c6980;
                    }
                E_102c69b4:;
                    ebx = l_24;
                    loc_4 = l_4.f_0;
                    loc_30 = l_30.f_0;
                    loc_34 = l_34.f_0;
                    loc_8 = (uintptr_t)l_8;
                    loc_38 = l_38.f_0;
                    loc_10 = l_10;
                    loc_24 = l_24;
                    loc_20 = l_20;
                    loc_18 = l_18;
                    loc_1c = l_1c;
                    loc_14 = l_14;
                }
            E_102c69b7:;
                if (edx != loc_20)
                {
                E_102c69c5:;
                    edx = (uint32_t)edx + (uint32_t)loc_18;
                }
                else
                {
                E_102c69bc:;
                    l_24 = (uint32_t)((uint32_t)ebx - 1u);
                    edx = loc_1c;
                    loc_24 = (uint32_t)ebx - 1u;
                    ebx = (uint32_t)ebx - 1u;
                }
            E_102c69c8:;
                l_14 = (uint32_t)(loc_14 + 1u);
                if ((loc_14 + 1u) < (uint32_t)(*((uintptr_t *)loc_8)))
                {
                    eax = loc_8;
                    ecx = loc_14 + 1u;
                    cf = (loc_14 + 1u) < (uint32_t)(*((uintptr_t *)loc_8));
                    pf = PARITY((uint8_t)((loc_14 + 1u) - (uint32_t)(*((uintptr_t *)loc_8))));
                    zf = loc_14 + 1u == *((uintptr_t *)loc_8);
                    sf = ((int32_t)((loc_14 + 1u) - (uint32_t)(*((uintptr_t *)loc_8)))) < 0;
                    of = (((loc_14 + 1u) ^ (uint32_t)(*((uintptr_t *)loc_8))) & ((loc_14 + 1u) ^ ((loc_14 + 1u) - (uint32_t)(*((uintptr_t *)loc_8))))) >> 0x1fu;
                    loc_14 = loc_14 + 1u;
                    goto L_102c6969;
                }
            }
            else
            {
                eax = ((struct o_102c665a_v728 *)edx)->f_0;
                ebx = (uint32_t)t3 - 1u;
                esi = (uint32_t)((struct o_102c665a_v728 *)edx)->f_0 * (uint32_t)g_10342ec8[(int32_t)((uint32_t)esi)];
                edx = t3;
                loc_10 = t2;
            E_102c66ac:;
                if (ebx == 1u)
                {
                E_102c6815:;
                    t21 = (uint32_t)ecx + (((uint32_t)eax - 1u) >> 2u);
                    l_24 = t21;
                    t22 = (uint32_t)ecx + (((uint32_t)esi - 1u) >> 2u);
                    l_c = t22;
                    if (((uint32_t)edi & 0x10000u) == 0u)
                    {
                        ebx = t21;
                        loc_24 = t21;
                        loc_c = t22;
                    E_102c6855:;
                        l_3c.f_0 = 3u;
                        l_3c.f_0 = 3u;
                        l_20 = 6u;
                        t24 = l_1c;
                        l_1c = 0u;
                        l_18 = 2u;
                        ecx = ((uint32_t)esi - 1u) & 3u;
                        edx = (-((((uint32_t)eax - 1u) & 3u) * 2u)) + 6u;
                        edi = (-((((uint32_t)esi - 1u) & 3u) * 2u)) + 6u;
                        loc_20 = 6u;
                        loc_1c = 0u;
                        loc_18 = 2u;
                    }
                    else
                    {
                        ebx = t21;
                        loc_24 = t21;
                        loc_c = t22;
                    E_102c6833:;
                        t23 = l_20;
                        l_20 = 0u;
                        l_1c = 6u;
                        l_18 = 0xfffffffeu;
                        edx = (((uint32_t)eax * 2u) - 1u) & 6u;
                        edi = (((uint32_t)esi * 2u) - 1u) & 6u;
                        loc_20 = 0u;
                        loc_1c = 6u;
                        loc_18 = 0xfffffffeu;
                    }
                E_102c6881:;
                    t25 = l_14;
                    l_14 = 0u;
                    if (eax == 0)
                    {
                        loc_4 = in_ebp;
                        loc_30 = in_esi;
                        loc_34 = in_edi;
                        loc_38 = in_ebx;
                        goto L_102c69d5;
                    }
                    cf = 0u;
                    pf = PARITY((uint8_t)eax);
                    zf = eax == 0;
                    sf = ((int32_t)eax) < 0;
                    of = 0u;
                    loc_4 = in_ebp;
                    loc_30 = in_esi;
                    loc_34 = in_edi;
                    loc_38 = in_ebx;
                    loc_14 = 0u;
                L_102c688d:;
                E_102c688d:;
                    t26 = *((uint8_t *)ebx);
                    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 24))) | (((uint32_t)((uint8_t)(((((uint32_t)edx & 0x1fu) != 0u) ? (t26 >> ((uint32_t)edx & 0x1fu)) : t26) & 3u))) << 24);
                    if (((int32_t)loc_10) > 0)
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | (((((uint32_t)edx & 0x1fu) != 0u) ? (t26 >> ((uint32_t)edx & 0x1fu)) : t26) & 3u);
                        ecx = loc_10;
                    E_102c689f:;
                        l_28 = ecx;
                        loc_28 = ecx;
                    L_102c68a7:;
                    E_102c68a7:;
                        l_3c.f_0 = 6u;
                        *((uint8_t *)loc_c) = (uint8_t)((uint8_t)((((uint8_t)((uint32_t)(((int32_t)0x3f3fu) >> ((((6u - (uint32_t)edi) & 0x1fu) < 0x20u) ? ((6u - (uint32_t)edi) & 0x1fu) : 0x1fu)))) & (*((uint8_t *)loc_c))) | ((((uint32_t)edi & 0x1fu) != 0u) ? ((uint8_t)(((uint32_t)((uint8_t)eax)) << ((uint32_t)edi & 0x1fu))) : ((uint8_t)eax))));
                        if (edi != loc_20)
                        {
                            eax = loc_c;
                        E_102c68d0:;
                            edi = (uint32_t)edi + (uint32_t)l_18;
                            loc_c = l_c;
                        }
                        else
                        {
                            eax = loc_c;
                        E_102c68c8:;
                            t27 = l_c;
                            l_c = (uint32_t)((uint32_t)t27 - 1u);
                            edi = l_1c;
                            loc_c = (uint32_t)t27 - 1u;
                        }
                    E_102c68d3:;
                        t28 = l_28;
                        l_28 = t28 - 1u;
                        if (t28 != 1u)
                        {
                            loc_28 = t28 - 1u;
                            goto L_102c68a4;
                        }
                    E_102c68d8:;
                        ebx = l_24;
                        loc_4 = l_4.f_0;
                        loc_30 = l_30.f_0;
                        loc_34 = l_34.f_0;
                        loc_8 = (uintptr_t)l_8;
                        loc_38 = l_38.f_0;
                        loc_10 = l_10;
                        loc_24 = l_24;
                        loc_20 = l_20;
                        loc_1c = l_1c;
                        loc_18 = l_18;
                        loc_14 = l_14;
                    }
                E_102c68db:;
                    if (edx != loc_20)
                    {
                    E_102c68e9:;
                        edx = (uint32_t)edx + (uint32_t)loc_18;
                    }
                    else
                    {
                    E_102c68e0:;
                        l_24 = (uint32_t)((uint32_t)ebx - 1u);
                        edx = loc_1c;
                        loc_24 = (uint32_t)ebx - 1u;
                        ebx = (uint32_t)ebx - 1u;
                    }
                E_102c68ec:;
                    l_14 = (uint32_t)(loc_14 + 1u);
                    if ((loc_14 + 1u) < (uint32_t)(*((uintptr_t *)loc_8)))
                    {
                        eax = loc_8;
                        ecx = loc_14 + 1u;
                        cf = (loc_14 + 1u) < (uint32_t)(*((uintptr_t *)loc_8));
                        pf = PARITY((uint8_t)((loc_14 + 1u) - (uint32_t)(*((uintptr_t *)loc_8))));
                        zf = loc_14 + 1u == *((uintptr_t *)loc_8);
                        sf = ((int32_t)((loc_14 + 1u) - (uint32_t)(*((uintptr_t *)loc_8)))) < 0;
                        of = (((loc_14 + 1u) ^ (uint32_t)(*((uintptr_t *)loc_8))) & ((loc_14 + 1u) ^ ((loc_14 + 1u) - (uint32_t)(*((uintptr_t *)loc_8))))) >> 0x1fu;
                        loc_14 = loc_14 + 1u;
                        goto L_102c688d;
                    }
                E_102c68f9:;
                }
                else
                {
                    ebx = (uint32_t)ebx - 1u;
                E_102c66b3:;
                    if (ebx == 2u)
                    {
                    E_102c6720:;
                        t13 = (uint32_t)ecx + (((uint32_t)eax - 1u) >> 1u);
                        l_28 = t13;
                        t14 = (uint32_t)ecx + (((uint32_t)esi - 1u) >> 1u);
                        l_c = t14;
                        if (((uint32_t)edi & 0x10000u) == 0u)
                        {
                            ebx = t13;
                            loc_28 = t13;
                            loc_c = t14;
                        E_102c676a:;
                            l_3c.f_0 = 4u;
                            l_3c.f_0 = 4u;
                            l_14 = 4u;
                            t16 = l_18;
                            l_18 = 0u;
                            l_1c = 4u;
                            ecx = (((uint32_t)esi - 1u) & 1u) << 2u;
                            edx = 4u - ((((uint32_t)eax - 1u) & 1u) << 2u);
                            edi = 4u - ((((uint32_t)esi - 1u) & 1u) << 2u);
                            loc_18 = 0u;
                            loc_14 = 4u;
                            loc_1c = 4u;
                        }
                        else
                        {
                            edx = t14;
                            ebx = t13;
                            loc_28 = t13;
                            loc_c = t14;
                        E_102c673c:;
                            l_18 = 4u;
                            t15 = l_14;
                            l_14 = 0u;
                            l_1c = 0xfffffffcu;
                            ecx = (uint32_t)esi << 2u;
                            edx = (0xffffffffu - ((uint32_t)eax << 2u)) & 4u;
                            edi = (0xffffffffu - ((uint32_t)esi << 2u)) & 4u;
                            loc_18 = 4u;
                            loc_14 = 0u;
                            loc_1c = 0xfffffffcu;
                        }
                    E_102c6798:;
                        t17 = l_20;
                        l_20 = 0u;
                        if (eax == 0)
                        {
                            loc_4 = in_ebp;
                            loc_30 = in_esi;
                            loc_34 = in_edi;
                            loc_38 = in_ebx;
                            goto L_102c69d5;
                        }
                        cf = 0u;
                        pf = PARITY((uint8_t)eax);
                        zf = eax == 0;
                        sf = ((int32_t)eax) < 0;
                        of = 0u;
                        loc_4 = in_ebp;
                        loc_30 = in_esi;
                        loc_34 = in_edi;
                        loc_38 = in_ebx;
                        loc_20 = 0u;
                    L_102c67a4:;
                    E_102c67a4:;
                        t18 = *((uint8_t *)ebx);
                        arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 24))) | (((uint32_t)((uint8_t)(((((uint32_t)edx & 0x1fu) != 0u) ? (t18 >> ((uint32_t)edx & 0x1fu)) : t18) & 0xfu))) << 24);
                        if (((int32_t)loc_10) > 0)
                        {
                            eax = ((uint32_t)eax & 0xffffff00u) | (((((uint32_t)edx & 0x1fu) != 0u) ? (t18 >> ((uint32_t)edx & 0x1fu)) : t18) & 0xfu);
                            ecx = loc_10;
                        E_102c67b6:;
                            l_24 = ecx;
                            loc_24 = ecx;
                        L_102c67be:;
                        E_102c67be:;
                            l_3c.f_0 = 4u;
                            *((uint8_t *)loc_c) = (uint8_t)((uint8_t)((((uint8_t)((uint32_t)(((int32_t)0xf0fu) >> ((((4u - (uint32_t)edi) & 0x1fu) < 0x20u) ? ((4u - (uint32_t)edi) & 0x1fu) : 0x1fu)))) & (*((uint8_t *)loc_c))) | ((((uint32_t)edi & 0x1fu) != 0u) ? ((uint8_t)(((uint32_t)((uint8_t)eax)) << ((uint32_t)edi & 0x1fu))) : ((uint8_t)eax))));
                            if (edi != loc_14)
                            {
                                eax = loc_c;
                            E_102c67e7:;
                                edi = (uint32_t)edi + (uint32_t)l_1c;
                                loc_c = l_c;
                            }
                            else
                            {
                                eax = loc_c;
                            E_102c67df:;
                                t19 = l_c;
                                l_c = (uint32_t)((uint32_t)t19 - 1u);
                                edi = l_18;
                                loc_c = (uint32_t)t19 - 1u;
                            }
                        E_102c67ea:;
                            t20 = l_24;
                            l_24 = t20 - 1u;
                            if (t20 != 1u)
                            {
                                loc_24 = t20 - 1u;
                                goto L_102c67bb;
                            }
                        E_102c67ef:;
                            ebx = l_28;
                            loc_4 = l_4.f_0;
                            loc_30 = l_30.f_0;
                            loc_34 = l_34.f_0;
                            loc_8 = (uintptr_t)l_8;
                            loc_38 = l_38.f_0;
                            loc_10 = l_10;
                            loc_28 = l_28;
                            loc_18 = l_18;
                            loc_14 = l_14;
                            loc_1c = l_1c;
                            loc_20 = l_20;
                        }
                    E_102c67f2:;
                        if (edx != loc_14)
                        {
                        E_102c6800:;
                            edx = (uint32_t)edx + (uint32_t)loc_1c;
                        }
                        else
                        {
                        E_102c67f7:;
                            l_28 = (uint32_t)((uint32_t)ebx - 1u);
                            edx = loc_18;
                            loc_28 = (uint32_t)ebx - 1u;
                            ebx = (uint32_t)ebx - 1u;
                        }
                    E_102c6803:;
                        l_20 = (uint32_t)((uint32_t)loc_20 + 1u);
                        if (((uint32_t)loc_20 + 1u) < (uint32_t)(*((uintptr_t *)loc_8)))
                        {
                            eax = loc_8;
                            ecx = (uint32_t)loc_20 + 1u;
                            cf = ((uint32_t)loc_20 + 1u) < (uint32_t)(*((uintptr_t *)loc_8));
                            pf = PARITY((uint8_t)(((uint32_t)loc_20 + 1u) - (uint32_t)(*((uintptr_t *)loc_8))));
                            zf = (uint32_t)loc_20 + 1u == *((uintptr_t *)loc_8);
                            sf = ((int32_t)(((uint32_t)loc_20 + 1u) - (uint32_t)(*((uintptr_t *)loc_8)))) < 0;
                            of = ((((uint32_t)loc_20 + 1u) ^ (uint32_t)(*((uintptr_t *)loc_8))) & (((uint32_t)loc_20 + 1u) ^ (((uint32_t)loc_20 + 1u) - (uint32_t)(*((uintptr_t *)loc_8))))) >> 0x1fu;
                            loc_20 = (uint32_t)loc_20 + 1u;
                            goto L_102c67a4;
                        }
                    E_102c6810:;
                    }
                    else
                    {
                    E_102c66b7:;
                        t4 = l_c;
                        l_c = 0u;
                        arg_0x4 = (uint32_t)edx >> 3u;
                        if (eax == 0)
                        {
                            loc_4 = in_ebp;
                            loc_30 = in_esi;
                            loc_34 = in_edi;
                            loc_38 = in_ebx;
                            goto L_102c69d5;
                        }
                        ebx = (uint32_t)ecx + (((uint32_t)esi - 1u) * ((uint32_t)edx >> 3u));
                        edi = (uint32_t)ecx + (((uint32_t)eax - 1u) * ((uint32_t)edx >> 3u));
                        edx = (uint32_t)edx >> 3u;
                        loc_4 = in_ebp;
                        loc_30 = in_esi;
                        loc_34 = in_edi;
                        loc_38 = in_ebx;
                        loc_c = 0u;
                    L_102c66d9:;
                    E_102c66d9:;
                        t5 = arg_0x4;
                        l_3c.f_0 = t5;
                        l_40.f_0 = edi;
                        l_44.f_0 = (uintptr_t)(&l_2c);
                        *out_ecx = ecx;
                        *out_edx = edx;
                        {
                            l_38.f_0 = loc_38;
                            l_34.f_0 = loc_34;
                            ((uint32_t)fn_103169e0(-72, 0x0u, (uintptr_t)(&l_2c), edi, t5, 0u, reg_eax, (*out_ecx), (*out_edi), (*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                        }
                        t6 = (*out_ecx);
                        t7 = (*out_edx);
                        ecx = t6;
                        edx = t7;
                    E_102c66e6:;
                        if (((int32_t)l_10) > 0)
                        {
                            eax = l_10;
                        E_102c66f0:;
                            l_20 = eax;
                            loc_20 = eax;
                        L_102c66f3:;
                        E_102c66f3:;
                            t8 = arg_0x4;
                            l_3c.f_0 = t8;
                            l_40.f_0 = (uintptr_t)(&l_2c);
                            l_44.f_0 = ebx;
                            *out_ecx = ecx;
                            *out_edx = edx;
                            {
                                l_38.f_0 = l_38.f_0;
                                l_34.f_0 = l_34.f_0;
                                ((uint32_t)fn_103169e0(-72, 0x0u, ebx, (uintptr_t)(&l_2c), t8, 0u, reg_eax, (*out_ecx), (*out_edi), (*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                            }
                            t9 = (*out_ecx);
                            t10 = (*out_edx);
                            ecx = t9;
                            edx = t10;
                        E_102c6700:;
                            t11 = l_20;
                            l_20 = (uint32_t)((uint32_t)t11 - 1u);
                            if (t11 != 1u)
                            {
                                ebx = (uint32_t)ebx - (uint32_t)arg_0x4;
                                loc_20 = (uint32_t)t11 - 1u;
                                goto L_102c66f3;
                            }
                            ebx = (uint32_t)ebx - (uint32_t)arg_0x4;
                        }
                    E_102c670b:;
                        t12 = l_c;
                        l_c = (uint32_t)((uint32_t)t12 + 1u);
                        if (((uint32_t)t12 + 1u) < (uint32_t)l_8->f_0)
                        {
                            ecx = (uint32_t)t12 + 1u;
                            edi = (uint32_t)edi - (uint32_t)arg_0x4;
                            loc_4 = l_4.f_0;
                            loc_30 = l_30.f_0;
                            loc_34 = l_34.f_0;
                            loc_8 = (uintptr_t)l_8;
                            loc_38 = l_38.f_0;
                            loc_10 = l_10;
                            loc_c = (uint32_t)t12 + 1u;
                            goto L_102c66d9;
                        }
                    E_102c671b:;
                        loc_4 = l_4.f_0;
                        loc_30 = l_30.f_0;
                        loc_34 = l_34.f_0;
                        loc_8 = (uintptr_t)l_8;
                        loc_38 = l_38.f_0;
                    }
                }
            }
        L_102c69d5:;
        E_102c69d5:;
            t38 = ((struct o_102c665a_v1086 *)loc_8)->f_b;
            ((struct o_102c665a_v1086 *)loc_8)->f_0 = esi;
            t39 = ((t38 * (uint32_t)esi) + 7u) >> 3u;
            ((struct o_102c665a_v1086 *)loc_8)->f_4 = t39;
            ebx = loc_38;
            loc_4 = l_4.f_0;
            loc_30 = l_30.f_0;
            loc_34 = l_34.f_0;
        }
    }
E_102c69eb:;
    *out_ebx = ebx;
    *out_esi = loc_30;
    *out_edi = loc_34;
    *out_ebp = loc_4;
    return;
L_102c67bb:;
E_102c67bb:;
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)arg_0x4 >> 24));
    loc_4 = l_4.f_0;
    loc_30 = l_30.f_0;
    loc_34 = l_34.f_0;
    loc_8 = (uintptr_t)l_8;
    loc_38 = l_38.f_0;
    loc_10 = l_10;
    loc_28 = l_28;
    loc_18 = l_18;
    loc_14 = l_14;
    loc_1c = l_1c;
    loc_20 = l_20;
    goto L_102c67be;
L_102c68a4:;
E_102c68a4:;
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)arg_0x4 >> 24));
    loc_4 = l_4.f_0;
    loc_30 = l_30.f_0;
    loc_34 = l_34.f_0;
    loc_8 = (uintptr_t)l_8;
    loc_38 = l_38.f_0;
    loc_10 = l_10;
    loc_24 = l_24;
    loc_20 = l_20;
    loc_1c = l_1c;
    loc_18 = l_18;
    loc_14 = l_14;
    goto L_102c68a7;
L_102c6980:;
E_102c6980:;
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)arg_0x4 >> 24));
    loc_4 = l_4.f_0;
    loc_30 = l_30.f_0;
    loc_34 = l_34.f_0;
    loc_8 = (uintptr_t)l_8;
    loc_38 = l_38.f_0;
    loc_10 = l_10;
    loc_24 = l_24;
    loc_20 = l_20;
    loc_18 = l_18;
    loc_1c = l_1c;
    loc_14 = l_14;
    goto L_102c6983;
    return;
}

#undef fn_103169e0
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
#undef l_44
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_do_read_interlace(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a14) png_do_read_interlace(((a0) == 0x102c6685u ? 1u : (a0) == 0x102c668du ? 2u : (a0) == 0x102c66acu ? 3u : (a0) == 0x102c66b3u ? 4u : (a0) == 0x102c66b7u ? 5u : (a0) == 0x102c66d9u ? 6u : (a0) == 0x102c66e6u ? 7u : (a0) == 0x102c66f0u ? 8u : (a0) == 0x102c66f3u ? 9u : (a0) == 0x102c6700u ? 10u : (a0) == 0x102c670bu ? 11u : (a0) == 0x102c671bu ? 12u : (a0) == 0x102c6720u ? 13u : (a0) == 0x102c673cu ? 14u : (a0) == 0x102c676au ? 15u : (a0) == 0x102c6798u ? 16u : (a0) == 0x102c67a4u ? 17u : (a0) == 0x102c67b6u ? 18u : (a0) == 0x102c67bbu ? 19u : (a0) == 0x102c67beu ? 20u : (a0) == 0x102c67dfu ? 21u : (a0) == 0x102c67e7u ? 22u : (a0) == 0x102c67eau ? 23u : (a0) == 0x102c67efu ? 24u : (a0) == 0x102c67f2u ? 25u : (a0) == 0x102c67f7u ? 26u : (a0) == 0x102c6800u ? 27u : (a0) == 0x102c6803u ? 28u : (a0) == 0x102c6810u ? 29u : (a0) == 0x102c6815u ? 30u : (a0) == 0x102c6833u ? 31u : (a0) == 0x102c6855u ? 32u : (a0) == 0x102c6881u ? 33u : (a0) == 0x102c688du ? 34u : (a0) == 0x102c689fu ? 35u : (a0) == 0x102c68a4u ? 36u : (a0) == 0x102c68a7u ? 37u : (a0) == 0x102c68c8u ? 38u : (a0) == 0x102c68d0u ? 39u : (a0) == 0x102c68d3u ? 40u : (a0) == 0x102c68d8u ? 41u : (a0) == 0x102c68dbu ? 42u : (a0) == 0x102c68e0u ? 43u : (a0) == 0x102c68e9u ? 44u : (a0) == 0x102c68ecu ? 45u : (a0) == 0x102c68f9u ? 46u : (a0) == 0x102c68feu ? 47u : (a0) == 0x102c691cu ? 48u : (a0) == 0x102c6939u ? 49u : (a0) == 0x102c6961u ? 50u : (a0) == 0x102c6969u ? 51u : (a0) == 0x102c697bu ? 52u : (a0) == 0x102c6980u ? 53u : (a0) == 0x102c6983u ? 54u : (a0) == 0x102c69a4u ? 55u : (a0) == 0x102c69acu ? 56u : (a0) == 0x102c69afu ? 57u : (a0) == 0x102c69b4u ? 58u : (a0) == 0x102c69b7u ? 59u : (a0) == 0x102c69bcu ? 60u : (a0) == 0x102c69c5u ? 61u : (a0) == 0x102c69c8u ? 62u : (a0) == 0x102c69d5u ? 63u : (a0) == 0x102c69ebu ? 64u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
