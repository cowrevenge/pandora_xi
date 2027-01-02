/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10249e20 */
#define XI_TYPED
#include "se_open_wave_file_10249e20.h"
#include "Allocator_Generic_10311bfb.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"
#include "fn_103121bf_103121bf.h"
#include "fn_10313d30_10313d30.h"
#include "operator_delete_10311bf0.h"
#include "se_open_wave_file_shared_step_10249c80.h"
#include "sound_cache_evict_10249d90.h"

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
uintptr_t se_open_wave_file(uint32_t pnx_entry, uintptr_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10249e20_v728 **)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10249e20_v677 **)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10003640_1 **)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(uint32_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_n23289 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-56)))
#else
    struct o_10005a40_v6732 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6146 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6146 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10249e20_v728 *l_50;
    struct o_10249e20_v677 *l_4c;
    struct o_10003640_1 *l_48;
    uint32_t l_44;
    struct o_n23289 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10001520_v178 l_38;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_48;
    uintptr_t loc_4c;
    uintptr_t loc_50;
    uintptr_t loc_54;
    uintptr_t loc_58;
    uintptr_t loc_5c;
    uintptr_t loc_60;
    uint32_t of;
    uint32_t pf;
    int64_t q14;
    uint32_t sf;
    struct o_10245f70_v3 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    struct o_10249d90_v40 *t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    struct o_10249e20_v728 *t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uint32_t t42;
    uintptr_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uintptr_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uintptr_t t50;
    uint32_t t6;
    uint32_t t7;
    struct o_10003640_1 *t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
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
            in_edi = l_60.f_0;
            in_esi = l_5c.f_0;
            in_ebp = l_58.f_0;
            in_ebx = l_54.f_0;
            loc_4c = (uintptr_t)l_4c;
            *out_ebp = l_58.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_10249e56;
        case 2:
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
            in_edi = l_60.f_0;
            in_esi = l_5c.f_0;
            in_ebp = l_58.f_0;
            in_ebx = l_54.f_0;
            loc_50 = (uintptr_t)l_50;
            loc_4c = (uintptr_t)l_4c;
            *out_ebp = l_58.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_10249e66;
        case 3:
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
            in_edi = l_60.f_0;
            in_esi = l_5c.f_0;
            in_ebp = l_58.f_0;
            in_ebx = l_54.f_0;
            loc_50 = (uintptr_t)l_50;
            loc_4c = (uintptr_t)l_4c;
            *out_ebp = l_58.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_10249e6c;
        case 4:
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
            in_edi = l_60.f_0;
            in_esi = l_5c.f_0;
            in_ebp = l_58.f_0;
            in_ebx = l_54.f_0;
            loc_50 = (uintptr_t)l_50;
            loc_4c = (uintptr_t)l_4c;
            *out_ebp = l_58.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_10249e70;
        case 5:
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
            in_edi = l_60.f_0;
            in_esi = l_5c.f_0;
            in_ebp = l_58.f_0;
            in_ebx = l_54.f_0;
            loc_50 = (uintptr_t)l_50;
            loc_4c = (uintptr_t)l_4c;
            *out_ebp = l_58.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_10249e7a;
        case 6:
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
            in_edi = l_60.f_0;
            in_esi = l_5c.f_0;
            in_ebp = l_58.f_0;
            in_ebx = l_54.f_0;
            loc_50 = (uintptr_t)l_50;
            loc_4c = (uintptr_t)l_4c;
            *out_ebp = l_58.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_10249e7e;
        case 7:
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
            in_edi = l_60.f_0;
            in_esi = l_5c.f_0;
            in_ebp = l_58.f_0;
            in_ebx = l_54.f_0;
            loc_50 = (uintptr_t)l_50;
            loc_4c = (uintptr_t)l_4c;
            *out_ebp = l_58.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_10249e88;
        case 8:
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
            in_edi = l_60.f_0;
            in_esi = l_5c.f_0;
            in_ebp = l_58.f_0;
            in_ebx = l_54.f_0;
            loc_50 = (uintptr_t)l_50;
            loc_4c = (uintptr_t)l_4c;
            *out_ebp = l_58.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_10249e91;
        case 9:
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
            in_edi = l_60.f_0;
            in_esi = l_5c.f_0;
            in_ebp = l_58.f_0;
            in_ebx = l_54.f_0;
            loc_50 = (uintptr_t)l_50;
            loc_4c = (uintptr_t)l_4c;
            *out_ebp = l_58.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_60.f_0;
            *out_esi = l_5c.f_0;
            goto E_10249e99;
        case 10:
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
            loc_48 = (uintptr_t)l_48;
            goto E_10249ec1;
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
            loc_48 = (uintptr_t)l_48;
            goto E_10249ec9;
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
            goto E_10249ee0;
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
            loc_4c = (uintptr_t)l_4c;
            goto E_10249ee2;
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
            loc_4c = (uintptr_t)l_4c;
            goto E_10249eea;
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
            loc_4c = (uintptr_t)l_4c;
            goto E_10249ef3;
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
            loc_4c = (uintptr_t)l_4c;
            goto E_10249f1b;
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
            loc_4c = (uintptr_t)l_4c;
            goto E_10249f2f;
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
            goto E_10249f43;
        case 19:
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
            loc_4c = (uintptr_t)l_4c;
            goto E_10249f5d;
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
            goto E_10249f5f;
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
            goto E_10249f69;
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
            loc_4c = (uintptr_t)l_4c;
            goto E_10249f73;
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
            loc_4c = (uintptr_t)l_4c;
            goto E_10249f75;
        case 24:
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
            loc_4c = (uintptr_t)l_4c;
            goto E_10249f7d;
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
            loc_4c = (uintptr_t)l_4c;
            goto E_10249f86;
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
            loc_4c = (uintptr_t)l_4c;
            goto E_10249f8c;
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
            loc_4c = (uintptr_t)l_4c;
            goto E_10249f98;
        case 28:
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
            goto E_10249fb8;
        case 29:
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
            goto E_10249fd7;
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
            goto E_1024a008;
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
            loc_50 = (uintptr_t)l_50;
            goto E_1024a014;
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
            loc_4c = (uintptr_t)l_4c;
            goto E_1024a027;
        case 33:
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
            loc_48 = (uintptr_t)l_48;
            goto E_1024a035;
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
            loc_4c = (uintptr_t)l_4c;
            loc_48 = (uintptr_t)l_48;
            goto E_1024a039;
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
            loc_50 = (uintptr_t)l_50;
            loc_4c = (uintptr_t)l_4c;
            loc_48 = (uintptr_t)l_48;
            goto E_1024a03d;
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
            loc_50 = (uintptr_t)l_50;
            loc_4c = (uintptr_t)l_4c;
            loc_48 = (uintptr_t)l_48;
            goto E_1024a041;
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
            loc_50 = (uintptr_t)l_50;
            loc_4c = (uintptr_t)l_4c;
            loc_48 = (uintptr_t)l_48;
            goto E_1024a04a;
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
            loc_50 = (uintptr_t)l_50;
            loc_4c = (uintptr_t)l_4c;
            loc_48 = (uintptr_t)l_48;
            goto E_1024a04e;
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
            loc_50 = (uintptr_t)l_50;
            loc_4c = (uintptr_t)l_4c;
            loc_48 = (uintptr_t)l_48;
            goto E_1024a057;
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
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = (uintptr_t)l_50;
            loc_4c = (uintptr_t)l_4c;
            loc_48 = (uintptr_t)l_48;
            goto E_1024a059;
        default:
            break;
    }
    l_54.f_0 = in_ebx;
    l_58.f_0 = in_ebp;
    l_5c.f_0 = in_esi;
    l_60.f_0 = in_edi;
    l_40.f_0_4 = 0u;
    l_3c.f_0 = 0u;
    l_4c = (struct o_10249e20_v677 *)(*((struct o_10245f70_v3 **)&g_10668c78.a_0[0].p_488));
    t1 = *((struct o_10245f70_v3 **)&g_10668c78.a_0[0].p_488);
    edi = (uintptr_t)(&l_38);
    eax = 0u;
    ecx = 0xeu;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (t1->a_0[0].a_0[0].f_4_1 == 0u)
    {
        loc_54 = in_ebx;
        loc_58 = in_ebp;
        loc_5c = in_esi;
        loc_60 = in_edi;
    }
    else
    {
        ecx = (((uint32_t)ecx) & 0xffffff00u) | t1->a_0[0].a_0[0].f_4_1;
        edi = (uintptr_t)(&t1->a_0[0].a_0[0].f_4_4);
        loc_4c = (uintptr_t)t1;
    E_10249e56:;
        l_50 = (struct o_10249e20_v728 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_484));
        if (((struct o_n23288 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_484)))->f_0 == 0)
        {
            eax = *((uintptr_t *)&g_10668c78.a_0[0].p_484);
            edx = *((uintptr_t *)&g_10668c78.a_0[0].p_484);
            loc_50 = *((uintptr_t *)&g_10668c78.a_0[0].p_484);
        }
        else
        {
            eax = *((uintptr_t *)&g_10668c78.a_0[0].p_484);
            edx = *((uintptr_t *)&g_10668c78.a_0[0].p_484);
        E_10249e66:;
            ecx = (uint32_t)edx + 0x108u;
        L_10249e6c:;
        E_10249e6c:;
            if ((uint32_t)eax >= (uint32_t)ecx)
            {
                goto L_10249e7a;
            }
        E_10249e70:;
            if (((struct o_10249c80_v0 *)eax)[1].f_0 != 0)
            {
                eax = (uintptr_t)((((struct o_10249c80_v0 *)eax) + (1)));
                goto L_10249e6c;
            }
            eax = (uintptr_t)((((struct o_10249c80_v0 *)eax) + (1)));
        L_10249e7a:;
        E_10249e7a:;
            l_50 = (struct o_10249e20_v728 *)((struct o_10249d90_v40 *)eax);
            loc_50 = (uintptr_t)((struct o_10249d90_v40 *)eax);
        }
    E_10249e7e:;
        if ((uint32_t)eax < ((uint32_t)edx + 0x108u))
        {
            edx = (uint32_t)edx + 0x108u;
        }
        else
        {
            edx = (uint32_t)edx + 0x108u;
        E_10249e88:;
            *out_eax = eax;
            {
                *out_edx = edx;
                t2 = (XI_AT(-100) sound_cache_evict(((void *)ecx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
            }
            t3 = (uint32_t)(*out_ecx);
            t4 = (*out_edx);
            l_50 = (struct o_10249e20_v728 *)t2;
            eax = (uintptr_t)t2;
            ecx = t3;
            edx = t4;
            loc_4c = (uintptr_t)l_4c;
            loc_50 = (uintptr_t)t2;
        }
    E_10249e91:;
        if (eax == 0)
        {
            loc_54 = in_ebx;
            loc_58 = in_ebp;
            loc_5c = in_esi;
            loc_60 = in_edi;
        }
        else
        {
        E_10249e99:;
            l_64.f_0 = 0x104u;
            *out_eax = eax;
            {
                l_60.f_0 = in_edi;
                l_5c.f_0 = in_esi;
                pnx_callee_eax = (*out_eax);
                *out_edx = edx;
                t5 = (uint32_t)(XI_AT(-104) Allocator_Generic(XI_ROOM(0x104u), &pnx_callee_eax, out_ecx, out_edx));
            }
            t6 = (uint32_t)(*out_ecx);
            t7 = (uint32_t)(*out_edx);
            l_68.f_0 = 0x30u;
            l_44 = t5;
            {
                l_64.f_0 = 0x104u;
                l_60.f_0 = in_edi;
                pnx_callee_eax = (*out_eax);
                *out_edx = t7;
                t8 = ((struct o_10003640_1 *)(XI_AT(-108) Allocator_Generic(XI_ROOM(0x30u), &pnx_callee_eax, out_ecx, out_edx)));
            }
            t9 = (uint32_t)(*out_ecx);
            t10 = (*out_edx);
            l_48 = t8;
            if (t5 == 0u)
            {
                eax = (uintptr_t)t8;
                ecx = t9;
                edx = t10;
                ebx = t5;
                ebp = (uintptr_t)t8;
                goto L_1024a035;
            }
            eax = (uintptr_t)t8;
            ecx = t9;
            edx = t10;
            ebx = t5;
            ebp = (uintptr_t)t8;
            loc_48 = (uintptr_t)t8;
        E_10249ec1:;
            if (ebp == 0)
            {
                goto L_1024a035;
            }
            esi = 0u;
        L_10249ec9:;
        E_10249ec9:;
            l_64.f_0 = 0x104u;
            *out_eax = eax;
            {
                l_60.f_0 = l_60.f_0;
                l_5c.f_0 = l_5c.f_0;
                pnx_callee_eax = (*out_eax);
                *out_edx = edx;
                t11 = (XI_AT(-104) Allocator_Generic(XI_ROOM(0x104u), &pnx_callee_eax, out_ecx, out_edx));
            }
            t12 = (uint32_t)(*out_ecx);
            t13 = (uint32_t)(*out_edx);
            l_40.a_0_4[(int32_t)((uint32_t)esi)] = t11;
            if (((int32_t)((uint32_t)esi + 1u)) < 16)
            {
                eax = t11;
                ecx = t12;
                edx = t13;
                esi = (uint32_t)esi + 1u;
                loc_48 = (uintptr_t)l_48;
                goto L_10249ec9;
            }
            eax = t11;
            ecx = t12;
            edx = t13;
        E_10249ee0:;
            ebp = 0u;
            loc_4c = (uintptr_t)l_4c;
        L_10249ee2:;
        E_10249ee2:;
            if (l_40.a_0_4[(int32_t)((uint32_t)ebp)] == 0)
            {
                esi = l_40.a_0_4[(int32_t)((uint32_t)ebp)];
            }
            else
            {
                esi = l_40.a_0_4[(int32_t)((uint32_t)ebp)];
            E_10249eea:;
                if ((*((uintptr_t *)loc_4c)) != 0)
                {
                    eax = (uintptr_t)((uintptr_t *)loc_4c);
                E_10249f1b:;
                    l_64.f_0 = arg1;
                    l_68.f_0 = edi;
                    l_6c.f_0 = (uintptr_t)(&g_10388c94);
                    l_70.f_0 = esi;
                    *out_ebx = ebx;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = arg1;
                    {
                        l_68.f_0 = edi;
                        l_64.f_0 = arg1;
                        l_60.f_0 = l_60.f_0;
                        pnx_callee_eax = (*out_eax);
                        t20 = ((uint32_t)fn_10312031(-116, 0x0u, (*out_ecx), esi, (uintptr_t)(&g_10388c94), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, esi, (uintptr_t)(&g_10388c94)));
                    }
                    t21 = (uint32_t)(*out_ecx);
                    t22 = (uint32_t)(*out_edx);
                    eax = t20;
                    ecx = t21;
                    edx = t22;
                    loc_4c = (uintptr_t)l_4c;
                }
                else
                {
                E_10249ef3:;
                    q14 = (int64_t)cow_muls((uint32_t)(uintptr_t)(&g_10624dd3), (uint32_t)arg1);
                    l_64.f_0 = arg1;
                    t15 = (uint32_t)(((int32_t)cow_qhi(q14)) >> 6u);
                    t16 = t15 + (t15 >> 0x1fu);
                    l_68.f_0 = t16;
                    l_6c.f_0 = edi;
                    l_70.f_0 = (uintptr_t)(&g_10388ca4);
                    l_74.f_0 = esi;
                    *out_ebx = ebx;
                    *out_eax = (uint32_t)q14;
                    *out_ecx = t15 >> 0x1fu;
                    *out_edx = t16;
                    {
                        l_6c.f_0 = edi;
                        l_68.f_0 = t16;
                        l_64.f_0 = arg1;
                        pnx_callee_eax = (uint32_t)(*out_eax);
                        t17 = ((uint32_t)fn_10312031(-120, 0x0u, (*out_ecx), esi, (uintptr_t)(&g_10388ca4), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, esi, (uintptr_t)(&g_10388ca4)));
                    }
                    t18 = (uint32_t)(*out_ecx);
                    t19 = (uint32_t)(*out_edx);
                    eax = t17;
                    ecx = t18;
                    edx = t19;
                    loc_4c = (uintptr_t)l_4c;
                }
            }
        E_10249f2f:;
            l_64.f_0 = (uintptr_t)(&g_1034f2d0);
            l_68.f_0 = esi;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                l_60.f_0 = l_60.f_0;
                l_5c.f_0 = l_5c.f_0;
                l_58.f_0 = l_58.f_0;
                pnx_callee_eax = (*out_eax);
                t23 = ((XI_AT(-108) fn_1031201e(esi, (uintptr_t)(&g_1034f2d0), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
            }
            t24 = (*out_ecx);
            t25 = (*out_edx);
            if (t23 != 0u)
            {
                ecx = t24;
                ebx = t23;
                goto L_10249f5f;
            }
            eax = t23;
            ecx = t24;
            edx = t25;
            ebx = t23;
        E_10249f43:;
            t26 = (uintptr_t)((l_4c + (1)));
            l_4c = (struct o_10249e20_v677 *)t26;
            if (((int32_t)((uint32_t)ebp + 1u)) < 16)
            {
                ebp = (uint32_t)ebp + 1u;
                edi = (uint32_t)edi + 0x108u;
                loc_4c = t26;
                goto L_10249ee2;
            }
        E_10249f5d:;
        L_10249f73:;
        E_10249f73:;
            esi = 0u;
        L_10249f75:;
        E_10249f75:;
            if (l_40.a_0_4[(int32_t)((uint32_t)esi)] == 0)
            {
                eax = l_40.a_0_4[(int32_t)((uint32_t)esi)];
            }
            else
            {
                eax = l_40.a_0_4[(int32_t)((uint32_t)esi)];
            E_10249f7d:;
                l_64.f_0 = eax;
                *out_eax = eax;
                t28 = (uint32_t)(XI_AT(-104) operator_delete(eax, &pnx_callee_eax, out_ecx));
                t29 = (*out_ecx);
                t30 = (*out_edx);
                eax = t28;
                ecx = t29;
                edx = t30;
            }
        E_10249f86:;
            if (((int32_t)((uint32_t)esi + 1u)) < 16)
            {
                esi = (uint32_t)esi + 1u;
                goto L_10249f75;
            }
        E_10249f8c:;
            if (ebx == 0)
            {
                ebp = (uintptr_t)l_48;
                goto L_1024a027;
            }
            ebp = (uintptr_t)l_48;
        E_10249f98:;
            l_64.f_0 = ebx;
            l_68.f_0 = 0x30u;
            l_6c.f_0 = 1u;
            l_70.f_0 = (uintptr_t)((struct x_menu_conf1 *)ebp);
            {
                l_60.f_0 = l_60.f_0;
                l_5c.f_0 = l_5c.f_0;
                pnx_callee_eax = (*out_eax);
                *out_edx = edx;
                ((XI_AT(-116) fn_103121bf((uintptr_t)((struct x_menu_conf1 *)ebp), 1u, 0x30u, ebx, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
            }
            t31 = (uint32_t)(*out_edx);
            esi = (uintptr_t)((struct x_menu_conf1 *)ebp);
            edi = (uintptr_t)(&g_10388c8c);
            ecx = 7u;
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
                eax = 0u;
                edx = t31;
                goto L_1024a008;
            }
            edx = t31;
        E_10249fb8:;
            t32 = ((((struct o_100030c0_v5 *)ebp)->f_8 + 3u) >> 2u) << 2u;
            l_64.f_0 = t32;
            *out_eax = 0u;
            {
                l_60.f_0 = l_60.f_0;
                l_5c.f_0 = l_5c.f_0;
                pnx_callee_eax = (uint32_t)(*out_eax);
                *out_edx = edx;
                t33 = (XI_AT(-104) Allocator_Generic(XI_ROOM(t32), &pnx_callee_eax, out_ecx, out_edx));
            }
            t34 = (*out_ecx);
            t35 = (uint32_t)(*out_edx);
            t36 = l_50;
            t36->f_0 = t33;
            if (t33 == 0)
            {
                eax = t33;
                ecx = t34;
                edx = t35;
                goto L_1024a008;
            }
            eax = t33;
            ecx = t34;
            edx = t35;
            esi = (uintptr_t)t36;
        E_10249fd7:;
            l_64.f_0 = 0u;
            l_68.f_0 = 0u;
            l_6c.f_0 = ebx;
            *out_ecx = ecx;
            {
                pnx_callee_eax = (*out_eax);
                *out_edx = edx;
                ((XI_AT(-112) fn_10313d30(ebx, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
            }
            t37 = (*out_ecx);
            l_70.f_0 = ebx;
            t38 = ((struct o_100030c0_v5 *)ebp)->f_8;
            l_74.f_0 = t38;
            l_78.f_0 = 1u;
            l_7c.f_0 = ((struct o_10249e20_v751 *)esi)->f_0;
            *out_eax = ((struct o_10249e20_v751 *)esi)->f_0;
            *out_ecx = t37;
            t39 = ((struct o_10249e20_v751 *)esi)->f_0;
            {
                l_6c.f_0 = l_6c.f_0;
                l_68.f_0 = 0u;
                pnx_callee_eax = (*out_eax);
                *out_edx = t38;
                t40 = ((XI_AT(-128) fn_103121bf(t39, 1u, t38, ebx, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t41 = (uint32_t)(*out_ecx);
            t42 = (uint32_t)(*out_edx);
            *out_edx = t42;
            t43 = se_open_wave_file_shared_step();
            t44 = (uint32_t)(*out_edx);
            ((struct o_10249e20_v751 *)esi)->f_8 = 1u;
            ((struct o_10249e20_v751 *)esi)->f_4 = arg1;
            eax = t43;
            ecx = arg1;
            edx = t44;
        L_1024a014:;
        E_1024a014:;
            l_64.f_0 = ebx;
            *out_edi = edi;
            *out_eax = eax;
            *out_ecx = ecx;
            {
                l_60.f_0 = l_60.f_0;
                l_5c.f_0 = l_5c.f_0;
                t45 = (uint32_t)(XI_AT(-104) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)ebx, (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
            }
            t46 = (uint32_t)(*out_ecx);
            t47 = (*out_edx);
            eax = t45;
            ecx = t46;
            edx = t47;
            ebx = l_44;
            ebp = (uintptr_t)l_48;
        L_1024a03d:;
        E_1024a03d:;
            if (ebx != 0)
            {
            E_1024a041:;
                l_64.f_0 = ebx;
                *out_eax = eax;
                t48 = (uint32_t)(XI_AT(-104) operator_delete(ebx, &pnx_callee_eax, out_ecx));
                t49 = (uint32_t)(*out_ecx);
                t50 = (*out_edx);
                eax = t48;
                ecx = t49;
                edx = t50;
            }
        E_1024a04a:;
            if (ebp != 0)
            {
            E_1024a04e:;
                l_64.f_0 = ebp;
                (XI_AT(-104) operator_delete(ebp, &pnx_callee_eax, out_ecx));
            }
        E_1024a057:;
            eax = esi;
            loc_54 = l_54.f_0;
            loc_58 = l_58.f_0;
            loc_5c = l_5c.f_0;
            loc_60 = l_60.f_0;
        }
    }
E_1024a059:;
    *out_ebx = loc_54;
    *out_esi = loc_5c;
    *out_edi = loc_60;
    *out_ebp = loc_58;
    return eax;
L_10249f5f:;
E_10249f5f:;
    eax = l_40.a_0_4[(int32_t)((uint32_t)ebp)];
    edx = l_44 - (uint32_t)l_40.a_0_4[(int32_t)((uint32_t)ebp)];
L_10249f69:;
E_10249f69:;
    t27 = *((uint8_t *)eax);
    ((uint8_t *)eax)[(int32_t)((uint32_t)edx)] = (uint8_t)((uint8_t)t27);
    if (((uint8_t)t27) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t27;
        goto L_10249f69;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t27;
    goto L_10249f73;
L_1024a008:;
E_1024a008:;
    l_50 = 0;
    esi = 0u;
    goto L_1024a014;
L_1024a027:;
E_1024a027:;
    l_50 = 0;
    ebx = l_44;
L_1024a039:;
E_1024a039:;
    esi = 0u;
    goto L_1024a03d;
L_1024a035:;
E_1024a035:;
    l_50 = 0;
    goto L_1024a039;
    return 0u;
}

#undef fn_10312031
#undef l_38
#undef l_3c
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define se_open_wave_file(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a17) se_open_wave_file(((a0) == 0x10249e56u ? 1u : (a0) == 0x10249e66u ? 2u : (a0) == 0x10249e6cu ? 3u : (a0) == 0x10249e70u ? 4u : (a0) == 0x10249e7au ? 5u : (a0) == 0x10249e7eu ? 6u : (a0) == 0x10249e88u ? 7u : (a0) == 0x10249e91u ? 8u : (a0) == 0x10249e99u ? 9u : (a0) == 0x10249ec1u ? 10u : (a0) == 0x10249ec9u ? 11u : (a0) == 0x10249ee0u ? 12u : (a0) == 0x10249ee2u ? 13u : (a0) == 0x10249eeau ? 14u : (a0) == 0x10249ef3u ? 15u : (a0) == 0x10249f1bu ? 16u : (a0) == 0x10249f2fu ? 17u : (a0) == 0x10249f43u ? 18u : (a0) == 0x10249f5du ? 19u : (a0) == 0x10249f5fu ? 20u : (a0) == 0x10249f69u ? 21u : (a0) == 0x10249f73u ? 22u : (a0) == 0x10249f75u ? 23u : (a0) == 0x10249f7du ? 24u : (a0) == 0x10249f86u ? 25u : (a0) == 0x10249f8cu ? 26u : (a0) == 0x10249f98u ? 27u : (a0) == 0x10249fb8u ? 28u : (a0) == 0x10249fd7u ? 29u : (a0) == 0x1024a008u ? 30u : (a0) == 0x1024a014u ? 31u : (a0) == 0x1024a027u ? 32u : (a0) == 0x1024a035u ? 33u : (a0) == 0x1024a039u ? 34u : (a0) == 0x1024a03du ? 35u : (a0) == 0x1024a041u ? 36u : (a0) == 0x1024a04au ? 37u : (a0) == 0x1024a04eu ? 38u : (a0) == 0x1024a057u ? 39u : (a0) == 0x1024a059u ? 40u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
