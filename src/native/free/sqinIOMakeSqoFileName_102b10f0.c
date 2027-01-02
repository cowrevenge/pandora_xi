/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b10f0 */
#define XI_TYPED
#include "sqinIOMakeSqoFileName_102b10f0.h"
#include "fn_10311ef0_10311ef0.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sqinIOSaveInfluenceFile_102b2340.h"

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
void sqinIOMakeSqoFileName(uint32_t pnx_entry, struct o_102b10f0_1 *arg1, struct o_102b0e20_v167 *arg2, uintptr_t arg3, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_102b0e20_v167 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_102b0e20_v167 **)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_102b0e20_v167 *l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    uint32_t l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uint32_t af;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    struct o_10001520_v178 *t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    struct o_100091b0_v1018 *t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102b1116;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b114a;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1157;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1161;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b116c;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1173;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b118b;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b119b;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b11b0;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b11bd;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b11c7;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b11db;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1227;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102b1237;
        default:
            break;
    }
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    t1 = (uint32_t)arg3 + arg1->f_1c->f_28;
    l_1c.f_0 = t1;
    l_20 = (struct o_102b0e20_v167 *)(&g_10352ff0);
    l_24.f_0 = (uintptr_t)(&l_c);
    *out_ebx = arg3;
    *out_ecx = (uintptr_t)arg1->f_1c;
    t2 = (uintptr_t)arg1->f_1c;
    {
        l_1c.f_0 = t1;
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-40, 0x0u, (*out_ecx), (uintptr_t)(&l_c), (uintptr_t)(&g_10352ff0), reg_ebp, (uintptr_t)((struct x_menu_conf1 *)(*out_edx)), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_c), (uintptr_t)(&g_10352ff0)));
    }
    t3 = (*out_ecx);
    ecx = t3;
E_102b1116:;
    l_28.f_0 = 0xf0u;
    edi = (uintptr_t)g_109aebdc;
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
    t4 = (~((uint32_t)ecx)) - 1u;
    edi = (uintptr_t)(&l_c);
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
    l_2c.f_0 = (uintptr_t)(&g_103bf904);
    t5 = (t4 + (~((uint32_t)ecx))) + 1u;
    l_30.f_0 = t5;
    l_34.f_0 = 1u;
    *out_eax = (uint32_t)eax;
    {
        l_24.f_0 = (uintptr_t)(&l_c);
        l_20 = (struct o_102b0e20_v167 *)(&g_10352ff0);
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t6 = (XI_AT(-56) sqMemPoolAlloc(0u, 0xf0u, 1u, t5, (uintptr_t)(&g_103bf904), in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t6;
    esi = t5;
E_102b114a:;
    ecx = (uintptr_t)g_109aebdc;
    edx = (uintptr_t)((struct o_102b0e20_v167 *)eax);
    ebx = (uintptr_t)((struct o_102b0e20_v167 *)eax);
L_102b1157:;
E_102b1157:;
    t7 = *((uint8_t *)ecx);
    *((uint8_t *)edx) = (uint8_t)((uint8_t)t7);
    if (((uint8_t)t7) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t7;
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        goto L_102b1157;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | t7;
    ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
    edx = (uintptr_t)(((uint8_t *)edx) + (1));
E_102b1161:;
    l_1c.f_0 = (uintptr_t)(&g_103bf9b4);
    l_20 = ((struct o_102b0e20_v167 *)ebx);
    *out_ecx = ecx;
    {
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        l_c = l_c;
        l_8.f_0 = l_8.f_0;
        t8 = ((struct o_100091b0_v1018 *)(XI_AT(-36) fn_10311ef0(0u, (struct x_menu_conf1 *)((struct o_102b0e20_v167 *)ebx), (struct o_101cf110_v258 *)(&g_103bf9b4), eax, (struct x_menu_conf1 *)(*out_edi), edx, (struct x_menu_conf1 *)(*out_esi), eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = (uintptr_t)t8;
    ecx = t9;
    edx = t10;
E_102b116c:;
    if (eax == 0)
    {
    E_102b118b:;
        l_1c.f_0 = 0xf9u;
        l_20 = (struct o_102b0e20_v167 *)(&g_103bf904);
        l_24.f_0 = ebx;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t11 = (uint32_t)(XI_AT(-40) sqMemFree(ebx, (uintptr_t)(&g_103bf904), 0xf9u, in_df, &pnx_callee_eax, out_ecx, out_edx));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        eax = t11;
        ecx = t12;
        edx = t13;
    E_102b119b:;
        l_28.f_0 = 0xfau;
        l_2c.f_0 = (uintptr_t)(&g_103bf904);
        l_30.f_0 = (uint32_t)((uint32_t)esi + 5u);
        l_34.f_0 = 1u;
        *out_eax = eax;
        {
            l_24.f_0 = l_24.f_0;
            l_20 = (struct o_102b0e20_v167 *)(&g_103bf904);
            l_1c.f_0 = 0xf9u;
            l_18.f_0 = l_18.f_0;
            l_14.f_0 = l_14.f_0;
            pnx_callee_eax = (*out_eax);
            t14 = (XI_AT(-56) sqMemPoolAlloc(0u, 0xfau, 1u, (uint32_t)esi + 5u, (uintptr_t)(&g_103bf904), in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        eax = t14;
    E_102b11b0:;
        ecx = (uintptr_t)g_109aebdc;
        edx = (uintptr_t)((struct x_XiDateTime *)eax);
        ebx = (uintptr_t)((struct x_XiDateTime *)eax);
    L_102b11bd:;
    E_102b11bd:;
        t15 = *((uint8_t *)ecx);
        *((uint8_t *)edx) = (uint8_t)((uint8_t)t15);
        if (((uint8_t)t15) != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | t15;
            ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
            edx = (uintptr_t)(((uint8_t *)edx) + (1));
            goto L_102b11bd;
        }
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
    E_102b11c7:;
        t16 = g_10353e04.f_0_2;
        edi = (uintptr_t)((struct o_100091b0_v1018 *)ebx);
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx)
        {
            {
                uint8_t a = (uint8_t)((uint32_t)eax);
                uint8_t b = ((struct o_102b10f0_v313 *)edi)->f_0_1;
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
        *((uint16_t *)((unsigned char *)((struct o_102b10f0_v313 *)edi) - 1)) = (uint16_t)((uint16_t)t16);
    }
    else
    {
    E_102b1173:;
        ((struct o_100091b0_v1021 *)eax)->f_0_1 = (uint8_t)0u;
        edi = (uintptr_t)((struct o_100091b0_v1018 *)ebx);
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx)
        {
            {
                uint8_t a = (uint8_t)((uint32_t)eax);
                uint8_t b = ((struct o_102b10f0_v324 *)edi)->f_0_1;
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
        *((uint16_t *)((unsigned char *)((struct o_102b10f0_v324 *)edi) - 1)) = (uint16_t)g_10353e04.f_0_2;
    }
E_102b11db:;
    l_1c.f_0 = (uintptr_t)((struct x_XiDateTime *)ebx);
    t17 = ecx;
    edi = (uintptr_t)(&l_c);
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
    t18 = (struct o_10001520_v178 *)XI_NARROW((uint32_t)edi - (~((uint32_t)ecx)));
    t19 = (uint32_t)ecx;
    edi = (uintptr_t)((struct x_XiDateTime *)ebx);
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
            uint8_t b = ((struct o_100091b0_v1021 *)edi)->f_0_1;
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
    t20 = edi;
    esi = (uintptr_t)t18;
    edi = (uint32_t)t20 - 1u;
    ecx = (~t19) >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_20 = arg2;
    ecx = (~t19) & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t21 = (uint32_t)ecx;
    edi = (uintptr_t)((struct x_XiDateTime *)ebx);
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
            uint8_t b = ((struct o_102b10f0_v376 *)edi)->f_0_1;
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
    t22 = g_103bf9b4;
    ((struct o_10005a40_v6732 *)((unsigned char *)((struct o_102b10f0_v376 *)edi) - 1))->f_0 = t22;
    t23 = g_103bf9b8;
    ((struct o_102b10f0_v376 *)edi)->f_3_1 = (uint8_t)((uint8_t)t23);
    *out_eax = t22;
    *out_edx = (uintptr_t)arg2;
    {
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        t24 = ((XI_AT(-36) sqinIOSaveInfluenceFile((void *)XI_NARROW((((uint32_t)ecx) & 0xffffff00u) | t23), (struct o_102b2340_1 *)l_20, l_1c.f_0, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    }
    t25 = (*out_ecx);
    t26 = (*out_edx);
    eax = t24;
    ecx = t25;
    edx = t26;
E_102b1227:;
    l_24.f_0 = 0x101u;
    l_28.f_0 = (uintptr_t)(&g_103bf904);
    l_2c.f_0 = ebx;
    (XI_AT(-48) sqMemFree(ebx, (uintptr_t)(&g_103bf904), 0x101u, in_df, &pnx_callee_eax, out_ecx, out_edx));
E_102b1237:;
    *out_ebx = l_10.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    return;
}

#undef fn_10312031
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
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqinIOMakeSqoFileName(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a18) sqinIOMakeSqoFileName(((a0) == 0x102b1116u ? 1u : (a0) == 0x102b114au ? 2u : (a0) == 0x102b1157u ? 3u : (a0) == 0x102b1161u ? 4u : (a0) == 0x102b116cu ? 5u : (a0) == 0x102b1173u ? 6u : (a0) == 0x102b118bu ? 7u : (a0) == 0x102b119bu ? 8u : (a0) == 0x102b11b0u ? 9u : (a0) == 0x102b11bdu ? 10u : (a0) == 0x102b11c7u ? 11u : (a0) == 0x102b11dbu ? 12u : (a0) == 0x102b1227u ? 13u : (a0) == 0x102b1237u ? 14u : 0u), (struct o_102b10f0_1 *)(uintptr_t)(a1), (struct o_102b0e20_v167 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (struct o_102b0e20_v167 *)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
