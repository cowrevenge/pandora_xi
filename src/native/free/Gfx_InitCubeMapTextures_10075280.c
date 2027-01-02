/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10075280 */
#define XI_TYPED
#include "Gfx_InitCubeMapTextures_10075280.h"
#include "App_InitScene_shared_step_a_1000ad70.h"
#include "CMoD3mLightmapElem_do_PopRenderTargetDefault_1006a0e0.h"
#include "Gfx_CalcFVFStride_1006a560.h"
#include "Gfx_InitCubeMapTextures_shared_step_1006a070.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"

uintptr_t Gfx_InitCubeMapTextures(uint32_t pnx_entry, uint32_t in_cf, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_100035b0_v27 ***machine_edi, struct o_1006c530_11 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005720_v4 ***)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_n21801 *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_10005a40_v6732 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005720_v4 **l_28;
    uint32_t l_24;
    struct o_n21801 l_20;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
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
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_10005a40_v6463 **t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    struct o_100035b0_v27 *t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    struct o_10005720_v4 **t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    struct o_10005720_v4 **t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    uintptr_t t5;
    uintptr_t t6;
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
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            in_ebx = l_2c.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_100752a6;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100752bd;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100752d4;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100752eb;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10075303;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10075320;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1007532c;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10075352;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_10075361;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1007538b;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10075393;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10075395;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100753a5;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100753b9;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100753d3;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10075406;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10075413;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10075427;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10075436;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10075440;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10075442;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1007544c;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10075466;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1007546e;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10075479;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1007547f;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10075486;
        default:
            break;
    }
    l_2c.f_0 = in_ebx;
    l_30.f_0 = in_ebp;
    l_34.f_0 = in_esi;
    t1 = g_1047bfa8;
    g_1047d158 = 0u;
    l_38.f_0 = in_edi;
    l_3c.f_0 = 0u;
    l_40.f_0 = 0x1bu;
    t2 = ((struct o_1003d220_v238 *)t1)->f_ebc;
    l_44.f_0 = t2;
    t3 = *((uintptr_t *)((struct o_1003d220_v238 *)t1)->f_ebc);
    XI_CALL_AT(-56, (uintptr_t)((struct o_1003d9a0_v172 *)t3)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 3u, (uintptr_t)t2, (uintptr_t)0x1bu, (uintptr_t)0u);
    t4 = (*out_ecx);
    ecx = t4;
E_100752a6:;
    l_3c.f_0 = 0u;
    l_40.f_0 = 0xeu;
    t5 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_44.f_0 = t5;
    *out_edx = *((uintptr_t *)t5);
    t6 = *((uintptr_t *)t5);
    XI_CALL_AT(-56, (uintptr_t)((struct o_1003d9a0_v172 *)t6)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t5, (uintptr_t)0xeu, (uintptr_t)0u);
    t7 = (*out_edx);
    edx = t7;
E_100752bd:;
    l_3c.f_0 = 0u;
    l_40.f_0 = 7u;
    t8 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_44.f_0 = t8;
    t9 = *((uintptr_t *)t8);
    XI_CALL_AT(-56, (uintptr_t)((struct o_1003d9a0_v172 *)t9)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t9, (uintptr_t)0u, 3u, (uintptr_t)t8, (uintptr_t)7u, (uintptr_t)0u);
    t10 = (*out_ecx);
    ecx = t10;
E_100752d4:;
    l_3c.f_0 = 0u;
    l_40.f_0 = 0xfu;
    t11 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_44.f_0 = t11;
    *out_edx = *((uintptr_t *)t11);
    t12 = *((uintptr_t *)t11);
    XI_CALL_AT(-56, (uintptr_t)((struct o_1003d9a0_v172 *)t12)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t11, (uintptr_t)0xfu, (uintptr_t)0u);
    t13 = (*out_edx);
    edx = t13;
E_100752eb:;
    l_3c.f_0 = 1u;
    l_40.f_0 = 0x16u;
    t14 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_44.f_0 = t14;
    XI_CALL_AT(-56, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t14)))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t14)), (uintptr_t)0u, 3u, (uintptr_t)t14, (uintptr_t)0x16u, (uintptr_t)1u);
E_10075303:;
    l_3c.f_0 = (uintptr_t)(&l_20);
    t15 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_dc8->f_90;
    l_40.f_0 = (uintptr_t)t15;
    *out_edx = (uintptr_t)(&l_20);
    XI_CALL_AT(-56, (uintptr_t)(*t15)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)(*t15), (uintptr_t)0u, 2u, (uintptr_t)t15, (uintptr_t)(&l_20));
    t16 = (*out_edx);
    edx = t16;
E_10075320:;
    g_1047d14c = 3u;
    ebp = 0u;
    cf = 0u;
    pf = PARITY(0u);
    zf = 1u;
    sf = 0u;
    of = 0u;
L_1007532c:;
E_1007532c:;
    t17 = g_1045666c;
    g_1047d168.a_0[(int32_t)((uint32_t)ebp)] = 0;
    g_1047d15c.a_0[(int32_t)((uint32_t)ebp)] = 0;
    t18 = 0x20u << ((uint32_t)ebp & 0x1fu);
    l_3c.f_0 = t18;
    l_40.f_0 = t18;
    *out_eax = t18;
    t19 = (XI_AT(-68) App_InitScene_shared_step_a((struct o_1000ad70_0 *)t17, t18, t18, (*out_esi), &pnx_callee_eax));
    eax = t19;
    edi = (uintptr_t)(&g_1047d15c.a_0[(int32_t)((uint32_t)ebp)]);
E_10075352:;
    g_1047d168.a_0[(int32_t)((uint32_t)ebp)] = (struct o_100030c0_v5 **)eax;
    if (eax == 0)
    {
        goto L_10075486;
    }
    pf = PARITY((uint8_t)eax);
    zf = eax == 0;
    sf = ((int32_t)eax) < 0;
E_10075361:;
    l_3c.f_0 = edi;
    l_40.f_0 = 0u;
    t20 = l_20.f_0;
    l_44.f_0 = t20;
    l_48.f_0 = 1u;
    l_4c.f_0 = 1u;
    t21 = 0x20u << ((uint32_t)ebp & 0x1fu);
    l_50.f_0 = t21;
    t22 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_54.f_0 = t22;
    l_24 = t21;
    *out_edx = t21;
    t23 = *((uintptr_t *)((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc);
    XI_CALL_AT(-56, (uintptr_t)((struct o_1003d9a0_v172 *)t23)->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)t23, (uintptr_t)0u, 7u, (uintptr_t)t22, (uintptr_t)t21, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)t20, (uintptr_t)0u, (uintptr_t)edi);
    t24 = (*out_ecx);
    t25 = (uint32_t)(*out_edx);
    ecx = t24;
    edx = t25;
E_1007538b:;
    t26 = ((struct o_10004ed0_0 *)edi)->f_0;
    if (t26 == 0)
    {
        goto L_1007546e;
    }
E_10075393:;
    ebx = 0u;
L_10075395:;
E_10075395:;
    if (g_103546a0[(int32_t)((uint32_t)ebx)] != 5u)
    {
        ecx = g_103546a0[(int32_t)((uint32_t)ebx)];
    E_100753a5:;
        l_28 = 0;
        l_3c.f_0 = (uintptr_t)(&l_28);
        l_40.f_0 = 0u;
        l_44.f_0 = ecx;
        l_48.f_0 = (uintptr_t)(*((struct o_100035b0_v27 ***)edi));
        *out_edx = (uintptr_t)(*(*((struct o_100035b0_v27 ***)edi)));
        t27 = *(*((struct o_100035b0_v27 ***)edi));
        XI_CALL_AT(-56, (uintptr_t)t27->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)(*((struct o_100035b0_v27 ***)edi)), (uintptr_t)ecx, (uintptr_t)0u, (uintptr_t)(&l_28));
        t28 = (*out_edx);
        edx = t28;
    E_100753b9:;
        t29 = (uintptr_t)g_1047d168.a_0[(int32_t)((uint32_t)ebp)];
        l_3c.f_0 = t29;
        l_40.f_0 = 0u;
        t30 = l_28;
        l_44.f_0 = (uintptr_t)t30;
        *out_ebx = ebx;
        t31 = g_1047bfa8;
        {
            *out_edx = edx;
            (XI_AT(-72) Gfx_InitCubeMapTextures_shared_step((struct o_1006a070_0 *)t31, t30, 0u, t29, &pnx_callee_eax, out_ecx, out_edx));
        }
        t32 = (*out_ecx);
        ecx = t32;
    E_100753d3:;
        l_3c.f_0 = 0x44u;
        t33 = g_1047bfa8;
        t34 = l_24;
        g_103546f8 = (float)((float)((double)((int32_t)t34)));
        g_103546f4 = (float)((float)((double)((int32_t)t34)));
        g_103546e4 = (float)((float)((double)((int32_t)t34)));
        g_103546cc = (float)((float)((double)((int32_t)t34)));
        t35 = ((struct o_1003d220_v238 *)t33)->f_ebc;
        l_40.f_0 = t35;
        *out_eax = t35;
        *out_edx = *((uintptr_t *)t35);
        t36 = *((uintptr_t *)t35);
        t37 = XI_CALL_AT(-56, (uintptr_t)((struct o_1003d9a0_v172 *)t36)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t35, (uintptr_t)0x44u);
        t38 = (*out_ecx);
        t39 = (*out_edx);
        eax = t37;
        ecx = t38;
        edx = t39;
        esi = t33;
    E_10075406:;
        l_3c.f_0 = 0x44u;
        *out_eax = eax;
        *out_edx = edx;
        t40 = ((struct o_1006a480_0 *)esi)->f_dc8;
        {
            pnx_callee_eax = (*out_eax);
            t41 = (Gfx_CalcFVFStride(0x44u, &pnx_callee_eax), pnx_callee_eax);
        }
        t42 = (*out_edx);
        eax = t41;
        edx = t42;
        esi = t40;
    E_10075413:;
        l_3c.f_0 = eax;
        l_40.f_0 = (uintptr_t)(&g_103546b8);
        l_44.f_0 = 2u;
        l_48.f_0 = 5u;
        *out_ebx = ebx;
        *out_edx = edx;
        (XI_AT(-76) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)esi, eax, 5u, 2u, (uintptr_t)(&g_103546b8), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
        t43 = (*out_edx);
        edx = t43;
    E_10075427:;
        l_3c.f_0 = ebx;
        l_40.f_0 = (uintptr_t)(*((struct o_100035b0_v27 ***)edi));
        {
            *out_edx = edx;
            (XI_AT(-68) CMoD3mLightmapElem_do_PopRenderTargetDefault((struct o_1006a0e0_0 *)g_1047bfa8, (uintptr_t)(*((struct o_100035b0_v27 ***)edi)), ebx, &pnx_callee_eax, out_ecx, out_edx));
        }
        t44 = (*out_edx);
        edx = t44;
    E_10075436:;
        t45 = l_28;
        l_3c.f_0 = (uintptr_t)t45;
        *out_edx = edx;
        XI_CALL_AT(-56, (uintptr_t)(*t45)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*t45), (uintptr_t)0u, 1u, (uintptr_t)t45);
        t46 = (*out_edx);
        edx = t46;
    E_10075440:;
    }
E_10075442:;
    if (((int32_t)((uint32_t)ebx + 1u)) < 6)
    {
        ebx = (uint32_t)ebx + 1u;
        goto L_10075395;
    }
E_1007544c:;
    t47 = g_1047d14c;
    g_1047d200.f_0_4 = 0u;
    g_1047d150.f_0_4 = 0u;
    if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)t47))
    {
        cf = ((uint32_t)ebp + 1u) < t47;
        pf = PARITY((uint8_t)(((uint32_t)ebp + 1u) - t47));
        zf = ((uint32_t)ebp + 1u) == t47;
        sf = ((int32_t)(((uint32_t)ebp + 1u) - t47)) < 0;
        of = ((((uint32_t)ebp + 1u) ^ t47) & (((uint32_t)ebp + 1u) ^ (((uint32_t)ebp + 1u) - t47))) >> 0x1fu;
        ebp = (uint32_t)ebp + 1u;
        goto L_1007532c;
    }
    eax = t47;
E_10075466:;
    *out_ebx = l_2c.f_0;
    *out_esi = l_34.f_0;
    *out_edi = l_38.f_0;
    *out_ebp = l_30.f_0;
    return eax;
L_1007546e:;
E_1007546e:;
    if (g_1047d168.a_0[(int32_t)((uint32_t)ebp)] == 0)
    {
        eax = (uintptr_t)g_1047d168.a_0[(int32_t)((uint32_t)ebp)];
    }
    else
    {
        eax = (uintptr_t)g_1047d168.a_0[(int32_t)((uint32_t)ebp)];
    E_10075479:;
        l_3c.f_0 = (uintptr_t)((struct o_100030c0_v5 **)eax);
        *out_eax = (uintptr_t)((struct o_100030c0_v5 **)eax);
        t48 = XI_CALL_AT(-56, (uintptr_t)(*((struct o_100030c0_v5 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
        eax = t48;
    E_1007547f:;
        g_1047d168.a_0[(int32_t)((uint32_t)ebp)] = 0;
    }
L_10075486:;
E_10075486:;
    *out_ebx = l_2c.f_0;
    *out_esi = l_34.f_0;
    *out_edi = l_38.f_0;
    *out_ebp = l_30.f_0;
    return eax;
}

#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_InitCubeMapTextures(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a14) Gfx_InitCubeMapTextures(((a0) == 0x100752a6u ? 1u : (a0) == 0x100752bdu ? 2u : (a0) == 0x100752d4u ? 3u : (a0) == 0x100752ebu ? 4u : (a0) == 0x10075303u ? 5u : (a0) == 0x10075320u ? 6u : (a0) == 0x1007532cu ? 7u : (a0) == 0x10075352u ? 8u : (a0) == 0x10075361u ? 9u : (a0) == 0x1007538bu ? 10u : (a0) == 0x10075393u ? 11u : (a0) == 0x10075395u ? 12u : (a0) == 0x100753a5u ? 13u : (a0) == 0x100753b9u ? 14u : (a0) == 0x100753d3u ? 15u : (a0) == 0x10075406u ? 16u : (a0) == 0x10075413u ? 17u : (a0) == 0x10075427u ? 18u : (a0) == 0x10075436u ? 19u : (a0) == 0x10075440u ? 20u : (a0) == 0x10075442u ? 21u : (a0) == 0x1007544cu ? 22u : (a0) == 0x10075466u ? 23u : (a0) == 0x1007546eu ? 24u : (a0) == 0x10075479u ? 25u : (a0) == 0x1007547fu ? 26u : (a0) == 0x10075486u ? 27u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_100035b0_v27 ***)(uintptr_t)(a12), (struct o_1006c530_11 *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
