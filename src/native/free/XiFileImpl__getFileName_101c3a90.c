/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c3a90 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiFileImpl__getFileName_101c3a90.h"
#include "fn_10312980_10312980.h"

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
uint32_t XiFileImpl__getFileName(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t arg2, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_144 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-324)))
#define l_140 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-320)))
#define l_13c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-316)))
#define l_138 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_100669d0_v1636 *)(uintptr_t)(xi_my + (-292)))
#define l_120 ((uint8_t *)(uintptr_t)(xi_my + (-288)))
#define l_100 ((uint8_t *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_144;
    struct o_10005a40_v6732 l_140;
    struct o_10005a40_v6732 l_13c;
    struct o_10005a40_v6732 l_138;
    struct o_10005a40_v6146 l_134;
    struct o_10005a40_v6732 l_130;
    struct o_10005a40_v6732 l_12c;
    struct o_10005a40_v6146 l_128;
    struct o_100669d0_v1636 l_124;
    uint8_t l_120[32];
    uint8_t l_100[256];
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_128;
    uintptr_t loc_12c;
    uintptr_t loc_130;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t3;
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
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_130.f_0;
            in_esi = l_12c.f_0;
            *out_edi = l_130.f_0;
            *out_esi = l_12c.f_0;
            goto E_101c3aa6;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_130.f_0;
            in_esi = l_12c.f_0;
            *out_edi = l_130.f_0;
            *out_esi = l_12c.f_0;
            goto E_101c3aa9;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_130.f_0;
            in_esi = l_12c.f_0;
            *out_edi = l_130.f_0;
            *out_esi = l_12c.f_0;
            goto E_101c3ab0;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_130.f_0;
            in_esi = l_12c.f_0;
            in_ebx = l_128.f_0;
            *out_ebx = l_128.f_0;
            *out_edi = l_130.f_0;
            *out_esi = l_12c.f_0;
            goto E_101c3ac1;
        case 5:
            eax = (*out_eax);
            self = (*out_ecx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_130.f_0;
            in_esi = l_12c.f_0;
            *out_edi = l_130.f_0;
            *out_esi = l_12c.f_0;
            goto E_101c3ad0;
        case 6:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_130.f_0;
            in_esi = l_12c.f_0;
            *out_edi = l_130.f_0;
            *out_esi = l_12c.f_0;
            goto E_101c3b02;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_130.f_0;
            in_esi = l_12c.f_0;
            in_ebx = l_128.f_0;
            *out_ebx = l_128.f_0;
            *out_edi = l_130.f_0;
            *out_esi = l_12c.f_0;
            goto E_101c3b13;
        case 8:
            eax = (*out_eax);
            self = (*out_ecx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_130.f_0;
            in_esi = l_12c.f_0;
            *out_edi = l_130.f_0;
            *out_esi = l_12c.f_0;
            goto E_101c3b22;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_130.f_0;
            in_esi = l_12c.f_0;
            in_ebx = l_128.f_0;
            *out_ebx = l_128.f_0;
            *out_edi = l_130.f_0;
            *out_esi = l_12c.f_0;
            goto E_101c3b3f;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_130.f_0;
            in_esi = l_12c.f_0;
            *out_edi = l_130.f_0;
            *out_esi = l_12c.f_0;
            goto E_101c3b4e;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_130.f_0;
            in_esi = l_12c.f_0;
            *out_edi = l_130.f_0;
            *out_esi = l_12c.f_0;
            goto E_101c3b53;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_130.f_0;
            in_esi = l_12c.f_0;
            *out_edi = l_130.f_0;
            *out_esi = l_12c.f_0;
            goto E_101c3b78;
        case 13:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_130.f_0;
            in_esi = l_12c.f_0;
            *out_edi = l_130.f_0;
            *out_esi = l_12c.f_0;
            goto E_101c3ba8;
        case 14:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = l_134.f_0;
            in_edi = l_130.f_0;
            in_esi = l_12c.f_0;
            in_ebx = l_128.f_0;
            *out_ebp = l_134.f_0;
            *out_ebx = l_128.f_0;
            *out_edi = l_130.f_0;
            *out_esi = l_12c.f_0;
            goto E_101c3bbe;
        case 15:
            eax = (*out_eax);
            self = (*out_ecx);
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
            in_ebp = l_134.f_0;
            in_edi = l_130.f_0;
            in_esi = l_12c.f_0;
            in_ebx = l_128.f_0;
            *out_ebp = l_134.f_0;
            *out_ebx = l_128.f_0;
            *out_edi = l_130.f_0;
            *out_esi = l_12c.f_0;
            goto E_101c3bc5;
        case 16:
            eax = (*out_eax);
            self = (*out_ecx);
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
            in_ebp = l_134.f_0;
            in_edi = l_130.f_0;
            in_esi = l_12c.f_0;
            in_ebx = l_128.f_0;
            *out_ebp = l_134.f_0;
            *out_ebx = l_128.f_0;
            *out_edi = l_130.f_0;
            *out_esi = l_12c.f_0;
            goto E_101c3bc9;
        case 17:
            eax = (*out_eax);
            self = (*out_ecx);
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
            in_ebp = l_134.f_0;
            in_edi = l_130.f_0;
            in_esi = l_12c.f_0;
            in_ebx = l_128.f_0;
            *out_ebp = l_134.f_0;
            *out_ebx = l_128.f_0;
            *out_edi = l_130.f_0;
            *out_esi = l_12c.f_0;
            goto E_101c3bce;
        case 18:
            eax = (*out_eax);
            self = (*out_ecx);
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
            in_ebp = l_134.f_0;
            in_edi = l_130.f_0;
            in_esi = l_12c.f_0;
            in_ebx = l_128.f_0;
            *out_ebp = l_134.f_0;
            *out_ebx = l_128.f_0;
            *out_edi = l_130.f_0;
            *out_esi = l_12c.f_0;
            goto E_101c3bdb;
        case 19:
            eax = (*out_eax);
            self = (*out_ecx);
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
            in_ebp = l_134.f_0;
            in_edi = l_130.f_0;
            in_esi = l_12c.f_0;
            in_ebx = l_128.f_0;
            *out_ebp = l_134.f_0;
            *out_ebx = l_128.f_0;
            *out_edi = l_130.f_0;
            *out_esi = l_12c.f_0;
            goto E_101c3be2;
        case 20:
            eax = (*out_eax);
            self = (*out_ecx);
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
            in_ebp = l_134.f_0;
            in_edi = l_130.f_0;
            in_esi = l_12c.f_0;
            in_ebx = l_128.f_0;
            *out_ebp = l_134.f_0;
            *out_ebx = l_128.f_0;
            *out_edi = l_130.f_0;
            *out_esi = l_12c.f_0;
            goto E_101c3be7;
        case 21:
            eax = (*out_eax);
            self = (*out_ecx);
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
            in_ebp = l_134.f_0;
            in_edi = l_130.f_0;
            in_esi = l_12c.f_0;
            in_ebx = l_128.f_0;
            *out_ebp = l_134.f_0;
            *out_ebx = l_128.f_0;
            *out_edi = l_130.f_0;
            *out_esi = l_12c.f_0;
            goto E_101c3bfb;
        case 22:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_130.f_0;
            in_esi = l_12c.f_0;
            in_ebx = l_128.f_0;
            *out_ebx = l_128.f_0;
            *out_edi = l_130.f_0;
            *out_esi = l_12c.f_0;
            goto E_101c3c05;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_130.f_0;
            in_esi = l_12c.f_0;
            in_ebx = l_128.f_0;
            *out_ebx = l_128.f_0;
            *out_edi = l_130.f_0;
            *out_esi = l_12c.f_0;
            goto E_101c3c09;
        case 24:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_130.f_0;
            in_esi = l_12c.f_0;
            in_ebx = l_128.f_0;
            *out_ebx = l_128.f_0;
            *out_edi = l_130.f_0;
            *out_esi = l_12c.f_0;
            goto E_101c3c18;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_130.f_0;
            in_esi = l_12c.f_0;
            in_ebx = l_128.f_0;
            *out_ebx = l_128.f_0;
            *out_edi = l_130.f_0;
            *out_esi = l_12c.f_0;
            goto E_101c3c1a;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_130.f_0;
            in_esi = l_12c.f_0;
            in_ebx = l_128.f_0;
            *out_ebx = l_128.f_0;
            *out_edi = l_130.f_0;
            *out_esi = l_12c.f_0;
            goto E_101c3c29;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_130.f_0;
            in_esi = l_12c.f_0;
            in_ebx = l_128.f_0;
            *out_ebx = l_128.f_0;
            *out_edi = l_130.f_0;
            *out_esi = l_12c.f_0;
            goto E_101c3c3e;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c3c52;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c3c7e;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c3c85;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c3c8a;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c3c9d;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c3c9f;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c3cb3;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_130 = l_130.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_101c3ccf;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_130 = l_130.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_101c3cd3;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_130 = l_130.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_101c3cde;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_130 = l_130.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_101c3ce8;
        default:
            break;
    }
    l_128.f_0 = in_ebx;
    l_12c.f_0 = in_esi;
    l_130.f_0 = in_edi;
    if (((struct o_101c3a90_1 *)self)->f_4 == 0)
    {
        goto L_101c3ba8;
    }
    eax = ((struct o_101c3a90_1 *)self)->f_4;
E_101c3aa6:;
    if (eax == 1u)
    {
        goto L_101c3b02;
    }
    eax = (uint32_t)eax - 1u;
E_101c3aa9:;
    if (eax != 1u)
    {
        edx = in_edx;
        loc_128 = in_ebx;
        loc_12c = in_esi;
        loc_130 = in_edi;
        goto L_101c3ce8;
    }
E_101c3ab0:;
    if (((int32_t)arg1) < ((int32_t)((struct o_101c3a90_1 *)self)->f_c8))
    {
        goto L_101c3ad0;
    }
    eax = ((struct o_101c3a90_1 *)self)->f_c8;
E_101c3ac1:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = arg1;
    return 0xffffffffu;
L_101c3ad0:;
E_101c3ad0:;
    t1 = xi_divu(((struct o_101c3a90_1 *)self)->f_c4[(int32_t)((uint32_t)arg1)], 0x1eu);
    t2 = xi_modu(((struct o_101c3a90_1 *)self)->f_c4[(int32_t)((uint32_t)arg1)], 0x1eu);
    l_134.f_0 = t2;
    l_138.f_0 = t1;
    l_13c.f_0 = (uintptr_t)(&g_1037cd10);
    l_140.f_0 = (uintptr_t)(l_100);
    *out_ecx = 0x1eu;
    {
        l_138.f_0 = t1;
        l_134.f_0 = t2;
        l_130.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-324, 0x0u, (*out_ecx), (uintptr_t)(l_100), (uintptr_t)(&g_1037cd10), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(l_100), (uintptr_t)(&g_1037cd10)));
    }
    t3 = (*out_ecx);
    ecx = t3;
    esi = (uintptr_t)(l_100);
    loc_128 = in_ebx;
    loc_12c = in_esi;
    loc_130 = in_edi;
L_101c3cd3:;
E_101c3cd3:;
    eax = esi;
    edx = (uint32_t)arg2 - (uint32_t)esi;
L_101c3cde:;
E_101c3cde:;
    t21 = ((struct o_10067cd0_v13 *)eax)->f_0_1;
    *(uint8_t *)((unsigned char *)((struct o_10067cd0_v13 *)eax) + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5)) = (uint8_t)((uint8_t)t21);
    if (((uint8_t)t21) != 0u)
    {
        eax = (uintptr_t)(((unsigned char *)((struct o_10067cd0_v13 *)eax) + 1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t21;
        goto L_101c3cde;
    }
L_101c3ce8:;
E_101c3ce8:;
    *out_ebx = loc_128;
    *out_esi = loc_12c;
    *out_edi = loc_130;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 1u;
L_101c3b02:;
E_101c3b02:;
    if (((int32_t)arg1) < ((int32_t)((struct o_101c3a90_1 *)self)->f_c8))
    {
        goto L_101c3b22;
    }
    eax = ((struct o_101c3a90_1 *)self)->f_c8;
E_101c3b13:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = arg1;
    return 0xffffffffu;
L_101c3b22:;
E_101c3b22:;
    t4 = ((struct o_101c3a90_1 *)self)->f_c4[(int32_t)((uint32_t)arg1)];
    t5 = ((struct o_101c3a90_1 *)self)->f_bc;
    t6 = ((uint8_t *)((struct o_101c3a90_1 *)self)->f_bc)[(int32_t)((uint32_t)arg1)];
    l_124.f_0_1 = (uint8_t)((uint8_t)t6);
    if (((uint8_t)t6) != 0u)
    {
        eax = t4;
        ecx = ((uint32_t)t5 & 0xffffff00u) | t6;
        goto L_101c3b4e;
    }
    eax = t4;
E_101c3b3f:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = arg1;
    return 0xffffffffu;
L_101c3b4e:;
E_101c3b4e:;
    if (((uint8_t)ecx) != 1u)
    {
    E_101c3b78:;
        l_134.f_0 = (uint32_t)((uint32_t)eax & 0x7fu);
        l_138.f_0 = (uint32_t)((uint32_t)eax >> 7u);
        t8 = (uint8_t)l_124.f_0_4;
        l_13c.f_0 = t8;
        l_140.f_0 = (uintptr_t)(&g_1037ccec);
        l_144.f_0 = (uintptr_t)(l_100);
        *out_ecx = (uint32_t)eax & 0x7fu;
        {
            l_13c.f_0 = t8;
            l_138.f_0 = (uint32_t)((uint32_t)eax >> 7u);
            l_134.f_0 = (uint32_t)((uint32_t)eax & 0x7fu);
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-328, 0x0u, (*out_ecx), (uintptr_t)(l_100), (uintptr_t)(&g_1037ccec), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(l_100), (uintptr_t)(&g_1037ccec)));
        }
        t9 = (*out_ecx);
        ecx = t9;
        esi = (uintptr_t)(l_100);
        loc_128 = in_ebx;
        loc_12c = in_esi;
        loc_130 = in_edi;
    }
    else
    {
    E_101c3b53:;
        l_134.f_0 = (uint32_t)((uint32_t)eax & 0x7fu);
        l_138.f_0 = (uint32_t)((uint32_t)eax >> 7u);
        l_13c.f_0 = (uintptr_t)(&g_1037cd00);
        l_140.f_0 = (uintptr_t)(l_100);
        *out_ecx = ecx;
        {
            l_138.f_0 = (uint32_t)((uint32_t)eax >> 7u);
            l_134.f_0 = (uint32_t)((uint32_t)eax & 0x7fu);
            l_130.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-324, 0x0u, (*out_ecx), (uintptr_t)(l_100), (uintptr_t)(&g_1037cd00), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(l_100), (uintptr_t)(&g_1037cd00)));
        }
        t7 = (*out_ecx);
        ecx = t7;
        esi = (uintptr_t)(l_100);
        loc_128 = in_ebx;
        loc_12c = in_esi;
        loc_130 = in_edi;
    }
    goto L_101c3cd3;
L_101c3ba8:;
E_101c3ba8:;
    t10 = ((struct o_101c3a90_1 *)self)->f_80;
    l_124.f_0_1 = (uint8_t)0u;
    l_134.f_0 = in_ebp;
    if (t10 == 0)
    {
        eax = l_124.f_0_4;
        edx = in_edx;
        ebx = (uint32_t)in_ebx & 0xffffff00u;
        esi = 0u;
        edi = t10;
    }
    else
    {
        eax = l_124.f_0_4;
        edi = t10;
    E_101c3bbe:;
        edx = in_edx;
        ebx = (uint32_t)in_ebx & 0xffffff00u;
        esi = 0u;
    L_101c3bc5:;
    E_101c3bc5:;
        if (((uint8_t)ebx) != 0u)
        {
            goto L_101c3bfb;
        }
    E_101c3bc9:;
        if ((uint32_t)((struct o_101c3a90_1 *)self)->f_44 > (uint32_t)arg1)
        {
        E_101c3bce:;
            if (((struct o_101c3a90_1 *)self)->a_c[(uint8_t)eax] != 0)
            {
                eax = (uintptr_t)((struct o_101c3a90_1 *)self)->a_c[(uint8_t)eax];
            E_101c3bdb:;
                if (((struct o_101c2700_v48 *)eax)->a_0[(int32_t)((uint32_t)arg1)].f_0 != 0u)
                {
                    edx = ((struct o_101c2700_v48 *)eax)->a_0[(int32_t)((uint32_t)arg1)].f_0;
                E_101c3be2:;
                    ebx = ((uint32_t)ebx & 0xffffff00u) | 1u;
                    esi = (uint32_t)eax + (uint32_t)edx;
                }
            }
        }
    E_101c3be7:;
        l_124.f_0_1 = (uint8_t)((uint8_t)(l_124.f_0_1 + 1u));
        t11 = l_124.f_0_4;
        if (((uint8_t)t11) < (uint32_t)edi)
        {
            eax = t11;
            edx = (uint8_t)t11;
            goto L_101c3bc5;
        }
        eax = t11;
        edx = (uint8_t)t11;
    }
L_101c3bfb:;
E_101c3bfb:;
    if ((uint8_t)eax != edi)
    {
        goto L_101c3c18;
    }
    eax = (uint8_t)eax;
E_101c3c05:;
    if (((uint8_t)ebx) != 0u)
    {
        goto L_101c3c18;
    }
E_101c3c09:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0xffffffffu;
L_101c3c18:;
E_101c3c18:;
    eax = 0u;
    ecx = self;
L_101c3c1a:;
E_101c3c1a:;
    t12 = g_1037ccdc[(int32_t)((uint32_t)eax)];
    l_120[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)t12);
    if (((uint8_t)t12) != 0u)
    {
        eax = (uint32_t)eax + 1u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t12;
        goto L_101c3c1a;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t12;
E_101c3c29:;
    edi = esi;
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
            uint8_t a = (uint8_t)eax;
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
    if (((~((uint32_t)ecx)) - 1u) < 0xdu)
    {
        ecx = (~((uint32_t)ecx)) - 1u;
        loc_128 = in_ebx;
        loc_12c = in_esi;
        loc_130 = in_edi;
        goto L_101c3ccf;
    }
    ecx = (~((uint32_t)ecx)) - 1u;
E_101c3c3e:;
    l_134.f_0 = 0x11u;
    l_138.f_0 = (uintptr_t)(&g_1037ccc8);
    l_13c.f_0 = esi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t13 = (uint32_t)fn_10312980((struct x_menu_conf1 *)esi, (void *)(&g_1037ccc8), 0x11u, in_df);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (t13 != 0u)
    {
        eax = t13;
        edx = t15;
        goto L_101c3c9f;
    }
    ecx = t14;
    edx = t15;
E_101c3c52:;
    l_134.f_0 = (uint32_t)((uint32_t)esi + 0x11u);
    l_138.f_0 = (uintptr_t)(&g_1037ccc0);
    l_13c.f_0 = (uintptr_t)(l_100);
    *out_ebx = ebx;
    *out_ecx = ecx;
    {
        l_134.f_0 = (uint32_t)((uint32_t)esi + 0x11u);
        l_130.f_0 = l_130.f_0;
        l_12c.f_0 = l_12c.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-320, 0x0u, (*out_ecx), (uintptr_t)(l_100), (uintptr_t)(&g_1037ccc0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(l_100), (uintptr_t)(&g_1037ccc0)));
    }
    t16 = (uint32_t)(*out_ecx);
    edi = (uintptr_t)(l_100);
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
    if ((~((uint32_t)ecx)) == 1u)
    {
        ecx = (~((uint32_t)ecx)) - 1u;
        esi = (uintptr_t)(l_100);
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
        loc_130 = l_130.f_0;
        goto L_101c3cd3;
    }
    ecx = (~((uint32_t)ecx)) - 1u;
    edx = 0u;
L_101c3c7e:;
E_101c3c7e:;
    if (l_100[(int32_t)((uint32_t)edx)] == 0x2fu)
    {
    E_101c3c85:;
        l_100[(int32_t)((uint32_t)edx)] = (uint8_t)0x5cu;
    }
E_101c3c8a:;
    edi = (uintptr_t)(l_100);
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY((uint8_t)((uint32_t)edx + 1u));
    af = (((uint32_t)edx ^ ((uint32_t)edx + 1u)) >> 4u) & 1u;
    zf = ((uint32_t)edx + 1u) == 0u;
    sf = ((int32_t)((uint32_t)edx + 1u)) < 0;
    of = ((uint32_t)edx + 1u) == 0x80000000u;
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
    if (((uint32_t)edx + 1u) < ((~((uint32_t)ecx)) - 1u))
    {
        ecx = (~((uint32_t)ecx)) - 1u;
        edx = (uint32_t)edx + 1u;
        goto L_101c3c7e;
    }
    ecx = (~((uint32_t)ecx)) - 1u;
E_101c3c9d:;
    esi = (uintptr_t)(l_100);
    loc_128 = l_128.f_0;
    loc_12c = l_12c.f_0;
    loc_130 = l_130.f_0;
    goto L_101c3cd3;
L_101c3c9f:;
E_101c3c9f:;
    l_134.f_0 = 0xdu;
    l_138.f_0 = (uintptr_t)(l_120);
    l_13c.f_0 = esi;
    *out_eax = eax;
    *out_ecx = (uintptr_t)(l_120);
    *out_edx = edx;
    t17 = (uint32_t)fn_10312980((struct x_menu_conf1 *)esi, (void *)(l_120), 0xdu, in_df);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (t17 != 0u)
    {
        ecx = t18;
        edx = t19;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
        loc_130 = l_130.f_0;
        goto L_101c3ccf;
    }
    eax = t17;
    ecx = t18;
E_101c3cb3:;
    l_134.f_0 = (uint32_t)((uint32_t)esi + 0xdu);
    l_138.f_0 = (uintptr_t)(&g_1037ccc0);
    l_13c.f_0 = (uintptr_t)(l_100);
    *out_ebx = ebx;
    *out_ecx = ecx;
    {
        l_134.f_0 = (uint32_t)((uint32_t)esi + 0xdu);
        l_130.f_0 = l_130.f_0;
        l_12c.f_0 = l_12c.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-320, 0x0u, (*out_ecx), (uintptr_t)(l_100), (uintptr_t)(&g_1037ccc0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(l_100), (uintptr_t)(&g_1037ccc0)));
    }
    t20 = (*out_ecx);
    ecx = t20;
    esi = (uintptr_t)(l_100);
    loc_128 = l_128.f_0;
    loc_12c = l_12c.f_0;
    loc_130 = l_130.f_0;
    goto L_101c3cd3;
L_101c3ccf:;
E_101c3ccf:;
    if (esi == 0)
    {
        goto L_101c3ce8;
    }
    goto L_101c3cd3;
    return 0u;
}

#undef fn_10312031
#undef l_100
#undef l_120
#undef l_124
#undef l_128
#undef l_12c
#undef l_130
#undef l_134
#undef l_138
#undef l_13c
#undef l_140
#undef l_144

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl__getFileName(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) (XI_SP(a20) XiFileImpl__getFileName(((a0) == 0x101c3aa6u ? 1u : (a0) == 0x101c3aa9u ? 2u : (a0) == 0x101c3ab0u ? 3u : (a0) == 0x101c3ac1u ? 4u : (a0) == 0x101c3ad0u ? 5u : (a0) == 0x101c3b02u ? 6u : (a0) == 0x101c3b13u ? 7u : (a0) == 0x101c3b22u ? 8u : (a0) == 0x101c3b3fu ? 9u : (a0) == 0x101c3b4eu ? 10u : (a0) == 0x101c3b53u ? 11u : (a0) == 0x101c3b78u ? 12u : (a0) == 0x101c3ba8u ? 13u : (a0) == 0x101c3bbeu ? 14u : (a0) == 0x101c3bc5u ? 15u : (a0) == 0x101c3bc9u ? 16u : (a0) == 0x101c3bceu ? 17u : (a0) == 0x101c3bdbu ? 18u : (a0) == 0x101c3be2u ? 19u : (a0) == 0x101c3be7u ? 20u : (a0) == 0x101c3bfbu ? 21u : (a0) == 0x101c3c05u ? 22u : (a0) == 0x101c3c09u ? 23u : (a0) == 0x101c3c18u ? 24u : (a0) == 0x101c3c1au ? 25u : (a0) == 0x101c3c29u ? 26u : (a0) == 0x101c3c3eu ? 27u : (a0) == 0x101c3c52u ? 28u : (a0) == 0x101c3c7eu ? 29u : (a0) == 0x101c3c85u ? 30u : (a0) == 0x101c3c8au ? 31u : (a0) == 0x101c3c9du ? 32u : (a0) == 0x101c3c9fu ? 33u : (a0) == 0x101c3cb3u ? 34u : (a0) == 0x101c3ccfu ? 35u : (a0) == 0x101c3cd3u ? 36u : (a0) == 0x101c3cdeu ? 37u : (a0) == 0x101c3ce8u ? 38u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27)))
