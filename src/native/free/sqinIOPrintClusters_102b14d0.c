/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b14d0 */
#define XI_TYPED
#include "sqinIOPrintClusters_102b14d0.h"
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
void sqinIOPrintClusters(uint32_t pnx_entry, void *self, struct o_102b14d0_2 *arg1, uintptr_t arg2, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-64)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_n23005 l_40;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_100013c0_t3 l_28;
    uint32_t l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6732 l_c;
    struct x_YmMcb l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t al_m10;
    uintptr_t al_m14;
    uintptr_t al_m18;
    uint32_t al_m1c;
    uint32_t al_m20;
    uintptr_t al_m24;
    uintptr_t al_m28;
    uintptr_t al_m2c;
    uintptr_t al_m30;
    uintptr_t al_m4;
    uintptr_t al_mc;
    uintptr_t eax;
    uintptr_t ebx = in_ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uint32_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t6;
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
            edi = machine_edi;
            al_m30 = l_38.f_0;
            al_m2c = l_34.f_0;
            al_m28 = l_30.f_0;
            loc_4 = l_4.f_0;
            goto E_102b14ea;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b14fd;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b1505;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b1506;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            al_m30 = l_38.f_0;
            al_m2c = l_34.f_0;
            al_m28 = l_30.f_0;
            loc_4 = l_4.f_0;
            goto E_102b150e;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102b151d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m20 = l_28.f_0;
            al_m1c = l_24;
            goto E_102b1535;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102b154c;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102b1558;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102b1579;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102b1585;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            al_mc = l_14.f_0;
            al_m4 = l_c.f_0;
            goto E_102b15a2;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            al_m24 = l_2c.f_0;
            al_m18 = l_20.f_0;
            al_mc = l_14.f_0;
            al_m4 = l_c.f_0;
            goto E_102b15ae;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            al_m24 = l_2c.f_0;
            al_m18 = l_20.f_0;
            al_mc = l_14.f_0;
            al_m4 = l_c.f_0;
            goto E_102b15b3;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102b15c1;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102b15ca;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102b15d5;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            al_m18 = l_20.f_0;
            goto E_102b15e3;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            al_m18 = l_20.f_0;
            al_mc = l_14.f_0;
            al_m4 = l_c.f_0;
            goto E_102b15f3;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            al_m18 = l_20.f_0;
            al_mc = l_14.f_0;
            al_m4 = l_c.f_0;
            goto E_102b15f7;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            al_m18 = l_20.f_0;
            al_m14 = l_1c.f_0;
            al_mc = l_14.f_0;
            al_m4 = l_c.f_0;
            goto E_102b160a;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102b1618;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            al_m14 = l_1c.f_0;
            goto E_102b1629;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            al_m18 = l_20.f_0;
            al_m14 = l_1c.f_0;
            al_mc = l_14.f_0;
            al_m4 = l_c.f_0;
            goto E_102b162d;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102b1638;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102b1644;
        case 27:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102b164d;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            al_m24 = l_2c.f_0;
            al_m10 = l_18.f_0;
            goto E_102b1659;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            al_m24 = l_2c.f_0;
            al_m10 = l_18.f_0;
            goto E_102b165e;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102b1671;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102b167a;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102b1685;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            al_m10 = l_18.f_0;
            goto E_102b1693;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            al_m10 = l_18.f_0;
            goto E_102b1697;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            al_m10 = l_18.f_0;
            goto E_102b169f;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            al_m10 = l_18.f_0;
            goto E_102b16ae;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102b16c1;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            al_m10 = l_18.f_0;
            goto E_102b16ca;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102b16d5;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102b16dd;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102b16e9;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m20 = l_28.f_0;
            goto E_102b16f5;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            al_m20 = l_28.f_0;
            al_m1c = l_24;
            goto E_102b1709;
        default:
            break;
    }
E_102b14d0:;
    l_4.f_0 = in_ebp;
    l_30.f_0 = in_ebx;
    l_34.f_0 = in_esi;
    l_38.f_0 = in_edi;
    if (((int32_t)arg1->f_3c) <= 0)
    {
        eax = arg1->f_3c;
        ecx = (uintptr_t)self;
        edx = in_edx;
        edi = 0u;
        loc_4 = in_ebp;
        al_m28 = in_ebx;
        al_m2c = in_esi;
        al_m30 = in_edi;
        goto L_102b150e;
    }
    edx = in_edx;
    esi = 0u;
    edi = 0u;
    loc_4 = in_ebp;
    al_m28 = in_ebx;
    al_m2c = in_esi;
    al_m30 = in_edi;
L_102b14ea:;
E_102b14ea:;
    t1 = ((struct o_n22772 *)arg1->f_38[(int32_t)((uint32_t)esi)])->f_9c;
    *(&l_40.f_4) = t1;
    l_40.f_0 = (uintptr_t)arg1;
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
E_102b14fd:;
    if (eax != 0xffffffffu)
    {
    E_102b1505:;
        edi = (uint32_t)edi + 1u;
    }
E_102b1506:;
    if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)arg1->f_3c))
    {
        esi = (uint32_t)esi + 1u;
        loc_4 = l_4.f_0;
        al_m28 = l_30.f_0;
        al_m2c = l_34.f_0;
        al_m30 = l_38.f_0;
        goto L_102b14ea;
    }
    eax = arg1->f_3c;
    loc_4 = l_4.f_0;
    al_m28 = l_30.f_0;
    al_m2c = l_34.f_0;
    al_m30 = l_38.f_0;
L_102b150e:;
E_102b150e:;
    *(&l_40.f_4) = edi;
    l_40.f_0 = (uintptr_t)(&g_103bfa18);
    l_44.f_0 = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_eax = ((uint32_t)fn_10314d95(-72, (*out_ecx), arg2, (uintptr_t)(&g_103bfa18), ebx, edi, edx, esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103bfa18)));
E_102b151d:;
    l_24 = 0u;
    l_28.f_0 = 0u;
    if (((int32_t)arg1->f_3c) <= 0)
    {
        goto L_102b1709;
    }
    al_m1c = 0u;
    al_m20 = 0u;
L_102b1535:;
E_102b1535:;
    t6 = ((struct o_n22772 *)arg1->f_38[(int32_t)al_m1c])->f_9c;
    *(&l_40.f_4) = t6;
    l_40.f_0 = (uintptr_t)arg1;
    *out_eax = al_m1c;
    *out_edx = (uintptr_t)arg1->f_38;
    t7 = (uintptr_t)arg1->f_38;
    t8 = arg1->f_38[(int32_t)al_m1c];
    t9 = sqinIOPrintClusters_shared_step((struct o_1029a400_0 *)arg1, t6);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    edi = t8;
E_102b154c:;
    if (eax == 0xffffffffu)
    {
    E_102b16dd:;
        t46 = l_28.f_0;
        *(&l_40.f_4) = t46;
        l_40.f_0 = (uintptr_t)((struct o_102b0e20_v167 *)edi);
        l_44.f_0 = (uintptr_t)arg1;
        *out_eax = ((XI_AT(-72) sqinIOMakeSqoFileName(0u, (struct o_102b10f0_1 *)arg1, ((struct o_102b0e20_v167 *)edi), t46, in_af, in_cf, in_df, in_ebp, ebx, (uintptr_t)((struct o_102b0e20_v167 *)edi), esi, in_of, in_pf, in_sf, in_zf, (struct o_102b0e20_v167 *)ebx, (uintptr_t)((struct o_102b0e20_v167 *)edi), esi, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    E_102b16e9:;
        t47 = l_28.f_0 + 1u;
        l_28.f_0 = t47;
        al_m20 = t47;
    }
    else
    {
    E_102b1558:;
        *(&l_40.f_4) = eax;
        l_40.f_0 = (uintptr_t)(&g_103bfa0c);
        l_44.f_0 = arg2;
        t11 = ((struct o_102b14d0_v306 *)edi)->f_30;
        l_1c.f_0 = t11;
        t12 = ((struct o_102b14d0_v306 *)edi)->f_38;
        l_10.f_0 = t12;
        t13 = ((struct o_102b14d0_v306 *)edi)->f_50;
        l_18.f_0 = t13;
        *out_ebx = (uintptr_t)arg1;
        *out_eax = eax;
        *out_ecx = t12;
        t14 = ((uint32_t)fn_10314d95(-72, (*out_ecx), arg2, (uintptr_t)(&g_103bfa0c), ebx, (uintptr_t)((struct o_102b14d0_v306 *)edi), t11, esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103bfa0c)));
        t15 = (*out_ecx);
        t16 = (uint32_t)(*out_edx);
        eax = t14;
        ecx = t15;
        edx = t16;
        edi = t13;
    E_102b1579:;
        l_48.f_0 = edi;
        l_4c.f_0 = (uintptr_t)(&g_103bfa00);
        l_50.f_0 = arg2;
        *out_ebx = (uintptr_t)arg1;
        *out_eax = fn_10314d95(-84, (*out_ecx), arg2, (uintptr_t)(&g_103bfa00), ebx, edi, edx, esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103bfa00));
    E_102b1585:;
        t17 = xi_divs((uint32_t)edi, 0x64u);
        t18 = xi_mods((uint32_t)edi, 0x64u);
        l_14.f_0 = t18;
        l_c.f_0 = t17;
        if (((int32_t)t17) <= 0)
        {
            eax = t17;
            ecx = 0u;
            edx = t18;
            ebx = t17;
            al_mc = t18;
        }
        else
        {
            eax = t17;
            ebx = t17;
            al_mc = t18;
            al_m4 = t17;
        E_102b15a2:;
            l_20.f_0 = ebx;
            l_2c.f_0 = ebx;
            ecx = 0u;
            edi = l_1c.f_0;
            al_m18 = ebx;
            al_m24 = ebx;
        L_102b15ae:;
        E_102b15ae:;
            ebx = 0x64u;
        L_102b15b3:;
        E_102b15b3:;
            *(&l_40.f_4) = ((struct o_10005a40_v6732 *)edi)->f_0;
            l_40.f_0 = (uintptr_t)(&g_103ba458);
            l_44.f_0 = arg2;
            *out_ebx = ebx;
            *out_eax = eax;
            *out_ecx = ecx;
            t19 = ((struct o_10005a40_v6732 *)edi)->f_0;
            t20 = fn_10314d95(-72, (*out_ecx), arg2, (uintptr_t)(&g_103ba458), ebx, (uintptr_t)((struct o_10005a40_v6732 *)edi), t19, esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba458));
            t21 = (uint32_t)(*out_ecx);
            t22 = (uint32_t)(*out_edx);
            eax = t20;
            ecx = t21;
            edx = t22;
        E_102b15c1:;
            if (ebx != 1u)
            {
                ebx = (uint32_t)ebx - 1u;
                edi = (uint32_t)edi + 4u;
                al_mc = l_14.f_0;
                al_m4 = l_c.f_0;
                al_m18 = l_20.f_0;
                al_m24 = l_2c.f_0;
                goto L_102b15b3;
            }
            ebx = (uint32_t)ebx - 1u;
            edi = (uint32_t)edi + 4u;
        E_102b15ca:;
            *(&l_40.f_4) = (uintptr_t)(&g_10350e4c);
            l_40.f_0 = arg2;
            *out_ebx = ebx;
            *out_ecx = ecx;
            *out_eax = fn_10314d95(-68, (*out_ecx), arg2, (uintptr_t)(&g_10350e4c), ebx, edi, edx, esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_10350e4c));
            t23 = (uint32_t)(*out_ecx);
            ecx = t23;
        E_102b15d5:;
            t24 = (uint32_t)l_20.f_0 - 1u;
            t25 = l_20.f_0;
            l_20.f_0 = t24;
            if (t25 != 1u)
            {
                eax = t24;
                al_mc = l_14.f_0;
                al_m4 = l_c.f_0;
                al_m18 = t24;
                al_m24 = l_2c.f_0;
                goto L_102b15ae;
            }
            eax = t24;
        E_102b15e3:;
            ecx = l_2c.f_0;
            edx = l_14.f_0;
            ebx = l_c.f_0;
            edi = l_18.f_0;
            al_mc = l_14.f_0;
        }
    E_102b15f3:;
        if (((int32_t)edx) > 0)
        {
        E_102b15f7:;
            t26 = l_1c.f_0;
            l_1c.f_0 = edx;
            edi = ((uint32_t)ecx * 0x190u) + (uint32_t)t26;
            al_m14 = edx;
        L_102b160a:;
        E_102b160a:;
            *(&l_40.f_4) = ((struct o_10005a40_v6732 *)edi)->f_0;
            l_40.f_0 = (uintptr_t)(&g_103ba458);
            l_44.f_0 = arg2;
            *out_ebx = ebx;
            *out_ecx = ecx;
            *out_eax = fn_10314d95(-72, (*out_ecx), arg2, (uintptr_t)(&g_103ba458), ebx, (uintptr_t)((struct o_10005a40_v6732 *)edi), edx, esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba458));
            t27 = (uint32_t)(*out_ecx);
            t28 = (uint32_t)(*out_edx);
            ecx = t27;
            edx = t28;
        E_102b1618:;
            t29 = (uint32_t)l_1c.f_0 - 1u;
            t30 = l_1c.f_0;
            l_1c.f_0 = t29;
            if (t30 != 1u)
            {
                edi = (uint32_t)edi + 4u;
                al_mc = l_14.f_0;
                al_m14 = t29;
                goto L_102b160a;
            }
            eax = t29;
        E_102b1629:;
            edi = l_18.f_0;
            al_mc = l_14.f_0;
        }
    E_102b162d:;
        *(&l_40.f_4) = (uintptr_t)(&g_10350e4c);
        l_40.f_0 = arg2;
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = ecx;
        t31 = ((uint32_t)fn_10314d95(-68, (*out_ecx), arg2, (uintptr_t)(&g_10350e4c), ebx, edi, edx, esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_10350e4c)));
        t32 = (uint32_t)(*out_ecx);
        t33 = (uint32_t)(*out_edx);
        eax = t31;
        ecx = t32;
        edx = t33;
    E_102b1638:;
        l_44.f_0 = edi;
        l_48.f_0 = (uintptr_t)(&g_103bf9f4);
        l_4c.f_0 = arg2;
        *out_ebx = ebx;
        *out_ecx = ecx;
        *out_eax = fn_10314d95(-80, (*out_ecx), arg2, (uintptr_t)(&g_103bf9f4), ebx, edi, edx, esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103bf9f4));
        t34 = (*out_ecx);
        t35 = (uint32_t)(*out_edx);
        ecx = t34;
        edx = t35;
    E_102b1644:;
        if (((int32_t)ebx) <= 0)
        {
            eax = 0u;
        }
        else
        {
        E_102b164d:;
            l_18.f_0 = ebx;
            l_2c.f_0 = ebx;
            eax = 0u;
            edi = l_10.f_0;
            al_m10 = ebx;
            al_m24 = ebx;
        L_102b1659:;
        E_102b1659:;
            ebx = 0x64u;
        L_102b165e:;
        E_102b165e:;
            *(double *)((unsigned char *)&l_40) = (double)((double)((struct o_10005a40_v6653 *)edi)->f_0);
            l_44.f_0 = (uintptr_t)(&g_103bf9bc);
            l_48.f_0 = arg2;
            *out_ebx = ebx;
            *out_eax = eax;
            *out_ecx = ecx;
            t36 = fn_10314d95(-76, (*out_ecx), arg2, (uintptr_t)(&g_103bf9bc), ebx, (uintptr_t)((struct o_10005a40_v6653 *)edi), edx, esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103bf9bc));
            t37 = (uint32_t)(*out_ecx);
            t38 = (uint32_t)(*out_edx);
            eax = t36;
            ecx = t37;
            edx = t38;
        E_102b1671:;
            if (ebx != 1u)
            {
                ebx = (uint32_t)ebx - 1u;
                edi = (uint32_t)edi + 4u;
                al_m10 = l_18.f_0;
                al_m24 = l_2c.f_0;
                goto L_102b165e;
            }
            ebx = (uint32_t)ebx - 1u;
            edi = (uint32_t)edi + 4u;
        E_102b167a:;
            *(&l_40.f_4) = (uintptr_t)(&g_10350e4c);
            l_40.f_0 = arg2;
            *out_ebx = ebx;
            *out_ecx = ecx;
            *out_eax = fn_10314d95(-68, (*out_ecx), arg2, (uintptr_t)(&g_10350e4c), ebx, edi, edx, esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_10350e4c));
            t39 = (*out_ecx);
            t40 = (uint32_t)(*out_edx);
            ecx = t39;
            edx = t40;
        E_102b1685:;
            t41 = (uint32_t)l_18.f_0 - 1u;
            t42 = l_18.f_0;
            l_18.f_0 = t41;
            if (t42 != 1u)
            {
                eax = t41;
                al_m10 = t41;
                al_m24 = l_2c.f_0;
                goto L_102b1659;
            }
        E_102b1693:;
            eax = l_2c.f_0;
        }
    E_102b1697:;
        if (((int32_t)l_14.f_0) <= 0)
        {
            ebx = l_14.f_0;
        }
        else
        {
            ebx = l_14.f_0;
        E_102b169f:;
            edi = ((uint32_t)eax * 0x190u) + (uint32_t)l_10.f_0;
            eax = l_10.f_0;
        L_102b16ae:;
        E_102b16ae:;
            *(double *)((unsigned char *)&l_40) = (double)((double)((struct o_10005a40_v6653 *)edi)->f_0);
            l_44.f_0 = (uintptr_t)(&g_103bf9bc);
            l_48.f_0 = arg2;
            *out_ebx = ebx;
            *out_eax = eax;
            *out_ecx = ecx;
            t43 = fn_10314d95(-76, (*out_ecx), arg2, (uintptr_t)(&g_103bf9bc), ebx, (uintptr_t)((struct o_10005a40_v6653 *)edi), edx, esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103bf9bc));
            t44 = (*out_ecx);
            t45 = (uint32_t)(*out_edx);
            eax = t43;
            ecx = t44;
            edx = t45;
        E_102b16c1:;
            if (ebx != 1u)
            {
                ebx = (uint32_t)ebx - 1u;
                edi = (uint32_t)edi + 4u;
                goto L_102b16ae;
            }
            ebx = (uint32_t)ebx - 1u;
        }
    E_102b16ca:;
        *(&l_40.f_4) = (uintptr_t)(&g_10350e4c);
        l_40.f_0 = arg2;
        *out_ebx = ebx;
        *out_eax = ((uint32_t)fn_10314d95(-68, (*out_ecx), arg2, (uintptr_t)(&g_10350e4c), ebx, edi, edx, esi, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_10350e4c)));
    E_102b16d5:;
        al_m20 = l_28.f_0;
    }
E_102b16f5:;
    t48 = l_24 + 1u;
    t49 = l_24;
    l_24 = t48;
    if (((int32_t)(t49 + 1u)) < ((int32_t)arg1->f_3c))
    {
        al_m1c = t48;
        goto L_102b1535;
    }
L_102b1709:;
E_102b1709:;
    *out_ebx = l_30.f_0;
    *out_esi = l_34.f_0;
    *out_edi = l_38.f_0;
    *out_ebp = l_4.f_0;
    return;
}

#undef fn_10314d95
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
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqinIOPrintClusters(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (XI_SP(a19) sqinIOPrintClusters(((a0) == 0x102b14eau ? 1u : (a0) == 0x102b14fdu ? 2u : (a0) == 0x102b1505u ? 3u : (a0) == 0x102b1506u ? 4u : (a0) == 0x102b150eu ? 5u : (a0) == 0x102b151du ? 6u : (a0) == 0x102b1535u ? 7u : (a0) == 0x102b154cu ? 8u : (a0) == 0x102b1558u ? 9u : (a0) == 0x102b1579u ? 10u : (a0) == 0x102b1585u ? 11u : (a0) == 0x102b15a2u ? 12u : (a0) == 0x102b15aeu ? 13u : (a0) == 0x102b15b3u ? 14u : (a0) == 0x102b15c1u ? 15u : (a0) == 0x102b15cau ? 16u : (a0) == 0x102b15d5u ? 17u : (a0) == 0x102b15e3u ? 18u : (a0) == 0x102b15f3u ? 19u : (a0) == 0x102b15f7u ? 20u : (a0) == 0x102b160au ? 21u : (a0) == 0x102b1618u ? 22u : (a0) == 0x102b1629u ? 23u : (a0) == 0x102b162du ? 24u : (a0) == 0x102b1638u ? 25u : (a0) == 0x102b1644u ? 26u : (a0) == 0x102b164du ? 27u : (a0) == 0x102b1659u ? 28u : (a0) == 0x102b165eu ? 29u : (a0) == 0x102b1671u ? 30u : (a0) == 0x102b167au ? 31u : (a0) == 0x102b1685u ? 32u : (a0) == 0x102b1693u ? 33u : (a0) == 0x102b1697u ? 34u : (a0) == 0x102b169fu ? 35u : (a0) == 0x102b16aeu ? 36u : (a0) == 0x102b16c1u ? 37u : (a0) == 0x102b16cau ? 38u : (a0) == 0x102b16d5u ? 39u : (a0) == 0x102b16ddu ? 40u : (a0) == 0x102b16e9u ? 41u : (a0) == 0x102b16f5u ? 42u : (a0) == 0x102b1709u ? 43u : 0u), (void *)(uintptr_t)(a1), (struct o_102b14d0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26)))
