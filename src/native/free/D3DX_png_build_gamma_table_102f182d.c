/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f182d */
#define XI_TYPED
#include "D3DX_png_build_gamma_table_102f182d.h"
#include "D3DX_png_malloc_102f7637.h"
#include "free_CIpow_10312cd0_10312cd0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void D3DX_png_build_gamma_table(uint32_t pnx_entry, uint32_t in_cf, uintptr_t in_eax, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, struct o_102f182d_14 *machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_n23003 *)(uintptr_t)(xi_my + (-44)))
#define l_24 (*(struct o_n23003 *)(uintptr_t)(xi_my + (-36)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_n23003 l_2c;
    struct o_n23003 l_24;
    uintptr_t l_1c;
    uint32_t l_18;
    uint32_t l_14;
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t cf;
    double d1;
    double d10;
    double d16;
    double d2;
    double d24;
    double d25;
    double d29;
    double d30;
    double d46;
    double d5;
    double d50;
    double d51;
    double d9;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uintptr_t loc_1c;
    double loc_24_d;
    double loc_2c_d;
    uint32_t loc_3c;
    uintptr_t loc_40;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    struct o_10004f10_18 *t20;
    uintptr_t t21;
    uint16_t **t22;
    uintptr_t t23;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t3;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint16_t *t37;
    uintptr_t t38;
    uint32_t t39;
    uint32_t t4;
    uint16_t **t40;
    struct o_10001520_v178 *t41;
    struct o_10004f10_18 *t42;
    uintptr_t t43;
    uint16_t **t44;
    uint32_t t45;
    uint32_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    double x0;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_30.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_30.f_0;
            goto E_102f184e;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f185b;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f1870;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f1880;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f1882;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_24_d = l_24.f_0_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f1891;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_24_d = l_24.f_0_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f189d;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_24_d = l_24.f_0_8;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f18ae;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_24_d = l_24.f_0_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f18bf;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_24_d = l_24.f_0_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f18d3;
        case 11:
            eax = (*out_eax);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f18d8;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f18e1;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f18f3;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f18f5;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f1900;
        case 16:
            eax = (*out_eax);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f1904;
        case 17:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f190b;
        case 18:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f1911;
        case 19:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f191b;
        case 20:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f191e;
        case 21:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f1924;
        case 22:
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f192c;
        case 23:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f192f;
        case 24:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f1934;
        case 25:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f1937;
        case 26:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f193c;
        case 27:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f193f;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f196c;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f197c;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_8 = l_8;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f197e;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_24_d = l_24.f_0_8;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f198d;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_24_d = l_24.f_0_8;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f19a4;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_24_d = l_24.f_0_8;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f19a8;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_24_d = l_24.f_0_8;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f19ad;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_24_d = l_24.f_0_8;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f19b4;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_24_d = l_24.f_0_8;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f19ca;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_24_d = l_24.f_0_8;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f19cc;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_24_d = l_24.f_0_8;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_8 = l_8;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f19e7;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_24_d = l_24.f_0_8;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_8 = l_8;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f19ed;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c_d = l_2c.f_0_8;
            loc_24_d = l_24.f_0_8;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f19f0;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c_d = l_2c.f_0_8;
            loc_24_d = l_24.f_0_8;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f1a07;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c_d = l_2c.f_0_8;
            loc_24_d = l_24.f_0_8;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f1a0f;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c_d = l_2c.f_0_8;
            loc_24_d = l_24.f_0_8;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f1a16;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c_d = l_2c.f_0_8;
            loc_24_d = l_24.f_0_8;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f1a30;
        case 45:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c_d = l_2c.f_0_8;
            loc_24_d = l_24.f_0_8;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f1a53;
        case 46:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c_d = l_2c.f_0_8;
            loc_24_d = l_24.f_0_8;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f1a5f;
        case 47:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c_d = l_2c.f_0_8;
            loc_24_d = l_24.f_0_8;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f1a68;
        case 48:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c_d = l_2c.f_0_8;
            loc_24_d = l_24.f_0_8;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f1a75;
        case 49:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c_d = l_2c.f_0_8;
            loc_24_d = l_24.f_0_8;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f1a96;
        case 50:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_24_d = l_24.f_0_8;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f1a9b;
        case 51:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_24_d = l_24.f_0_8;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f1aa3;
        case 52:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_24_d = l_24.f_0_8;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f1ab5;
        case 53:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_24_d = l_24.f_0_8;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f1abc;
        case 54:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_24_d = l_24.f_0_8;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f1ada;
        case 55:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_24_d = l_24.f_0_8;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_8 = l_8;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f1ae4;
        case 56:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_24_d = l_24.f_0_8;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_8 = l_8;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f1aea;
        case 57:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_24_d = l_24.f_0_8;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_8 = l_8;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f1af8;
        case 58:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_24_d = l_24.f_0_8;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f1b09;
        case 59:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_24_d = l_24.f_0_8;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f1b26;
        case 60:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            in_edi = l_38.f_0;
            in_ebx = l_34.f_0;
            in_esi = l_30.f_0;
            loc_2c_d = l_2c.f_0_8;
            loc_24_d = l_24.f_0_8;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_30.f_0;
            goto E_102f1b31;
        case 61:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            in_esi = l_30.f_0;
            loc_2c_d = l_2c.f_0_8;
            loc_24_d = l_24.f_0_8;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_esi = l_30.f_0;
            goto E_102f1b33;
        default:
            break;
    }
    d1 = (double)((struct o_102f182d_16 *)arg_0x4)->f_130;
    if (d1 == g_1032a108)
    {
        edx = in_edx;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, g_1032a108, (*pnx_top), 0u, in_fswx));
        esi = (uintptr_t)((struct o_102f182d_16 *)arg_0x4);
    E_102f184e:;
        if (((struct o_102f182d_v625 *)esi)->f_117 > 8u)
        {
        E_102f18d8:;
            if ((((struct o_102f182d_v626 *)esi)->f_116 & 2u) == 0u)
            {
            E_102f1904:;
                eax = ((struct o_102f182d_v627 *)esi)->f_153;
                edx = in_edx;
            }
            else
            {
            E_102f18e1:;
                if (((int32_t)((struct o_102f182d_v629 *)esi)->f_151) <= ((int32_t)((struct o_102f182d_v629 *)esi)->f_150))
                {
                    eax = ((struct o_102f182d_v629 *)esi)->f_150;
                }
                else
                {
                    edx = ((struct o_102f182d_v629 *)esi)->f_151;
                E_102f18f3:;
                    eax = edx;
                }
            E_102f18f5:;
                if (((int32_t)((struct o_102f182d_v634 *)esi)->f_152) <= ((int32_t)eax))
                {
                    edx = ((struct o_102f182d_v634 *)esi)->f_152;
                }
                else
                {
                    edx = ((struct o_102f182d_v634 *)esi)->f_152;
                E_102f1900:;
                    eax = edx;
                }
            }
        E_102f190b:;
            if (((int32_t)eax) <= 0)
            {
            E_102f191b:;
                loc_8 = 0u;
            }
            else
            {
            E_102f1911:;
                edx = 0x10u - (uint32_t)eax;
                loc_8 = 0x10u - (uint32_t)eax;
            }
        E_102f191e:;
            if ((((struct o_102f0817_0 *)esi)->f_61_1 & 4u) != 0u)
            {
            E_102f1924:;
                if (((int32_t)loc_8) < 5)
                {
                E_102f192c:;
                    loc_8 = 5u;
                }
            }
        E_102f192f:;
            if (((int32_t)loc_8) > 8)
            {
            E_102f1934:;
                loc_8 = 8u;
            }
        E_102f1937:;
            if (((int32_t)loc_8) < 0)
            {
            E_102f193c:;
                loc_8 = 0u;
            }
        E_102f193f:;
            ((struct o_102f182d_v646 *)esi)->f_12c = (uint32_t)((uint8_t)loc_8);
            t15 = 1u << ((8u - loc_8) & 0x1fu);
            d16 = (double)((struct o_102f182d_v646 *)esi)->f_134;
            if (((xi_fsw(d16, g_10340b18, (*pnx_top), 0u, in_fswx) >> 8u) & 0x41u) != 0u)
            {
                ecx = (uintptr_t)(&((struct o_102f182d_v646 *)esi)->f_134);
                ebx = t15;
                loc_14 = 8u - loc_8;
                loc_18 = t15;
            E_102f197c:;
                x0 = 1.0;
            }
            else
            {
                ecx = (uintptr_t)(&((struct o_102f182d_v646 *)esi)->f_134);
                ebx = t15;
                loc_14 = 8u - loc_8;
                loc_18 = t15;
            E_102f196c:;
                x0 = xi_fr(pnx_fcw, g_1032a100 / xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)ecx)->f_0) * ((double)((struct o_102f182d_v660 *)esi)->f_130)));
            }
        E_102f197e:;
            *out_eax = ((uint32_t)ebx) << 2u;
            *out_edx = edx;
            t17 = (uint32_t)(XI_AT(-68) D3DX_png_malloc((struct o_102bc97e_7 *)esi, (void *)XI_NARROW((intptr_t)(int32_t)(((uint32_t)ebx) << 2u)), (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
            t18 = (*out_edx);
            eax = t17;
            edx = t18;
            loc_3c = ((uint32_t)ebx) << 2u;
            loc_24_d = x0;
            loc_40 = esi;
        E_102f198d:;
            t19 = ((struct o_102f182d_v674 *)esi)->f_60_2;
            ((struct o_102f182d_v674 *)esi)->f_144 = eax;
            arg_0x4 = 0u;
            if ((t19 & 0x480u) == 0u)
            {
                ecx = loc_3c;
            E_102f1a9b:;
                if (((int32_t)((uint32_t)ebx)) > 0)
                {
                E_102f1aa3:;
                    t41 = &g_103cd400.a_0[(int32_t)loc_8];
                    eax = (uintptr_t)t41;
                    loc_1c = (uintptr_t)t41;
                L_102f1ab5:;
                E_102f1ab5:;
                    *out_eax = eax;
                    t42 = ((struct o_10004f10_18 *)(XI_AT(-68) D3DX_png_malloc((struct o_102bc97e_7 *)((struct o_102f182d_v684 *)esi), (void *)(intptr_t)0x200u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx)));
                    eax = (uintptr_t)t42;
                    loc_40 = (uintptr_t)((struct o_102f182d_v684 *)esi);
                E_102f1abc:;
                    t43 = arg_0x4;
                    t44 = ((struct o_102f182d_v684 *)esi)->f_144;
                    t44[(int32_t)((uint32_t)t43)] = (uint16_t *)((struct o_10004f10_18 *)eax);
                    t45 = ((*((uint32_t *)loc_1c)) * (uint32_t)t43) >> 4u;
                    ecx = t43;
                    edx = (uintptr_t)t44;
                    ebx = 0u;
                    loc_10 = t45;
                L_102f1ada:;
                E_102f1ada:;
                    if (((int32_t)loc_10) >= 0)
                    {
                        eax = loc_10;
                        x0 = (double)((int32_t)loc_10);
                    }
                    else
                    {
                        eax = loc_10;
                        x0 = (double)((int32_t)loc_10);
                    E_102f1ae4:;
                        x0 = xi_fr(pnx_fcw, x0 + g_103480f8);
                    }
                E_102f1aea:;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    d46 = xi_fr(pnx_fcw, x0 * g_10342dd8);
                    xi_fpush(pnx_st, pnx_top, d46);
                    xi_fpush(pnx_st, pnx_top, loc_24_d);
                    {
                        l_38.f_0 = in_edi;
                        l_34.f_0 = in_ebx;
                        l_30.f_0 = in_esi;
                        l_2c.f_0_4 = l_2c.f_0_4;
                        ((struct o_100013c0_t3 *)((unsigned char *)&l_2c.f_0_8 + 4))->f_0 = ((struct o_100013c0_t3 *)((unsigned char *)&l_2c.f_0_8 + 4))->f_0;
                        l_24.f_0_4 = (uint32_t)cow_dlo(loc_24_d);
                        ((struct o_100013c0_t3 *)((unsigned char *)&l_24.f_0_8 + 4))->f_0 = (uint32_t)cow_dhi(loc_24_d);
                        pnx_callee_eax = (*out_eax);
                        t47 = (uint32_t)free_CIpow_10312cd0(pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax);
                    }
                    t48 = (*out_ecx);
                    t49 = (*out_edx);
                    d50 = xi_fpop(pnx_st, pnx_top);
                    eax = t47;
                    ecx = t48;
                    edx = t49;
                    x0 = d50;
                E_102f1af8:;
                    d51 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * g_10342dd0) + g_1032ab90);
                    xi_fpush(pnx_st, pnx_top, d51);
                    t52 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                    eax = t52;
                E_102f1b09:;
                    t53 = (uintptr_t)((struct o_102f182d_v684 *)esi)->f_144[(int32_t)((uint32_t)arg_0x4)];
                    t54 = arg_0x4;
                    *(uint16_t *)(ebx + t53) = (uint16_t)((uint16_t)eax);
                    if (((int32_t)((uint32_t)ebx + 2u)) < 512)
                    {
                        ecx = t53;
                        edx = t54;
                        ebx = (uint32_t)ebx + 2u;
                        loc_10 = loc_10 + 0x100u;
                        goto L_102f1ada;
                    }
                    ecx = t53;
                    edx = t54;
                E_102f1b26:;
                    arg_0x4 = (uint32_t)arg_0x4 + 1u;
                    if (((int32_t)arg_0x4) < ((int32_t)loc_18))
                    {
                        eax = arg_0x4;
                        goto L_102f1ab5;
                    }
                }
            }
            else
            {
                ecx = loc_3c;
            E_102f19a4:;
                if (((int32_t)((uint32_t)ebx)) > 0)
                {
                E_102f19a8:;
                L_102f19ad:;
                E_102f19ad:;
                    *out_eax = eax;
                    t20 = ((struct o_10004f10_18 *)(XI_AT(-68) D3DX_png_malloc((struct o_102bc97e_7 *)((struct o_102f182d_v684 *)esi), (void *)(intptr_t)0x200u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx)));
                    eax = (uintptr_t)t20;
                    loc_40 = (uintptr_t)((struct o_102f182d_v684 *)esi);
                E_102f19b4:;
                    t21 = arg_0x4;
                    arg_0x4 = (uint32_t)t21 + 1u;
                    t22 = ((struct o_102f182d_v684 *)esi)->f_144;
                    t23 = arg_0x4;
                    t22[(int32_t)((uint32_t)t21)] = (uint16_t *)((struct o_10004f10_18 *)eax);
                    if (((int32_t)t23) < ((int32_t)((uint32_t)ebx)))
                    {
                        ecx = (uintptr_t)t22;
                        edx = t21;
                        goto L_102f19ad;
                    }
                    ecx = (uintptr_t)t22;
                    edx = t21;
                E_102f19ca:;
                }
            E_102f19cc:;
                arg_0x4 = 0u;
                d24 = xi_fr(pnx_fcw, 1.0 / loc_24_d);
                if (((int32_t)(((uint32_t)ebx) << 8u)) >= 0)
                {
                    loc_18 = ((uint32_t)ebx) << 8u;
                    loc_24_d = d24;
                    x0 = (double)((int32_t)(((uint32_t)ebx) << 8u));
                }
                else
                {
                    loc_18 = ((uint32_t)ebx) << 8u;
                    loc_24_d = d24;
                    x0 = (double)((int32_t)(((uint32_t)ebx) << 8u));
                E_102f19e7:;
                    x0 = xi_fr(pnx_fcw, x0 + g_103480f8);
                }
            E_102f19ed:;
                edi = 0u;
                loc_2c_d = x0;
            L_102f19f0:;
            E_102f19f0:;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) + g_1032ab90) * g_10342de0);
                xi_fpush(pnx_st, pnx_top, d25);
                xi_fpush(pnx_st, pnx_top, loc_24_d);
                {
                    l_38.f_0 = in_edi;
                    l_34.f_0 = in_ebx;
                    l_30.f_0 = in_esi;
                    l_2c.f_0_4 = (uint32_t)cow_dlo(loc_2c_d);
                    ((struct o_100013c0_t3 *)((unsigned char *)&l_2c.f_0_8 + 4))->f_0 = (uint32_t)cow_dhi(loc_2c_d);
                    l_24.f_0_4 = (uint32_t)cow_dlo(loc_24_d);
                    ((struct o_100013c0_t3 *)((unsigned char *)&l_24.f_0_8 + 4))->f_0 = (uint32_t)cow_dhi(loc_24_d);
                    pnx_callee_eax = (*out_eax);
                    t26 = (uint32_t)free_CIpow_10312cd0(pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax);
                }
                t27 = (*out_ecx);
                t28 = (*out_edx);
                d29 = xi_fpop(pnx_st, pnx_top);
                eax = t26;
                ecx = t27;
                edx = t28;
                x0 = d29;
            E_102f1a07:;
                *out_ecx = ecx;
                *out_edx = edx;
                d30 = xi_fr(pnx_fcw, x0 * loc_2c_d);
                xi_fpush(pnx_st, pnx_top, d30);
                t31 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                t32 = (*out_ecx);
                t33 = (uint32_t)(*out_edx);
                eax = t31;
                ecx = t32;
                edx = t33;
            E_102f1a0f:;
                if (edi <= (uint32_t)eax)
                {
                    loc_1c = eax;
                E_102f1a16:;
                    t34 = ((uint32_t)((uint8_t)arg_0x4)) << 8u;
                    t35 = t34 | (uint32_t)arg_0x4;
                    t36 = (uint32_t)(((int32_t)0xffu) >> (((loc_8 & 0x1fu) < 0x20u) ? (loc_8 & 0x1fu) : 0x1fu));
                    cf = ((loc_8 & 0x1fu) != 0u) ? (((uint32_t)(((int32_t)0xffu) >> ((((loc_8 & 0x1fu) < 0x20u) ? (loc_8 & 0x1fu) : 0x1fu) - ((loc_8 & 0x1fu) < 0x20u)))) & 1u) : 0u;
                    pf = ((loc_8 & 0x1fu) != 0u) ? PARITY((uint8_t)((uint32_t)(((int32_t)0xffu) >> (((loc_8 & 0x1fu) < 0x20u) ? (loc_8 & 0x1fu) : 0x1fu)))) : PARITY((uint8_t)(t34 | (uint32_t)arg_0x4));
                    zf = ((loc_8 & 0x1fu) != 0u) ? (((uint32_t)(((int32_t)0xffu) >> (((loc_8 & 0x1fu) < 0x20u) ? (loc_8 & 0x1fu) : 0x1fu))) == 0u) : ((t34 | (uint32_t)arg_0x4) == 0u);
                    sf = ((loc_8 & 0x1fu) != 0u) ? (((int32_t)((uint32_t)(((int32_t)0xffu) >> (((loc_8 & 0x1fu) < 0x20u) ? (loc_8 & 0x1fu) : 0x1fu)))) < 0) : (((int32_t)(t34 | (uint32_t)arg_0x4)) < 0);
                    of = 0u;
                    loc_c = t36;
                    loc_10 = t35;
                L_102f1a30:;
                E_102f1a30:;
                    t37 = ((struct o_102f182d_v684 *)esi)->f_144[(int32_t)(loc_c & edi)];
                    t38 = (uintptr_t)((struct o_102f182d_v684 *)esi)->f_144;
                    t37[(int32_t)(edi >> (loc_14 & 0x1fu))] = (uint16_t)((uint16_t)loc_10);
                    if ((edi + 1u) <= (uint32_t)loc_1c)
                    {
                        cf = (edi + 1u) < (uint32_t)loc_1c;
                        pf = PARITY((uint8_t)((edi + 1u) - (uint32_t)loc_1c));
                        zf = edi + 1u == loc_1c;
                        sf = ((int32_t)((edi + 1u) - (uint32_t)loc_1c)) < 0;
                        of = (((edi + 1u) ^ (uint32_t)loc_1c) & ((edi + 1u) ^ ((edi + 1u) - (uint32_t)loc_1c))) >> 0x1fu;
                        edi = edi + 1u;
                        goto L_102f1a30;
                    }
                    eax = (uintptr_t)t37;
                    ecx = (loc_14 & 0xffff0000u) | ((uint16_t)loc_10);
                    edx = t38;
                    edi = edi + 1u;
                }
            E_102f1a53:;
                arg_0x4 = (uint32_t)arg_0x4 + 1u;
                if (((int32_t)arg_0x4) < 256)
                {
                    goto L_102f19f0;
                }
            E_102f1a5f:;
                if (edi < loc_18)
                {
                    cf = edi < loc_18;
                    pf = PARITY((uint8_t)(edi - loc_18));
                    zf = edi == loc_18;
                    sf = ((int32_t)(edi - loc_18)) < 0;
                    of = ((edi ^ loc_18) & (edi ^ (edi - loc_18))) >> 0x1fu;
                E_102f1a68:;
                    t39 = (uint32_t)(((int32_t)0xffu) >> (((loc_8 & 0x1fu) < 0x20u) ? (loc_8 & 0x1fu) : 0x1fu));
                    cf = ((loc_8 & 0x1fu) != 0u) ? (((uint32_t)(((int32_t)0xffu) >> ((((loc_8 & 0x1fu) < 0x20u) ? (loc_8 & 0x1fu) : 0x1fu) - ((loc_8 & 0x1fu) < 0x20u)))) & 1u) : cf;
                    pf = ((loc_8 & 0x1fu) != 0u) ? PARITY((uint8_t)((uint32_t)(((int32_t)0xffu) >> (((loc_8 & 0x1fu) < 0x20u) ? (loc_8 & 0x1fu) : 0x1fu)))) : pf;
                    zf = ((loc_8 & 0x1fu) != 0u) ? (((uint32_t)(((int32_t)0xffu) >> (((loc_8 & 0x1fu) < 0x20u) ? (loc_8 & 0x1fu) : 0x1fu))) == 0u) : zf;
                    sf = ((loc_8 & 0x1fu) != 0u) ? (((int32_t)((uint32_t)(((int32_t)0xffu) >> (((loc_8 & 0x1fu) < 0x20u) ? (loc_8 & 0x1fu) : 0x1fu)))) < 0) : sf;
                    of = ((loc_8 & 0x1fu) != 0u) ? 0u : of;
                    loc_c = t39;
                L_102f1a75:;
                E_102f1a75:;
                    t40 = ((struct o_102f182d_v684 *)esi)->f_144;
                    t40[(int32_t)(loc_c & edi)][(int32_t)(edi >> (loc_14 & 0x1fu))] = (uint16_t)(t40[(int32_t)(loc_c & edi)][(int32_t)(edi >> (loc_14 & 0x1fu))] | 0xffffu);
                    if ((edi + 1u) < loc_18)
                    {
                        cf = (edi + 1u) < loc_18;
                        pf = PARITY((uint8_t)((edi + 1u) - loc_18));
                        zf = (edi + 1u) == loc_18;
                        sf = ((int32_t)((edi + 1u) - loc_18)) < 0;
                        of = (((edi + 1u) ^ loc_18) & ((edi + 1u) ^ ((edi + 1u) - loc_18))) >> 0x1fu;
                        edi = edi + 1u;
                        goto L_102f1a75;
                    }
                    edx = (uintptr_t)t40;
                E_102f1a96:;
                }
            }
        }
        else
        {
        E_102f185b:;
            d2 = (double)((struct o_102f182d_v912 *)esi)->f_134;
            if (((xi_fsw(d2, g_10340b18, (*pnx_top), 0u, in_fswx) >> 8u) & 0x41u) != 0u)
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, g_10340b18, (*pnx_top), 0u, in_fswx));
                ecx = (uintptr_t)(&((struct o_102f182d_v912 *)esi)->f_134);
            E_102f1880:;
                x0 = 1.0;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, g_10340b18, (*pnx_top), 0u, in_fswx));
                ecx = (uintptr_t)(&((struct o_102f182d_v912 *)esi)->f_134);
            E_102f1870:;
                x0 = xi_fr(pnx_fcw, g_1032a100 / xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)ecx)->f_0) * ((double)((struct o_102f182d_v660 *)esi)->f_130)));
            }
        E_102f1882:;
            *out_eax = eax;
            *out_edx = in_edx;
            t3 = (uint32_t)(XI_AT(-68) D3DX_png_malloc((struct o_102bc97e_7 *)esi, (void *)(intptr_t)0x100u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
            t4 = (uint32_t)(*out_edx);
            eax = t3;
            edx = t4;
            loc_24_d = x0;
            loc_40 = esi;
        E_102f1891:;
            arg_0x4 = 0u;
            ((struct o_102f182d_v932 *)esi)->f_138 = eax;
            ecx = 0x100u;
        L_102f189d:;
        E_102f189d:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            d5 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) * g_1033cd88);
            xi_fpush(pnx_st, pnx_top, d5);
            xi_fpush(pnx_st, pnx_top, loc_24_d);
            {
                l_38.f_0 = in_edi;
                l_34.f_0 = in_ebx;
                l_30.f_0 = in_esi;
                l_2c.f_0_4 = l_2c.f_0_4;
                ((struct o_100013c0_t3 *)((unsigned char *)&l_2c.f_0_8 + 4))->f_0 = ((struct o_100013c0_t3 *)((unsigned char *)&l_2c.f_0_8 + 4))->f_0;
                l_24.f_0_4 = (uint32_t)cow_dlo(loc_24_d);
                ((struct o_100013c0_t3 *)((unsigned char *)&l_24.f_0_8 + 4))->f_0 = (uint32_t)cow_dhi(loc_24_d);
                pnx_callee_eax = (*out_eax);
                t6 = (uint32_t)free_CIpow_10312cd0(pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax);
            }
            t7 = (*out_ecx);
            t8 = (*out_edx);
            d9 = xi_fpop(pnx_st, pnx_top);
            eax = t6;
            ecx = t7;
            edx = t8;
            x0 = d9;
        E_102f18ae:;
            d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * g_10342dc8) + g_1032ab90);
            xi_fpush(pnx_st, pnx_top, d10);
            t11 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            eax = t11;
        E_102f18bf:;
            t12 = arg_0x4;
            arg_0x4 = (uint32_t)t12 + 1u;
            t13 = ((struct o_102f182d_v932 *)esi)->f_138;
            t14 = arg_0x4;
            *(uint8_t *)(t12 + t13) = (uint8_t)((uint8_t)eax);
            if (((int32_t)t14) < 256)
            {
                ecx = t13;
                edx = t12;
                goto L_102f189d;
            }
            edx = t12;
        E_102f18d3:;
        }
    E_102f1b31:;
    }
E_102f1b33:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_24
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
#define D3DX_png_build_gamma_table(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (XI_SP(a15) D3DX_png_build_gamma_table(((a0) == 0x102f184eu ? 1u : (a0) == 0x102f185bu ? 2u : (a0) == 0x102f1870u ? 3u : (a0) == 0x102f1880u ? 4u : (a0) == 0x102f1882u ? 5u : (a0) == 0x102f1891u ? 6u : (a0) == 0x102f189du ? 7u : (a0) == 0x102f18aeu ? 8u : (a0) == 0x102f18bfu ? 9u : (a0) == 0x102f18d3u ? 10u : (a0) == 0x102f18d8u ? 11u : (a0) == 0x102f18e1u ? 12u : (a0) == 0x102f18f3u ? 13u : (a0) == 0x102f18f5u ? 14u : (a0) == 0x102f1900u ? 15u : (a0) == 0x102f1904u ? 16u : (a0) == 0x102f190bu ? 17u : (a0) == 0x102f1911u ? 18u : (a0) == 0x102f191bu ? 19u : (a0) == 0x102f191eu ? 20u : (a0) == 0x102f1924u ? 21u : (a0) == 0x102f192cu ? 22u : (a0) == 0x102f192fu ? 23u : (a0) == 0x102f1934u ? 24u : (a0) == 0x102f1937u ? 25u : (a0) == 0x102f193cu ? 26u : (a0) == 0x102f193fu ? 27u : (a0) == 0x102f196cu ? 28u : (a0) == 0x102f197cu ? 29u : (a0) == 0x102f197eu ? 30u : (a0) == 0x102f198du ? 31u : (a0) == 0x102f19a4u ? 32u : (a0) == 0x102f19a8u ? 33u : (a0) == 0x102f19adu ? 34u : (a0) == 0x102f19b4u ? 35u : (a0) == 0x102f19cau ? 36u : (a0) == 0x102f19ccu ? 37u : (a0) == 0x102f19e7u ? 38u : (a0) == 0x102f19edu ? 39u : (a0) == 0x102f19f0u ? 40u : (a0) == 0x102f1a07u ? 41u : (a0) == 0x102f1a0fu ? 42u : (a0) == 0x102f1a16u ? 43u : (a0) == 0x102f1a30u ? 44u : (a0) == 0x102f1a53u ? 45u : (a0) == 0x102f1a5fu ? 46u : (a0) == 0x102f1a68u ? 47u : (a0) == 0x102f1a75u ? 48u : (a0) == 0x102f1a96u ? 49u : (a0) == 0x102f1a9bu ? 50u : (a0) == 0x102f1aa3u ? 51u : (a0) == 0x102f1ab5u ? 52u : (a0) == 0x102f1abcu ? 53u : (a0) == 0x102f1adau ? 54u : (a0) == 0x102f1ae4u ? 55u : (a0) == 0x102f1aeau ? 56u : (a0) == 0x102f1af8u ? 57u : (a0) == 0x102f1b09u ? 58u : (a0) == 0x102f1b26u ? 59u : (a0) == 0x102f1b31u ? 60u : (a0) == 0x102f1b33u ? 61u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (struct o_102f182d_14 *)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a16), (a17), (a18), (a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26)))
