/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b1310 */
#define XI_TYPED
#include "sqinIOPrintClustersWithIds_102b1310.h"
#include "sqinIOMakeSqoFileName_102b10f0.h"
#include "sqinIOPrintClusters_shared_step_1029a400.h"

/* not converted yet: fn_10314d95 */
#ifdef XI_JUDGE32
#include "fn_10314d95_10314d95.h"
#ifdef XI_STACK
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t fn_10314d95(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10314d95(sp, ...) (fn_10314d95)(__VA_ARGS__)
#endif
void sqinIOPrintClustersWithIds(uint32_t pnx_entry, void *self, struct o_102b1310_2 *arg1, uintptr_t arg2, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-48)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(float **)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_n23005 l_30;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_18;
    uint32_t l_14;
    uintptr_t l_10;
    float *l_c;
    struct x_YmMcb l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t al_m10;
    uintptr_t al_m18;
    uintptr_t al_m1c;
    uintptr_t al_m20;
    uintptr_t al_mc;
    double d37;
    uintptr_t eax;
    uintptr_t ebx = in_ebx;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_10001520_v178 *t17;
    uintptr_t t18;
    struct o_10001520_v178 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uint32_t t32;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t36;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uint32_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    void *sp1 = (void *)(&l_8);
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            al_m20 = l_28.f_0;
            al_m1c = l_24.f_0;
            al_m18 = l_20.f_0;
            al_mc = l_14;
            loc_4 = l_4.f_0;
            goto E_102b132e;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102b1341;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102b1349;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            al_mc = l_14;
            goto E_102b134d;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            al_m20 = l_28.f_0;
            al_m1c = l_24.f_0;
            al_m18 = l_20.f_0;
            al_mc = l_14;
            loc_4 = l_4.f_0;
            goto E_102b1355;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            al_m20 = l_28.f_0;
            al_m1c = l_24.f_0;
            al_m18 = l_20.f_0;
            al_m10 = l_18.f_0;
            al_mc = l_14;
            loc_4 = l_4.f_0;
            goto E_102b1364;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b1377;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b137f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b138a;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            al_m10 = l_18.f_0;
            goto E_102b138e;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            al_m20 = l_28.f_0;
            al_m1c = l_24.f_0;
            al_m18 = l_20.f_0;
            al_m10 = l_18.f_0;
            al_mc = l_14;
            loc_4 = l_4.f_0;
            goto E_102b1396;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102b13ae;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            al_m10 = l_18.f_0;
            al_mc = l_14;
            goto E_102b13c6;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102b13dd;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102b13e9;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102b1407;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102b1412;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102b141b;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102b142e;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102b1436;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102b1441;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102b144c;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102b1455;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102b146d;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102b1475;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102b1480;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102b148b;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102b1493;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102b149f;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            al_mc = l_14;
            goto E_102b14ab;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            al_m10 = l_18.f_0;
            al_mc = l_14;
            goto E_102b14bf;
        default:
            break;
    }
E_102b1310:;
    l_4.f_0 = in_ebp;
    l_20.f_0 = in_ebx;
    l_24.f_0 = in_esi;
    l_28.f_0 = in_edi;
    l_14 = 0u;
    if (((int32_t)arg1->f_3c) <= 0)
    {
        ecx = (uintptr_t)self;
        loc_4 = in_ebp;
        al_m18 = in_ebx;
        al_m1c = in_esi;
        al_m20 = in_edi;
        al_mc = 0u;
        goto L_102b1355;
    }
    edx = in_edx;
    esi = 0u;
    loc_4 = in_ebp;
    al_m18 = in_ebx;
    al_m1c = in_esi;
    al_m20 = in_edi;
    al_mc = 0u;
L_102b132e:;
E_102b132e:;
    t1 = ((struct o_n22771 *)arg1->f_38[(int32_t)((uint32_t)esi)])->f_9c;
    *(&l_30.f_4) = t1;
    l_30.f_0 = (uintptr_t)arg1;
    *out_eax = arg1->f_38[(int32_t)((uint32_t)esi)];
    *out_ecx = t1;
    *out_edx = edx;
    t2 = arg1->f_38[(int32_t)((uint32_t)esi)];
    t3 = sqinIOPrintClusters_shared_step((struct o_1029a400_0 *)arg1, t1);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_102b1341:;
    if (eax == 0xffffffffu)
    {
        al_mc = l_14;
    }
    else
    {
    E_102b1349:;
        t6 = l_14;
        l_14 = (uint32_t)(t6 + 1u);
        al_mc = t6 + 1u;
    }
E_102b134d:;
    if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)arg1->f_3c))
    {
        esi = (uint32_t)esi + 1u;
        loc_4 = l_4.f_0;
        al_m18 = l_20.f_0;
        al_m1c = l_24.f_0;
        al_m20 = l_28.f_0;
        goto L_102b132e;
    }
    loc_4 = l_4.f_0;
    al_m18 = l_20.f_0;
    al_m1c = l_24.f_0;
    al_m20 = l_28.f_0;
L_102b1355:;
E_102b1355:;
    l_18.f_0 = 1u;
    if (((int32_t)arg1->f_3c) <= 0)
    {
        eax = arg1->f_3c;
        al_m10 = 1u;
        goto L_102b1396;
    }
    edi = 0u;
    al_m10 = 1u;
L_102b1364:;
E_102b1364:;
    t7 = ((struct o_n22771 *)arg1->f_38[(int32_t)((uint32_t)edi)])->f_9c;
    *(&l_30.f_4) = t7;
    l_30.f_0 = (uintptr_t)arg1;
    *out_eax = t7;
    *out_ecx = ecx;
    t8 = arg1->f_38[(int32_t)((uint32_t)edi)];
    t9 = sqinIOPrintClusters_shared_step((struct o_1029a400_0 *)arg1, t7);
    t10 = (*out_ecx);
    eax = t9;
    ecx = t10;
    esi = t8;
E_102b1377:;
    if (eax == 0xffffffffu)
    {
        al_m10 = l_18.f_0;
    }
    else
    {
    E_102b137f:;
        if (((int32_t)l_18.f_0) >= ((int32_t)((struct o_102b1310_v199 *)esi)->f_50))
        {
            al_m10 = l_18.f_0;
        }
        else
        {
            esi = ((struct o_102b1310_v199 *)esi)->f_50;
        E_102b138a:;
            l_18.f_0 = esi;
            al_m10 = esi;
        }
    }
E_102b138e:;
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)arg1->f_3c))
    {
        edi = (uint32_t)edi + 1u;
        loc_4 = l_4.f_0;
        al_m18 = l_20.f_0;
        al_m1c = l_24.f_0;
        al_m20 = l_28.f_0;
        al_mc = l_14;
        goto L_102b1364;
    }
    eax = arg1->f_3c;
    loc_4 = l_4.f_0;
    al_m18 = l_20.f_0;
    al_m1c = l_24.f_0;
    al_m20 = l_28.f_0;
    al_mc = l_14;
L_102b1396:;
E_102b1396:;
    *(&l_30.f_4) = al_m10;
    l_30.f_0 = al_mc;
    l_34.f_0 = (uintptr_t)(&g_103bf9d8);
    l_38.f_0 = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_eax = ((uint32_t)fn_10314d95(-60, (*out_ecx), arg2, (uintptr_t)(&g_103bf9d8), ebx, edi, al_mc, esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103bf9d8)));
E_102b13ae:;
    l_18.f_0 = 0u;
    l_14 = 0u;
    if (((int32_t)arg1->f_3c) <= 0)
    {
        goto L_102b14bf;
    }
    al_m10 = 0u;
    al_mc = 0u;
L_102b13c6:;
E_102b13c6:;
    t11 = ((struct o_n22771 *)arg1->f_38[(int32_t)((uint32_t)al_m10)])->f_9c;
    *(&l_30.f_4) = t11;
    l_30.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)arg1->f_38;
    *out_ecx = al_m10;
    *out_edx = t11;
    t12 = (uintptr_t)arg1->f_38;
    t13 = arg1->f_38[(int32_t)((uint32_t)al_m10)];
    t14 = sqinIOPrintClusters_shared_step((struct o_1029a400_0 *)arg1, t11);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
    esi = t13;
E_102b13dd:;
    if (eax == 0xffffffffu)
    {
    E_102b1493:;
        t45 = l_14;
        *(&l_30.f_4) = t45;
        l_30.f_0 = (uintptr_t)((struct o_102b0e20_v167 *)esi);
        l_34.f_0 = (uintptr_t)arg1;
        *out_eax = ((XI_AT(-56) sqinIOMakeSqoFileName(0u, (struct o_102b10f0_1 *)arg1, ((struct o_102b0e20_v167 *)esi), t45, in_af, in_cf, in_df, in_ebp, ebx, edi, (uintptr_t)((struct o_102b0e20_v167 *)esi), in_of, in_pf, in_sf, in_zf, (struct o_102b0e20_v167 *)ebx, edi, (uintptr_t)((struct o_102b0e20_v167 *)esi), out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    E_102b149f:;
        t46 = l_14 + 1u;
        l_14 = t46;
        al_mc = t46;
    }
    else
    {
    E_102b13e9:;
        t17 = ((struct o_102b1310_v269 *)esi)->f_30;
        l_10 = (uintptr_t)t17;
        t18 = ((struct o_102b1310_v269 *)esi)->f_50;
        *(&l_30.f_4) = t18;
        l_30.f_0 = eax;
        l_34.f_0 = (uintptr_t)(&g_103bf9c8);
        l_38.f_0 = arg2;
        t19 = ((struct o_102b1310_v269 *)esi)->f_38;
        l_c = (float *)t19;
        *out_ebx = (uintptr_t)arg1;
        *out_eax = eax;
        *out_ecx = (uintptr_t)t17;
        t20 = fn_10314d95(-60, (*out_ecx), arg2, (uintptr_t)(&g_103bf9c8), ebx, edi, (uintptr_t)t19, (uintptr_t)((struct o_102b1310_v269 *)esi), out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103bf9c8));
        t21 = (uint32_t)(*out_ecx);
        t22 = (uint32_t)(*out_edx);
        eax = t20;
        ecx = t21;
        edx = t22;
        esi = t18;
    E_102b1407:;
        l_3c.f_0 = (uintptr_t)(&g_103bf9c4);
        l_40.f_0 = arg2;
        *out_ebx = (uintptr_t)arg1;
        *out_eax = eax;
        *out_ecx = ecx;
        t23 = fn_10314d95(-68, (*out_ecx), arg2, (uintptr_t)(&g_103bf9c4), ebx, edi, edx, esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103bf9c4));
        t24 = (uint32_t)(*out_ecx);
        t25 = (uint32_t)(*out_edx);
        eax = t23;
        ecx = t24;
        edx = t25;
    E_102b1412:;
        if (((int32_t)esi) <= 0)
        {
            ebx = 0u;
            goto L_102b1436;
        }
        ebx = 0u;
    L_102b141b:;
    E_102b141b:;
        t26 = ((uint32_t *)l_10)[(int32_t)((uint32_t)ebx)];
        *(&l_30.f_4) = t26;
        l_30.f_0 = (uintptr_t)(&g_103ba458);
        l_34.f_0 = arg2;
        *out_ebx = ebx;
        *out_eax = l_10;
        *out_ecx = t26;
        t27 = l_10;
        t28 = fn_10314d95(-56, (*out_ecx), arg2, (uintptr_t)(&g_103ba458), ebx, edi, edx, esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba458));
        t29 = (uint32_t)(*out_ecx);
        t30 = (uint32_t)(*out_edx);
        eax = t28;
        ecx = t29;
        edx = t30;
    E_102b142e:;
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)esi))
        {
            ebx = (uint32_t)ebx + 1u;
            goto L_102b141b;
        }
        ebx = (uint32_t)ebx + 1u;
    L_102b1436:;
    E_102b1436:;
        *(&l_30.f_4) = (uintptr_t)(&g_103bb5c4);
        l_30.f_0 = arg2;
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = ecx;
        t31 = fn_10314d95(-52, (*out_ecx), arg2, (uintptr_t)(&g_103bb5c4), ebx, edi, edx, esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103bb5c4));
        t32 = (uint32_t)(*out_ecx);
        t33 = (uint32_t)(*out_edx);
        eax = t31;
        ecx = t32;
        edx = t33;
    E_102b1441:;
        l_34.f_0 = (uintptr_t)(&g_103bf9c0);
        l_38.f_0 = arg2;
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = ecx;
        t34 = fn_10314d95(-60, (*out_ecx), arg2, (uintptr_t)(&g_103bf9c0), ebx, edi, edx, esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103bf9c0));
        t35 = (uint32_t)(*out_ecx);
        t36 = (uint32_t)(*out_edx);
        eax = t34;
        ecx = t35;
        edx = t36;
    E_102b144c:;
        if (((int32_t)esi) <= 0)
        {
            ebx = 0u;
            goto L_102b1475;
        }
        ebx = 0u;
    L_102b1455:;
    E_102b1455:;
        d37 = (double)l_c[(int32_t)((uint32_t)ebx)];
        *(double *)((unsigned char *)&l_30) = (double)d37;
        l_34.f_0 = (uintptr_t)(&g_103bf9bc);
        l_38.f_0 = arg2;
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = ecx;
        t38 = (uintptr_t)l_c;
        t39 = fn_10314d95(-60, (*out_ecx), arg2, (uintptr_t)(&g_103bf9bc), ebx, edi, t38, esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103bf9bc));
        t40 = (uint32_t)(*out_ecx);
        t41 = (uint32_t)(*out_edx);
        eax = t39;
        ecx = t40;
        edx = t41;
    E_102b146d:;
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)esi))
        {
            ebx = (uint32_t)ebx + 1u;
            goto L_102b1455;
        }
        ebx = (uint32_t)ebx + 1u;
    L_102b1475:;
    E_102b1475:;
        *(&l_30.f_4) = (uintptr_t)(&g_103bb5c4);
        l_30.f_0 = arg2;
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = ecx;
        t42 = ((uint32_t)fn_10314d95(-52, (*out_ecx), arg2, (uintptr_t)(&g_103bb5c4), ebx, edi, edx, esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103bb5c4)));
        t43 = (*out_ecx);
        t44 = (uint32_t)(*out_edx);
        eax = t42;
        ecx = t43;
        edx = t44;
    E_102b1480:;
        l_34.f_0 = (uintptr_t)(&g_103b3238);
        l_38.f_0 = arg2;
        *out_ebx = ebx;
        *out_eax = ((uint32_t)fn_10314d95(-60, (*out_ecx), arg2, (uintptr_t)(&g_103b3238), ebx, edi, edx, esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b3238)));
    E_102b148b:;
        al_mc = l_14;
    }
E_102b14ab:;
    t47 = (uint32_t)l_18.f_0 + 1u;
    t48 = l_18.f_0;
    l_18.f_0 = t47;
    if (((int32_t)((uint32_t)t48 + 1u)) < ((int32_t)arg1->f_3c))
    {
        al_m10 = t47;
        goto L_102b13c6;
    }
L_102b14bf:;
E_102b14bf:;
    *out_ebx = l_20.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_4.f_0;
    return;
}

#undef fn_10314d95
#undef l_10
#undef l_14
#undef l_18
#undef l_20
#undef l_24
#undef l_28
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqinIOPrintClustersWithIds(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (XI_SP(a19) sqinIOPrintClustersWithIds(((a0) == 0x102b132eu ? 1u : (a0) == 0x102b1341u ? 2u : (a0) == 0x102b1349u ? 3u : (a0) == 0x102b134du ? 4u : (a0) == 0x102b1355u ? 5u : (a0) == 0x102b1364u ? 6u : (a0) == 0x102b1377u ? 7u : (a0) == 0x102b137fu ? 8u : (a0) == 0x102b138au ? 9u : (a0) == 0x102b138eu ? 10u : (a0) == 0x102b1396u ? 11u : (a0) == 0x102b13aeu ? 12u : (a0) == 0x102b13c6u ? 13u : (a0) == 0x102b13ddu ? 14u : (a0) == 0x102b13e9u ? 15u : (a0) == 0x102b1407u ? 16u : (a0) == 0x102b1412u ? 17u : (a0) == 0x102b141bu ? 18u : (a0) == 0x102b142eu ? 19u : (a0) == 0x102b1436u ? 20u : (a0) == 0x102b1441u ? 21u : (a0) == 0x102b144cu ? 22u : (a0) == 0x102b1455u ? 23u : (a0) == 0x102b146du ? 24u : (a0) == 0x102b1475u ? 25u : (a0) == 0x102b1480u ? 26u : (a0) == 0x102b148bu ? 27u : (a0) == 0x102b1493u ? 28u : (a0) == 0x102b149fu ? 29u : (a0) == 0x102b14abu ? 30u : (a0) == 0x102b14bfu ? 31u : 0u), (void *)(uintptr_t)(a1), (struct o_102b1310_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26)))
