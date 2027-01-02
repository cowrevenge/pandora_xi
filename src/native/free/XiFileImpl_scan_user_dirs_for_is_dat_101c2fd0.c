/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c2fd0 */
#define XI_TYPED
#include "XiFileImpl_scan_user_dirs_for_is_dat_101c2fd0.h"
#include "Allocator_Generic_10311bfb.h"
#include "fn_10312980_10312980.h"
#include "operator_delete_10311bf0.h"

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
uintptr_t XiFileImpl_scan_user_dirs_for_is_dat(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, struct o_101c2fd0_17 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_260 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-608)))
#define l_25c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-604)))
#define l_258 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-600)))
#define l_254 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-596)))
#define l_250 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-592)))
#define l_24c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-588)))
#define l_248 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-584)))
#define l_244 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-580)))
#define l_240 (*(struct o_10083230_v4 *)(uintptr_t)(xi_my + (-576)))
#define l_100 (*(struct o_100f1f00_v251 *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_260;
    struct o_10005a40_v6146 l_25c;
    struct o_10005a40_v6732 l_258;
    struct o_10005a40_v6146 l_254;
    struct o_10005a40_v6146 l_250;
    struct o_10005a40_v6732 l_24c;
    struct o_10005a40_v6732 l_248;
    struct o_10005a40_v6146 l_244;
    struct o_10083230_v4 l_240;
    struct o_100f1f00_v251 l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t af;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_244;
    uintptr_t loc_24c;
    uintptr_t loc_250;
    uintptr_t loc_254;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_101c2fd0_17 *t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    struct o_101c2fd0_17 *t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_248.f_0;
            self = (*out_eax) - 0xd0u;
            *out_ebx = l_248.f_0;
            goto E_101c2ff8;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c300b;
        case 3:
            eax = (*out_eax);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_248.f_0;
            self = (uint32_t)(*out_ecx) - 0x1f4u;
            *out_ebx = l_248.f_0;
            goto E_101c3010;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_254 = l_254.f_0;
            goto E_101c3022;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_254 = l_254.f_0;
            goto E_101c3025;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c3038;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_244 = l_244.f_0;
            goto E_101c3041;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_244 = l_244.f_0;
            goto E_101c304d;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_254 = l_254.f_0;
            loc_250 = l_250.f_0;
            loc_24c = l_24c.f_0;
            loc_244 = l_244.f_0;
            goto E_101c3056;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_254 = l_254.f_0;
            loc_250 = l_250.f_0;
            loc_24c = l_24c.f_0;
            loc_244 = l_244.f_0;
            goto E_101c306e;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_254 = l_254.f_0;
            loc_250 = l_250.f_0;
            loc_24c = l_24c.f_0;
            loc_244 = l_244.f_0;
            goto E_101c3086;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_254 = l_254.f_0;
            loc_250 = l_250.f_0;
            loc_24c = l_24c.f_0;
            loc_244 = l_244.f_0;
            goto E_101c309e;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_254 = l_254.f_0;
            loc_250 = l_250.f_0;
            loc_24c = l_24c.f_0;
            loc_244 = l_244.f_0;
            goto E_101c30b6;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_254 = l_254.f_0;
            loc_250 = l_250.f_0;
            loc_24c = l_24c.f_0;
            loc_244 = l_244.f_0;
            goto E_101c30ce;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_254 = l_254.f_0;
            loc_250 = l_250.f_0;
            loc_24c = l_24c.f_0;
            loc_244 = l_244.f_0;
            goto E_101c30e6;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_254 = l_254.f_0;
            loc_250 = l_250.f_0;
            loc_24c = l_24c.f_0;
            loc_244 = l_244.f_0;
            goto E_101c30fe;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_254 = l_254.f_0;
            loc_250 = l_250.f_0;
            loc_24c = l_24c.f_0;
            loc_244 = l_244.f_0;
            goto E_101c3116;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_254 = l_254.f_0;
            loc_250 = l_250.f_0;
            loc_24c = l_24c.f_0;
            loc_244 = l_244.f_0;
            goto E_101c312e;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_254 = l_254.f_0;
            loc_250 = l_250.f_0;
            loc_24c = l_24c.f_0;
            loc_244 = l_244.f_0;
            goto E_101c3146;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_254 = l_254.f_0;
            loc_250 = l_250.f_0;
            loc_24c = l_24c.f_0;
            loc_244 = l_244.f_0;
            goto E_101c315e;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_254 = l_254.f_0;
            loc_250 = l_250.f_0;
            loc_24c = l_24c.f_0;
            loc_244 = l_244.f_0;
            goto E_101c3176;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_254 = l_254.f_0;
            loc_250 = l_250.f_0;
            loc_24c = l_24c.f_0;
            loc_244 = l_244.f_0;
            goto E_101c318e;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_254 = l_254.f_0;
            loc_250 = l_250.f_0;
            loc_24c = l_24c.f_0;
            loc_244 = l_244.f_0;
            goto E_101c31a6;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_254 = l_254.f_0;
            loc_250 = l_250.f_0;
            loc_24c = l_24c.f_0;
            loc_244 = l_244.f_0;
            goto E_101c31be;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_254 = l_254.f_0;
            loc_250 = l_250.f_0;
            loc_24c = l_24c.f_0;
            loc_244 = l_244.f_0;
            goto E_101c31d6;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_254 = l_254.f_0;
            loc_250 = l_250.f_0;
            loc_24c = l_24c.f_0;
            loc_244 = l_244.f_0;
            goto E_101c31ee;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_254 = l_254.f_0;
            loc_250 = l_250.f_0;
            loc_24c = l_24c.f_0;
            loc_244 = l_244.f_0;
            goto E_101c3206;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_254 = l_254.f_0;
            loc_250 = l_250.f_0;
            loc_24c = l_24c.f_0;
            loc_244 = l_244.f_0;
            goto E_101c321e;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_254 = l_254.f_0;
            loc_250 = l_250.f_0;
            loc_24c = l_24c.f_0;
            loc_244 = l_244.f_0;
            goto E_101c3236;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_254 = l_254.f_0;
            loc_250 = l_250.f_0;
            loc_24c = l_24c.f_0;
            loc_244 = l_244.f_0;
            goto E_101c324e;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_254 = l_254.f_0;
            loc_250 = l_250.f_0;
            loc_24c = l_24c.f_0;
            loc_244 = l_244.f_0;
            goto E_101c3266;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_254 = l_254.f_0;
            loc_250 = l_250.f_0;
            loc_24c = l_24c.f_0;
            loc_244 = l_244.f_0;
            goto E_101c327e;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_254 = l_254.f_0;
            loc_250 = l_250.f_0;
            loc_24c = l_24c.f_0;
            loc_244 = l_244.f_0;
            goto E_101c3296;
        case 34:
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_254 = l_254.f_0;
            loc_250 = l_250.f_0;
            loc_24c = l_24c.f_0;
            loc_244 = l_244.f_0;
            goto E_101c32ae;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c32cb;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c32d2;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c32f1;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c32f8;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c32fe;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c3308;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c330e;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c3318;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c331f;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c332f;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c3331;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c3335;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c333d;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c333f;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_254 = l_254.f_0;
            loc_250 = l_250.f_0;
            loc_24c = l_24c.f_0;
            loc_244 = l_244.f_0;
            goto E_101c334c;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c3358;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c3360;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c336b;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c3373;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c3381;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c3388;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c3397;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c339f;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c33a3;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c33a9;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c33ac;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c33b8;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c33bc;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c33c2;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c33c5;
        default:
            break;
    }
    l_248.f_0 = in_ebx;
    l_24c.f_0 = arg1;
    l_250.f_0 = self + 0x1f4u;
    if (((struct o_100e79e0_0 *)self)->f_d0 == 0u)
    {
    E_101c3010:;
        l_254.f_0 = (uintptr_t)(&g_1037cc20);
        l_258.f_0 = (uintptr_t)(&l_100);
        *out_ebx = 0u;
        *out_eax = (uintptr_t)(&l_100);
        {
            l_250.f_0 = self + 0x1f4u;
            l_24c.f_0 = arg1;
            l_248.f_0 = in_ebx;
            pnx_callee_eax = (*out_eax);
            t2 = ((uint32_t)fn_10312031(-604, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_1037cc20), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_1037cc20)));
        }
        eax = t2;
    E_101c3022:;
    }
    else
    {
    E_101c2ff8:;
        l_254.f_0 = self + 0xd0u;
        l_258.f_0 = (uintptr_t)(&g_1037cc28);
        l_25c.f_0 = (uintptr_t)(&l_100);
        *out_ebx = 0u;
        *out_eax = (uintptr_t)(&l_100);
        {
            l_254.f_0 = self + 0xd0u;
            l_250.f_0 = self + 0x1f4u;
            l_24c.f_0 = arg1;
            pnx_callee_eax = (*out_eax);
            t1 = ((uint32_t)fn_10312031(-608, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_1037cc28), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_1037cc28)));
        }
        eax = t1;
    E_101c300b:;
    }
E_101c3025:;
    l_24c.f_0 = (uintptr_t)(&l_240);
    l_250.f_0 = (uintptr_t)(&l_100);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_100);
    t3 = XI_CALL_AT(-584, (uintptr_t)g_10329128, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&l_100), (uintptr_t)(&l_240));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_101c3038:;
    l_244.f_0 = eax;
    if (eax != 0xffffffffu)
    {
        loc_244 = eax;
        goto L_101c304d;
    }
E_101c3041:;
    *out_ebx = l_248.f_0;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = (uint32_t)in_ebp;
    return eax;
L_101c304d:;
E_101c304d:;
    l_24c.f_0 = in_ebp;
    l_250.f_0 = in_esi;
    l_254.f_0 = in_edi;
    ebx = 0u;
    ebp = g_10329120;
    loc_24c = in_ebp;
    loc_250 = in_esi;
    loc_254 = in_edi;
L_101c3056:;
E_101c3056:;
    esi = (uintptr_t)(((struct x_menu_conf1 *)&l_240.p_2c));
    edi = (uintptr_t)(&g_10354054);
    ecx = 2u;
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
    E_101c306e:;
        esi = (uintptr_t)(((struct x_menu_conf1 *)&l_240.p_2c));
        edi = (uintptr_t)(&g_1037cbc4);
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
        if (zf)
        {
            edx = 0u;
        }
        else
        {
        E_101c3086:;
            esi = (uintptr_t)(((struct x_menu_conf1 *)&l_240.p_2c));
            edi = (uintptr_t)(&g_103502d4);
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
            if (zf)
            {
                edx = 0u;
            }
            else
            {
            E_101c309e:;
                esi = (uintptr_t)(((struct x_menu_conf1 *)&l_240.p_2c));
                edi = (uintptr_t)(&g_103502dc);
                ecx = 9u;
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
                if (zf)
                {
                    edx = 0u;
                }
                else
                {
                E_101c30b6:;
                    esi = (uintptr_t)(((struct x_menu_conf1 *)&l_240.p_2c));
                    edi = (uintptr_t)(&g_103502cc);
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
                    if (zf)
                    {
                        edx = 0u;
                    }
                    else
                    {
                    E_101c30ce:;
                        esi = (uintptr_t)(((struct x_menu_conf1 *)&l_240.p_2c));
                        edi = (uintptr_t)(&g_103502c4);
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
                        if (zf)
                        {
                            edx = 0u;
                        }
                        else
                        {
                        E_101c30e6:;
                            esi = (uintptr_t)(((struct x_menu_conf1 *)&l_240.p_2c));
                            edi = (uintptr_t)(&g_103502bc);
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
                            if (zf)
                            {
                                edx = 0u;
                            }
                            else
                            {
                            E_101c30fe:;
                                esi = (uintptr_t)(((struct x_menu_conf1 *)&l_240.p_2c));
                                edi = (uintptr_t)(&g_103502b4);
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
                                if (zf)
                                {
                                    edx = 0u;
                                }
                                else
                                {
                                E_101c3116:;
                                    esi = (uintptr_t)(((struct x_menu_conf1 *)&l_240.p_2c));
                                    edi = (uintptr_t)(&g_103502ac);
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
                                    if (zf)
                                    {
                                        edx = 0u;
                                    }
                                    else
                                    {
                                    E_101c312e:;
                                        esi = (uintptr_t)(((struct x_menu_conf1 *)&l_240.p_2c));
                                        edi = (uintptr_t)(&g_103502a4);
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
                                        if (zf)
                                        {
                                            edx = 0u;
                                        }
                                        else
                                        {
                                        E_101c3146:;
                                            esi = (uintptr_t)(((struct x_menu_conf1 *)&l_240.p_2c));
                                            edi = (uintptr_t)(&g_1035029c);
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
                                            if (zf)
                                            {
                                                edx = 0u;
                                            }
                                            else
                                            {
                                            E_101c315e:;
                                                esi = (uintptr_t)(((struct x_menu_conf1 *)&l_240.p_2c));
                                                edi = (uintptr_t)(&g_10350294);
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
                                                if (zf)
                                                {
                                                    edx = 0u;
                                                }
                                                else
                                                {
                                                E_101c3176:;
                                                    esi = (uintptr_t)(((struct x_menu_conf1 *)&l_240.p_2c));
                                                    edi = (uintptr_t)(&g_10350288);
                                                    ecx = 9u;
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
                                                    if (zf)
                                                    {
                                                        edx = 0u;
                                                    }
                                                    else
                                                    {
                                                    E_101c318e:;
                                                        esi = (uintptr_t)(((struct x_menu_conf1 *)&l_240.p_2c));
                                                        edi = (uintptr_t)(&g_1035027c);
                                                        ecx = 9u;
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
                                                        if (zf)
                                                        {
                                                            edx = 0u;
                                                        }
                                                        else
                                                        {
                                                        E_101c31a6:;
                                                            esi = (uintptr_t)(((struct x_menu_conf1 *)&l_240.p_2c));
                                                            edi = (uintptr_t)(&g_10350270);
                                                            ecx = 9u;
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
                                                            if (zf)
                                                            {
                                                                edx = 0u;
                                                            }
                                                            else
                                                            {
                                                            E_101c31be:;
                                                                esi = (uintptr_t)(((struct x_menu_conf1 *)&l_240.p_2c));
                                                                edi = (uintptr_t)(&g_10350264);
                                                                ecx = 9u;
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
                                                                if (zf)
                                                                {
                                                                    edx = 0u;
                                                                }
                                                                else
                                                                {
                                                                E_101c31d6:;
                                                                    esi = (uintptr_t)(((struct x_menu_conf1 *)&l_240.p_2c));
                                                                    edi = (uintptr_t)(&g_10350258);
                                                                    ecx = 9u;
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
                                                                    if (zf)
                                                                    {
                                                                        edx = 0u;
                                                                    }
                                                                    else
                                                                    {
                                                                    E_101c31ee:;
                                                                        esi = (uintptr_t)(((struct x_menu_conf1 *)&l_240.p_2c));
                                                                        edi = (uintptr_t)(&g_1035024c);
                                                                        ecx = 9u;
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
                                                                        if (zf)
                                                                        {
                                                                            edx = 0u;
                                                                        }
                                                                        else
                                                                        {
                                                                        E_101c3206:;
                                                                            esi = (uintptr_t)(((struct x_menu_conf1 *)&l_240.p_2c));
                                                                            edi = (uintptr_t)(&g_10350240);
                                                                            ecx = 9u;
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
                                                                            if (zf)
                                                                            {
                                                                                edx = 0u;
                                                                            }
                                                                            else
                                                                            {
                                                                            E_101c321e:;
                                                                                esi = (uintptr_t)(((struct x_menu_conf1 *)&l_240.p_2c));
                                                                                edi = (uintptr_t)(&g_1037c928);
                                                                                ecx = 8u;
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
                                                                                if (zf)
                                                                                {
                                                                                    edx = 0u;
                                                                                }
                                                                                else
                                                                                {
                                                                                E_101c3236:;
                                                                                    esi = (uintptr_t)(((struct x_menu_conf1 *)&l_240.p_2c));
                                                                                    edi = (uintptr_t)(&g_1037cc18);
                                                                                    ecx = 8u;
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
                                                                                    if (zf)
                                                                                    {
                                                                                        edx = 0u;
                                                                                    }
                                                                                    else
                                                                                    {
                                                                                    E_101c324e:;
                                                                                        esi = (uintptr_t)(((struct x_menu_conf1 *)&l_240.p_2c));
                                                                                        edi = (uintptr_t)(&g_1037cc10);
                                                                                        ecx = 8u;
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
                                                                                        if (zf)
                                                                                        {
                                                                                            edx = 0u;
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                        E_101c3266:;
                                                                                            esi = (uintptr_t)(((struct x_menu_conf1 *)&l_240.p_2c));
                                                                                            edi = (uintptr_t)(&g_1037cc04);
                                                                                            ecx = 9u;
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
                                                                                            if (zf)
                                                                                            {
                                                                                                edx = 0u;
                                                                                            }
                                                                                            else
                                                                                            {
                                                                                            E_101c327e:;
                                                                                                esi = (uintptr_t)(((struct x_menu_conf1 *)&l_240.p_2c));
                                                                                                edi = (uintptr_t)(&g_1037cbf4);
                                                                                                ecx = 0xeu;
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
                                                                                                if (zf)
                                                                                                {
                                                                                                    edx = 0u;
                                                                                                }
                                                                                                else
                                                                                                {
                                                                                                E_101c3296:;
                                                                                                    esi = (uintptr_t)(((struct x_menu_conf1 *)&l_240.p_2c));
                                                                                                    edi = (uintptr_t)(&g_1037cbe8);
                                                                                                    ecx = 9u;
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
                                                                                                    if (zf)
                                                                                                    {
                                                                                                        edx = 0u;
                                                                                                    }
                                                                                                    else
                                                                                                    {
                                                                                                    E_101c32ae:;
                                                                                                        t5 = ecx;
                                                                                                        edi = (uintptr_t)(&g_1037cbe4);
                                                                                                        eax = 0u;
                                                                                                        ecx = 0xffffffffu;
                                                                                                        cf = 0u;
                                                                                                        pf = PARITY(0xffu);
                                                                                                        af = 0u;
                                                                                                        zf = 0u;
                                                                                                        sf = 1u;
                                                                                                        of = 0u;
                                                                                                        while ((uint32_t)ecx)
                                                                                                        {
                                                                                                            {
                                                                                                                uint8_t a = (uint8_t)((uint32_t)eax);
                                                                                                                uint8_t b = *((uint8_t *)edi);
                                                                                                                uint8_t r = (uint8_t)(a - b);
                                                                                                                cf = a < b;
                                                                                                                of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                                                                                                                af = (((a ^ b) ^ r) >> 4) & 1u;
                                                                                                                zf = r == 0;
                                                                                                                sf = (r >> 7) & 1u;
                                                                                                                pf = PARITY(r);
                                                                                                            }
                                                                                                            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                                                                                                            ecx--;
                                                                                                            if (zf)
                                                                                                            {
                                                                                                                break;
                                                                                                            }
                                                                                                        }
                                                                                                        t6 = (~((uint32_t)ecx)) - 1u;
                                                                                                        l_258.f_0 = t6;
                                                                                                        l_25c.f_0 = (uintptr_t)(&g_1037cbe4);
                                                                                                        l_260.f_0 = (uintptr_t)(((struct x_menu_conf1 *)&l_240.p_2c));
                                                                                                        *out_eax = (uint32_t)eax;
                                                                                                        *out_ecx = (uintptr_t)(((struct x_menu_conf1 *)&l_240.p_2c));
                                                                                                        *out_edx = 0u;
                                                                                                        t7 = (uint32_t)fn_10312980(((struct x_menu_conf1 *)&l_240.p_2c), (void *)(&g_1037cbe4), t6, in_df);
                                                                                                        t8 = (*out_ecx);
                                                                                                        t9 = (uint32_t)(*out_edx);
                                                                                                        eax = t7;
                                                                                                        ecx = t8;
                                                                                                        edx = t9;
                                                                                                    E_101c32cb:;
                                                                                                        if (eax == 0)
                                                                                                        {
                                                                                                            loc_24c = l_24c.f_0;
                                                                                                            loc_250 = l_250.f_0;
                                                                                                            loc_244 = l_244.f_0;
                                                                                                            loc_254 = l_254.f_0;
                                                                                                        }
                                                                                                        else
                                                                                                        {
                                                                                                        E_101c32d2:;
                                                                                                            edi = (uintptr_t)(&g_1037cbdc);
                                                                                                            eax = 0u;
                                                                                                            ecx = 0xffffffffu;
                                                                                                            cf = 0u;
                                                                                                            pf = PARITY(0u);
                                                                                                            af = 0u;
                                                                                                            zf = 1u;
                                                                                                            sf = 0u;
                                                                                                            of = 0u;
                                                                                                            while ((uint32_t)ecx)
                                                                                                            {
                                                                                                                {
                                                                                                                    uint8_t a = (uint8_t)((uint32_t)eax);
                                                                                                                    uint8_t b = *((uint8_t *)edi);
                                                                                                                    uint8_t r = (uint8_t)(a - b);
                                                                                                                    cf = a < b;
                                                                                                                    of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                                                                                                                    af = (((a ^ b) ^ r) >> 4) & 1u;
                                                                                                                    zf = r == 0;
                                                                                                                    sf = (r >> 7) & 1u;
                                                                                                                    pf = PARITY(r);
                                                                                                                }
                                                                                                                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                                                                                                                ecx--;
                                                                                                                if (zf)
                                                                                                                {
                                                                                                                    break;
                                                                                                                }
                                                                                                            }
                                                                                                            t10 = (~((uint32_t)ecx)) - 1u;
                                                                                                            l_258.f_0 = t10;
                                                                                                            l_25c.f_0 = (uintptr_t)(&g_1037cbdc);
                                                                                                            l_260.f_0 = (uintptr_t)(((struct x_menu_conf1 *)&l_240.p_2c));
                                                                                                            *out_eax = (uint32_t)eax;
                                                                                                            *out_ecx = t10;
                                                                                                            *out_edx = (uintptr_t)(((struct x_menu_conf1 *)&l_240.p_2c));
                                                                                                            t11 = (uint32_t)fn_10312980(((struct x_menu_conf1 *)&l_240.p_2c), (void *)(&g_1037cbdc), t10, in_df);
                                                                                                            t12 = (*out_ecx);
                                                                                                            t13 = (*out_edx);
                                                                                                            eax = t11;
                                                                                                            ecx = t12;
                                                                                                            edx = t13;
                                                                                                        E_101c32f1:;
                                                                                                            if (eax == 0)
                                                                                                            {
                                                                                                                loc_24c = l_24c.f_0;
                                                                                                                loc_250 = l_250.f_0;
                                                                                                                loc_244 = l_244.f_0;
                                                                                                                loc_254 = l_254.f_0;
                                                                                                            }
                                                                                                            else
                                                                                                            {
                                                                                                            E_101c32f8:;
                                                                                                                if (((struct o_101c2fd0_21 *)ebx) == 0)
                                                                                                                {
                                                                                                                    esi = (uintptr_t)((struct o_101c2fd0_21 *)ebx);
                                                                                                                    goto L_101c330e;
                                                                                                                }
                                                                                                                esi = (uintptr_t)((struct o_101c2fd0_21 *)ebx);
                                                                                                            L_101c32fe:;
                                                                                                            E_101c32fe:;
                                                                                                                if (((struct o_101c2fd0_v1140 *)esi)->f_140 == 0)
                                                                                                                {
                                                                                                                    eax = (uintptr_t)((struct o_101c2fd0_v1140 *)esi)->f_140;
                                                                                                                    goto L_101c330e;
                                                                                                                }
                                                                                                                eax = (uintptr_t)((struct o_101c2fd0_v1140 *)esi)->f_140;
                                                                                                            E_101c3308:;
                                                                                                                if (((struct o_101c2fd0_21 *)eax) != 0)
                                                                                                                {
                                                                                                                    esi = (uintptr_t)((struct o_101c2fd0_21 *)eax);
                                                                                                                    goto L_101c32fe;
                                                                                                                }
                                                                                                                esi = (uintptr_t)((struct o_101c2fd0_21 *)eax);
                                                                                                            L_101c330e:;
                                                                                                            E_101c330e:;
                                                                                                                l_258.f_0 = 0x144u;
                                                                                                                *out_eax = eax;
                                                                                                                {
                                                                                                                    l_254.f_0 = l_254.f_0;
                                                                                                                    l_250.f_0 = l_250.f_0;
                                                                                                                    pnx_callee_eax = (*out_eax);
                                                                                                                    *out_edx = edx;
                                                                                                                    t14 = ((struct o_101c2fd0_17 *)(XI_AT(-604) Allocator_Generic(XI_ROOM(0x144u), &pnx_callee_eax, out_ecx, out_edx)));
                                                                                                                }
                                                                                                                t15 = (uint32_t)(*out_edx);
                                                                                                                eax = (uintptr_t)t14;
                                                                                                                edx = t15;
                                                                                                            E_101c3318:;
                                                                                                                if (eax == 0)
                                                                                                                {
                                                                                                                E_101c332f:;
                                                                                                                    eax = 0u;
                                                                                                                }
                                                                                                                else
                                                                                                                {
                                                                                                                E_101c331f:;
                                                                                                                    ((struct o_101c2fd0_v1153 *)eax)->f_2c = (uint8_t)0u;
                                                                                                                    ((struct o_101c2fd0_v1153 *)eax)->f_140 = 0u;
                                                                                                                }
                                                                                                            E_101c3331:;
                                                                                                                if (esi == 0)
                                                                                                                {
                                                                                                                E_101c333d:;
                                                                                                                    ebx = (uintptr_t)((struct o_101c2fd0_17 *)eax);
                                                                                                                }
                                                                                                                else
                                                                                                                {
                                                                                                                E_101c3335:;
                                                                                                                    ((struct o_101c2fd0_v1157 *)esi)->f_140 = eax;
                                                                                                                }
                                                                                                            E_101c333f:;
                                                                                                                esi = (uintptr_t)(&l_240);
                                                                                                                edi = (uintptr_t)((struct o_10001520_v178 *)eax);
                                                                                                                ecx = 0x50u;
                                                                                                                while ((uint32_t)ecx)
                                                                                                                {
                                                                                                                    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                                                                                                                    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                                                                                                                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                                                                                                                    ecx--;
                                                                                                                }
                                                                                                                loc_24c = l_24c.f_0;
                                                                                                                loc_250 = l_250.f_0;
                                                                                                                loc_244 = l_244.f_0;
                                                                                                                loc_254 = l_254.f_0;
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
E_101c334c:;
    l_258.f_0 = (uintptr_t)(&l_240);
    l_25c.f_0 = loc_244;
    *out_eax = (uintptr_t)(&l_240);
    *out_edx = edx;
    t16 = XI_CALL_AT(-596, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)loc_244, (uintptr_t)0u, 2u, (uintptr_t)loc_244, (uintptr_t)(&l_240));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
E_101c3358:;
    if (eax != 0)
    {
        loc_24c = l_24c.f_0;
        loc_250 = l_250.f_0;
        loc_244 = l_244.f_0;
        loc_254 = l_254.f_0;
        goto L_101c3056;
    }
E_101c3360:;
    t19 = l_244.f_0;
    l_258.f_0 = t19;
    *out_ecx = ecx;
    *out_edx = t19;
    XI_CALL_AT(-596, (uintptr_t)g_1032911c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t19);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    ecx = t20;
    edx = t21;
E_101c336b:;
    if (((struct o_101c2fd0_17 *)ebx) != 0)
    {
        eax = (uintptr_t)((struct o_101c2fd0_17 *)ebx);
        esi = (uintptr_t)((struct o_101c2fd0_17 *)ebx);
    E_101c3373:;
    L_101c3381:;
    E_101c3381:;
        l_258.f_0 = arg3;
        l_25c.f_0 = (uint32_t)((uint32_t)eax + 0x2cu);
        *out_edx = edx;
        XI_CALL_AT(-596, (uintptr_t)arg2, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t)eax + 0x2cu), (uintptr_t)arg3);
        t22 = (*out_ecx);
        t23 = (*out_edx);
        ecx = t22;
        edx = t23;
    E_101c3388:;
        t24 = ((struct o_101c2fd0_v1201 *)esi)->f_140;
        if (((struct o_101c2fd0_v1201 *)esi)->f_140 != 0)
        {
            eax = (uintptr_t)t24;
            esi = (uintptr_t)t24;
            goto L_101c3381;
        }
    }
E_101c3397:;
    if (((struct o_101c2fd0_17 *)ebx) == 0)
    {
        goto L_101c33c5;
    }
    eax = 0u;
    esi = (uintptr_t)((struct o_101c2fd0_17 *)ebx);
L_101c339f:;
E_101c339f:;
    if (eax != 0)
    {
    E_101c33a3:;
        l_258.f_0 = eax;
        (XI_AT(-604) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t25 = (uint32_t)(*out_ecx);
        t26 = (*out_edx);
        ecx = t25;
        edx = t26;
    E_101c33a9:;
    }
E_101c33ac:;
    if (((struct o_101c2fd0_v1201 *)esi)->f_140 != 0)
    {
        eax = (uintptr_t)((struct o_101c2fd0_v1201 *)esi);
        esi = (uintptr_t)((struct o_101c2fd0_v1201 *)esi)->f_140;
        goto L_101c339f;
    }
    eax = (uintptr_t)((struct o_101c2fd0_v1201 *)esi);
E_101c33b8:;
    if (eax != 0)
    {
    E_101c33bc:;
        l_258.f_0 = eax;
        (XI_AT(-604) operator_delete(eax, &pnx_callee_eax, out_ecx));
    E_101c33c2:;
    }
L_101c33c5:;
E_101c33c5:;
    *out_ebx = l_248.f_0;
    *out_esi = l_250.f_0;
    *out_edi = l_254.f_0;
    *out_ebp = l_24c.f_0;
    return 1u;
}

#undef fn_10312031
#undef l_100
#undef l_240
#undef l_244
#undef l_248
#undef l_24c
#undef l_250
#undef l_254
#undef l_258
#undef l_25c
#undef l_260

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_scan_user_dirs_for_is_dat(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uint32_t)(uintptr_t)(XI_SP(a20) XiFileImpl_scan_user_dirs_for_is_dat(((a0) == 0x101c2ff8u ? 1u : (a0) == 0x101c300bu ? 2u : (a0) == 0x101c3010u ? 3u : (a0) == 0x101c3022u ? 4u : (a0) == 0x101c3025u ? 5u : (a0) == 0x101c3038u ? 6u : (a0) == 0x101c3041u ? 7u : (a0) == 0x101c304du ? 8u : (a0) == 0x101c3056u ? 9u : (a0) == 0x101c306eu ? 10u : (a0) == 0x101c3086u ? 11u : (a0) == 0x101c309eu ? 12u : (a0) == 0x101c30b6u ? 13u : (a0) == 0x101c30ceu ? 14u : (a0) == 0x101c30e6u ? 15u : (a0) == 0x101c30feu ? 16u : (a0) == 0x101c3116u ? 17u : (a0) == 0x101c312eu ? 18u : (a0) == 0x101c3146u ? 19u : (a0) == 0x101c315eu ? 20u : (a0) == 0x101c3176u ? 21u : (a0) == 0x101c318eu ? 22u : (a0) == 0x101c31a6u ? 23u : (a0) == 0x101c31beu ? 24u : (a0) == 0x101c31d6u ? 25u : (a0) == 0x101c31eeu ? 26u : (a0) == 0x101c3206u ? 27u : (a0) == 0x101c321eu ? 28u : (a0) == 0x101c3236u ? 29u : (a0) == 0x101c324eu ? 30u : (a0) == 0x101c3266u ? 31u : (a0) == 0x101c327eu ? 32u : (a0) == 0x101c3296u ? 33u : (a0) == 0x101c32aeu ? 34u : (a0) == 0x101c32cbu ? 35u : (a0) == 0x101c32d2u ? 36u : (a0) == 0x101c32f1u ? 37u : (a0) == 0x101c32f8u ? 38u : (a0) == 0x101c32feu ? 39u : (a0) == 0x101c3308u ? 40u : (a0) == 0x101c330eu ? 41u : (a0) == 0x101c3318u ? 42u : (a0) == 0x101c331fu ? 43u : (a0) == 0x101c332fu ? 44u : (a0) == 0x101c3331u ? 45u : (a0) == 0x101c3335u ? 46u : (a0) == 0x101c333du ? 47u : (a0) == 0x101c333fu ? 48u : (a0) == 0x101c334cu ? 49u : (a0) == 0x101c3358u ? 50u : (a0) == 0x101c3360u ? 51u : (a0) == 0x101c336bu ? 52u : (a0) == 0x101c3373u ? 53u : (a0) == 0x101c3381u ? 54u : (a0) == 0x101c3388u ? 55u : (a0) == 0x101c3397u ? 56u : (a0) == 0x101c339fu ? 57u : (a0) == 0x101c33a3u ? 58u : (a0) == 0x101c33a9u ? 59u : (a0) == 0x101c33acu ? 60u : (a0) == 0x101c33b8u ? 61u : (a0) == 0x101c33bcu ? 62u : (a0) == 0x101c33c2u ? 63u : (a0) == 0x101c33c5u ? 64u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (a16), (struct o_101c2fd0_17 *)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27))))
