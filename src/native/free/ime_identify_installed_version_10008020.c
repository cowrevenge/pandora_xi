/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10008020 */
#define XI_TYPED
#include "ime_identify_installed_version_10008020.h"
#include "fn_10312980_10312980.h"

void ime_identify_installed_version(uint32_t pnx_entry, struct o_10008020_1 *self, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uint32_t machine_edi, struct o_10008020_16 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_318 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-792)))
#define l_314 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-788)))
#define l_310 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-784)))
#define l_30c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-780)))
#define l_308 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-776)))
#define l_304 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-772)))
#define l_300 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-768)))
#define l_2fc (*(struct o_10008020_1 **)(uintptr_t)(xi_my + (-764)))
#define l_2f8 (*(struct o_n21787 *)(uintptr_t)(xi_my + (-760)))
#define l_2d0 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-720)))
#define l_2b4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-692)))
#define l_2b0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-688)))
#define l_2ac (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-684)))
#define l_290 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-656)))
#define l_28c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-652)))
#define l_288 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-648)))
#define l_26a (*(uint16_t *)(uintptr_t)(xi_my + (-618)))
#define l_268 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-616)))
#define l_264 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-612)))
#define l_260 (*(uint16_t *)(uintptr_t)(xi_my + (-608)))
#define l_25e (*(uint8_t *)(uintptr_t)(xi_my + (-606)))
#define l_25d (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-605)))
#define l_244 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-580)))
#define l_240 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-576)))
#define l_23c (*(uint16_t *)(uintptr_t)(xi_my + (-572)))
#define l_23a (*(uint8_t *)(uintptr_t)(xi_my + (-570)))
#define l_239 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-569)))
#define l_220 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-544)))
#define l_21c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-540)))
#define l_218 (*(uint16_t *)(uintptr_t)(xi_my + (-536)))
#define l_216 (*(uint8_t *)(uintptr_t)(xi_my + (-534)))
#define l_215 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-533)))
#define l_1fc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-508)))
#define l_1f8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-504)))
#define l_1f4 (*(uint16_t *)(uintptr_t)(xi_my + (-500)))
#define l_1f2 (*(uint8_t *)(uintptr_t)(xi_my + (-498)))
#define l_1f1 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-497)))
#define l_1d8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-472)))
#define l_1d4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-468)))
#define l_1d0 (*(uint16_t *)(uintptr_t)(xi_my + (-464)))
#define l_1ce (*(uint8_t *)(uintptr_t)(xi_my + (-462)))
#define l_1cd (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-461)))
#define l_1b4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-436)))
#define l_1b0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-432)))
#define l_1ac (*(uint16_t *)(uintptr_t)(xi_my + (-428)))
#define l_1aa (*(uint8_t *)(uintptr_t)(xi_my + (-426)))
#define l_1a9 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-425)))
#define l_190 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-400)))
#define l_18c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-396)))
#define l_188 (*(uint16_t *)(uintptr_t)(xi_my + (-392)))
#define l_186 (*(uint8_t *)(uintptr_t)(xi_my + (-390)))
#define l_185 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-389)))
#define l_16c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-364)))
#define l_168 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-360)))
#define l_151 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-337)))
#define l_14d (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-333)))
#define l_149 (*(uint8_t *)(uintptr_t)(xi_my + (-329)))
#define l_148 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-328)))
#define l_144 (*(uint8_t *)(uintptr_t)(xi_my + (-324)))
#define l_143 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-323)))
#define l_124 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(uint8_t *)(uintptr_t)(xi_my + (-288)))
#define l_11f (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-287)))
#define l_100 (*(struct o_100f1f00_v251 *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_318;
    struct o_10005a40_v6732 l_314;
    struct o_10005a40_v6732 l_310;
    struct o_100013c0_t3 l_30c;
    struct o_10005a40_v6732 l_308;
    struct o_100013c0_t3 l_304;
    struct o_100013c0_t3 l_300;
    struct o_10008020_1 *l_2fc;
    struct o_n21787 l_2f8;
    struct o_10001520_v178 l_2d0;
    struct o_100013c0_t3 l_2b4;
    struct o_100013c0_t3 l_2b0;
    struct o_10001520_v178 l_2ac;
    struct o_100013c0_t3 l_290;
    struct o_100013c0_t3 l_28c;
    struct o_10001520_v178 l_288;
    uint16_t l_26a;
    struct o_100013c0_t3 l_268;
    struct o_100013c0_t3 l_264;
    uint16_t l_260;
    uint8_t l_25e;
    struct o_10001520_v178 l_25d;
    struct o_100013c0_t3 l_244;
    struct o_100013c0_t3 l_240;
    uint16_t l_23c;
    uint8_t l_23a;
    struct o_10001520_v178 l_239;
    struct o_100013c0_t3 l_220;
    struct o_100013c0_t3 l_21c;
    uint16_t l_218;
    uint8_t l_216;
    struct o_10001520_v178 l_215;
    struct o_100013c0_t3 l_1fc;
    struct o_100013c0_t3 l_1f8;
    uint16_t l_1f4;
    uint8_t l_1f2;
    struct o_10001520_v178 l_1f1;
    struct o_100013c0_t3 l_1d8;
    struct o_100013c0_t3 l_1d4;
    uint16_t l_1d0;
    uint8_t l_1ce;
    struct o_10001520_v178 l_1cd;
    struct o_100013c0_t3 l_1b4;
    struct o_100013c0_t3 l_1b0;
    uint16_t l_1ac;
    uint8_t l_1aa;
    struct o_10001520_v178 l_1a9;
    struct o_100013c0_t3 l_190;
    struct o_100013c0_t3 l_18c;
    uint16_t l_188;
    uint8_t l_186;
    struct o_10001520_v178 l_185;
    struct o_100013c0_t3 l_16c;
    struct o_10001520_v178 l_168;
    struct o_100013c0_t3 l_151;
    struct o_100013c0_t3 l_14d;
    uint8_t l_149;
    struct o_100013c0_t3 l_148;
    uint8_t l_144;
    struct o_10001520_v178 l_143;
    struct o_100013c0_t3 l_124;
    uint8_t l_120;
    struct o_10001520_v178 l_11f;
    struct o_100f1f00_v251 l_100;
#endif
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uintptr_t t32;
    uint32_t t33;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_30c.f_0;
            in_esi = l_308.f_0;
            in_ebp = l_304.f_0;
            in_ebx = l_300.f_0;
            self = l_2fc;
            *out_ebp = l_304.f_0;
            *out_ebx = l_300.f_0;
            *out_edi = l_30c.f_0;
            *out_esi = l_308.f_0;
            goto E_10008312;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10008325;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1000832b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1000832f;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1000834a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10008351;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1000835c;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10008376;
        default:
            break;
    }
    l_300.f_0 = in_ebx;
    l_304.f_0 = in_ebp;
    l_308.f_0 = in_esi;
    l_30c.f_0 = in_edi;
    l_2fc = self;
    l_2f8.a_0[0].f_0 = 0u;
    esi = (uintptr_t)(&g_1034fa98);
    edi = (uintptr_t)(((struct o_10008020_16 *)&l_2f8.a_0[0].p_4));
    ecx = 7u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_100013c0_t3 *)&l_2f8.a_0[0].p_20)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_2f8.p_24)->f_0 = 1u;
    t1 = g_1034fa74;
    esi = (uintptr_t)(&g_1034fa7c);
    edi = (uintptr_t)(&l_2d0);
    ecx = 7u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_2b4.f_0 = 0u;
    l_2b0.f_0 = 2u;
    t2 = g_1034fa7a;
    esi = (uintptr_t)(&g_1034fa58);
    edi = (uintptr_t)(&l_2ac);
    ecx = 7u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_290.f_0 = 0u;
    l_28c.f_0 = 3u;
    esi = (uintptr_t)(&g_1034fa38);
    edi = (uintptr_t)(&l_288);
    ecx = 7u;
    while ((uint32_t)ecx)
    {
        ((struct o_10008020_v122 *)edi)->f_0_4 = ((struct o_10008020_v122 *)esi)->f_0_4;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t3 = g_1034fa78;
    ((struct o_10008020_v122 *)edi)->f_0_2 = (uint16_t)((struct o_10008020_v122 *)esi)->f_0_2;
    l_264.f_0 = t1;
    l_260 = (uint16_t)((uint16_t)t3);
    l_26a = (uint16_t)0u;
    l_268.f_0 = 4u;
    l_25e = (uint8_t)((uint8_t)t2);
    edi = (uintptr_t)(&l_25d);
    eax = 0u;
    ecx = 6u;
    while ((uint32_t)ecx)
    {
        ((struct o_10008020_v134 *)edi)->f_0_4 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t4 = g_1034fa34;
    t5 = g_1034fa36;
    ((struct o_10008020_v134 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
    t6 = g_1034fa30;
    l_23c = (uint16_t)((uint16_t)t4);
    l_240.f_0 = t6;
    l_244.f_0 = 5u;
    l_23a = (uint8_t)((uint8_t)t5);
    edi = (uintptr_t)(&l_239);
    eax = 0u;
    ecx = 6u;
    while ((uint32_t)ecx)
    {
        ((struct o_10008020_v134 *)edi)->f_0_4 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t7 = g_1034fa2c;
    t8 = g_1034fa2e;
    ((struct o_10008020_v134 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
    t9 = g_1034fa28;
    l_218 = (uint16_t)((uint16_t)t7);
    l_21c.f_0 = t9;
    l_220.f_0 = 6u;
    l_216 = (uint8_t)((uint8_t)t8);
    edi = (uintptr_t)(&l_215);
    eax = 0u;
    ecx = 6u;
    while ((uint32_t)ecx)
    {
        ((struct o_10008020_v134 *)edi)->f_0_4 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t10 = g_1034fa24;
    t11 = g_1034fa26;
    ((struct o_10008020_v134 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
    t12 = g_1034fa20;
    l_1f4 = (uint16_t)((uint16_t)t10);
    l_1f8.f_0 = t12;
    l_1fc.f_0 = 7u;
    l_1f2 = (uint8_t)((uint8_t)t11);
    edi = (uintptr_t)(&l_1f1);
    eax = 0u;
    ecx = 6u;
    while ((uint32_t)ecx)
    {
        ((struct o_10008020_v134 *)edi)->f_0_4 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10008020_v134 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
    l_1d8.f_0 = 8u;
    l_1d4.f_0 = g_1034fa18;
    t13 = g_1034fa1e;
    l_1d0 = (uint16_t)g_1034fa1c;
    l_1ce = (uint8_t)((uint8_t)t13);
    edi = (uintptr_t)(&l_1cd);
    eax = 0u;
    ecx = 6u;
    while ((uint32_t)ecx)
    {
        ((struct o_10008020_v134 *)edi)->f_0_4 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t14 = g_1034fa14;
    t15 = g_1034fa16;
    ((struct o_10008020_v134 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
    t16 = g_1034fa10;
    l_1ac = (uint16_t)((uint16_t)t14);
    l_1b0.f_0 = t16;
    l_1b4.f_0 = 9u;
    l_1aa = (uint8_t)((uint8_t)t15);
    edi = (uintptr_t)(&l_1a9);
    eax = 0u;
    ecx = 6u;
    while ((uint32_t)ecx)
    {
        ((struct o_10008020_v134 *)edi)->f_0_4 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t17 = g_1034fa0c;
    t18 = g_1034fa0e;
    ((struct o_10008020_v134 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
    t19 = g_1034fa08;
    l_188 = (uint16_t)((uint16_t)t17);
    l_18c.f_0 = t19;
    l_190.f_0 = 0xau;
    l_186 = (uint8_t)((uint8_t)t18);
    edi = (uintptr_t)(&l_185);
    eax = 0u;
    ecx = 6u;
    while ((uint32_t)ecx)
    {
        ((struct o_10008020_v134 *)edi)->f_0_4 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10008020_v134 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
    l_16c.f_0 = 0xcu;
    esi = (uintptr_t)(&g_1034f9f0);
    edi = (uintptr_t)(&l_168);
    ecx = 5u;
    while ((uint32_t)ecx)
    {
        ((struct o_10008020_v206 *)edi)->f_0_4 = ((struct o_10008020_v206 *)esi)->f_0_4;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10008020_v206 *)edi)->f_0_2 = (uint16_t)((struct o_10008020_v206 *)esi)->f_0_2;
    t20 = g_103d3c84.f_0_1;
    ((struct o_10008020_v206 *)edi)->f_0_1 = (uint8_t)((struct o_10008020_v206 *)esi)->f_0_1;
    l_151.f_0 = 0u;
    l_14d.f_0 = 0u;
    l_149 = (uint8_t)0u;
    l_148.f_0 = 0xdu;
    l_144 = (uint8_t)((uint8_t)t20);
    edi = (uintptr_t)(&l_143);
    eax = 0u;
    ecx = 7u;
    while ((uint32_t)ecx)
    {
        ((struct o_10008020_v206 *)edi)->f_0_4 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10008020_v206 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)((uint32_t)eax)));
    ((struct o_10008020_v206 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
    l_124.f_0 = 0xfu;
    l_120 = (uint8_t)((uint8_t)t20);
    l_310.f_0 = 0u;
    edi = (uintptr_t)(&l_11f);
    eax = 0u;
    ecx = 7u;
    while ((uint32_t)ecx)
    {
        ((struct o_10008020_v206 *)edi)->f_0_4 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10008020_v206 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)((uint32_t)eax)));
    ((struct o_10008020_v206 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
    *out_eax = (uint32_t)eax;
    *out_edx = (((((((((uint32_t)in_edx | t2) | t5) | t8) | t11) | t13) | t15) | t18) & 0xffffff00u) | t20;
    t21 = XI_CALL_AT(-780, (uintptr_t)g_10329384, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0u);
    t22 = (uint32_t)(*out_edx);
    eax = t21;
    edx = t22;
E_10008312:;
    l_310.f_0 = 0x100u;
    l_314.f_0 = (uintptr_t)(&l_100);
    l_318.f_0 = eax;
    *out_ecx = (uintptr_t)(&l_100);
    XI_CALL_AT(-780, (uintptr_t)c_102bc846, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)(&l_100), (uintptr_t)0x100u);
    t23 = (*out_ecx);
    ecx = t23;
E_10008325:;
    if (((int32_t)l_2f8.a_0[0].f_0) >= 15)
    {
        goto L_1000835c;
    }
E_1000832b:;
    ebx = 0u;
    esi = (uintptr_t)(((struct o_10008020_16 *)&l_2f8.a_0[0].p_4));
L_1000832f:;
E_1000832f:;
    edi = (uintptr_t)((struct x_menu_conf1 *)esi);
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
    t24 = (~((uint32_t)ecx)) - 1u;
    l_310.f_0 = t24;
    l_314.f_0 = (uintptr_t)(&l_100);
    l_318.f_0 = (uintptr_t)((struct x_menu_conf1 *)esi);
    *out_eax = (uint32_t)eax;
    *out_ecx = t24;
    t25 = (uint32_t)fn_10312980(((struct x_menu_conf1 *)esi), (void *)(&l_100), t24, in_df);
    t26 = (*out_ecx);
    eax = t25;
    ecx = t26;
E_1000834a:;
    if (eax == 0)
    {
        goto L_10008376;
    }
E_10008351:;
    if (((int32_t)((struct o_10008020_v276 *)esi)->f_20) < 15)
    {
        ebx = ((uint32_t)ebx) + 1u;
        esi = (uintptr_t)((((struct o_10008020_v276 *)esi) + (1)));
        goto L_1000832f;
    }
L_1000835c:;
E_1000835c:;
    t31 = l_304.f_0;
    t32 = l_308.f_0;
    t33 = l_30c.f_0;
    l_2fc->f_da8 = 0xeu;
    *out_ebx = l_300.f_0;
    *out_esi = t32;
    *out_edi = t33;
    *out_ebp = t31;
    return;
L_10008376:;
E_10008376:;
    t27 = l_2f8.a_0[(int32_t)((uint32_t)ebx)].f_0;
    t28 = l_304.f_0;
    t29 = l_308.f_0;
    t30 = l_30c.f_0;
    l_2fc->f_da8 = t27;
    *out_ebx = l_300.f_0;
    *out_esi = t29;
    *out_edi = t30;
    *out_ebp = t28;
    return;
}

#undef l_100
#undef l_11f
#undef l_120
#undef l_124
#undef l_143
#undef l_144
#undef l_148
#undef l_149
#undef l_14d
#undef l_151
#undef l_168
#undef l_16c
#undef l_185
#undef l_186
#undef l_188
#undef l_18c
#undef l_190
#undef l_1a9
#undef l_1aa
#undef l_1ac
#undef l_1b0
#undef l_1b4
#undef l_1cd
#undef l_1ce
#undef l_1d0
#undef l_1d4
#undef l_1d8
#undef l_1f1
#undef l_1f2
#undef l_1f4
#undef l_1f8
#undef l_1fc
#undef l_215
#undef l_216
#undef l_218
#undef l_21c
#undef l_220
#undef l_239
#undef l_23a
#undef l_23c
#undef l_240
#undef l_244
#undef l_25d
#undef l_25e
#undef l_260
#undef l_264
#undef l_268
#undef l_26a
#undef l_288
#undef l_28c
#undef l_290
#undef l_2ac
#undef l_2b0
#undef l_2b4
#undef l_2d0
#undef l_2f8
#undef l_2fc
#undef l_300
#undef l_304
#undef l_308
#undef l_30c
#undef l_310
#undef l_314
#undef l_318

/* the judge's shim includes this file and calls it with 32-bit words */
#define ime_identify_installed_version(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a17) ime_identify_installed_version(((a0) == 0x10008312u ? 1u : (a0) == 0x10008325u ? 2u : (a0) == 0x1000832bu ? 3u : (a0) == 0x1000832fu ? 4u : (a0) == 0x1000834au ? 5u : (a0) == 0x10008351u ? 6u : (a0) == 0x1000835cu ? 7u : (a0) == 0x10008376u ? 8u : 0u), (struct o_10008020_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (a15), (struct o_10008020_16 *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
