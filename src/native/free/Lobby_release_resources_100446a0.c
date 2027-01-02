/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100446a0 */
#define XI_TYPED
#include "Lobby_release_resources_100446a0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "CMoTask_Release_10074ab0.h"
#include "Env_FindNextKey_compute_helper_100742a0.h"
#include "Generator_ClearSubobjectOrSetFlag_10053890.h"
#include "ResourceIter_FindNext_100745c0.h"
#include "ResourceIter_Start_10074310.h"
#include "XiSkeletonActor_fn_100742b0_100742b0.h"
#include "YmGenerater_Stop_100538e0.h"
#include "YmResourceFile_fn_10073b20_10073b20.h"
#include "YmResource_AddRef_10071e90.h"

void Lobby_release_resources(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(float *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_n21897 *)(uintptr_t)(xi_my + (-56)))
#define l_1c (*(struct o_n21897 *)(uintptr_t)(xi_my + (-28)))
#else
    struct o_10005a40_v6732 l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    float l_3c;
    struct o_n21897 l_38;
    struct o_n21897 l_1c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_3c;
    uintptr_t loc_40;
    uintptr_t loc_44;
    uintptr_t loc_48;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t3;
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
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebp = l_40.f_0;
            in_ebx = *(uint32_t *)&l_3c;
            *out_ebp = l_40.f_0;
            *out_ebx = *(uint32_t *)&l_3c;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_100446b3;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_100446e1;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_100446e6;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_100446fb;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_1004470c;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_10044717;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_10044721;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_10044745;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_10044756;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_10044784;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_1004479c;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_100447a1;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_100447ac;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_100447b0;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_100447b5;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_100447bf;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_100447c3;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_100447c5;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_100447c9;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_100447ce;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_100447d9;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_100447ec;
        default:
            break;
    }
    *(uint32_t *)&l_3c = (uint32_t)in_ebx;
    l_40.f_0 = in_ebp;
    l_44.f_0 = in_esi;
    l_48.f_0 = in_edi;
    if (arg1 == 0)
    {
        loc_3c = in_ebx;
        loc_40 = in_ebp;
        loc_44 = in_esi;
        loc_48 = in_edi;
    }
    else
    {
    E_100446b3:;
        *out_eax = in_eax;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            t1 = (Env_FindNextKey_compute_helper((struct o_1000d950_0 *)(&l_38), &pnx_callee_eax, out_ecx), pnx_callee_eax);
        }
        t2 = (*out_edx);
        l_4c.f_0 = 0xffffffffu;
        l_50.f_0 = 0u;
        l_54.f_0 = 5u;
        l_58.f_0 = arg1;
        *out_edx = t2;
        {
            pnx_callee_eax = (*out_eax);
            t3 = ((XI_AT(-92) XiSkeletonActor_fn_100742b0((struct o_100742b0_0 *)(&l_38), (struct o_10047ce0_v394 *)arg1, 5u, 0u, 0xffffffffu, (*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t4 = (*out_edx);
        l_4c.f_0 = 0u;
        *out_edx = t4;
        {
            l_4c.f_0 = 0u;
            t5 = ((XI_AT(-80) ResourceIter_FindNext((uintptr_t)(&l_38), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
        }
        t6 = (*out_edx);
        if (t5 == 0)
        {
            eax = t5;
            edx = t6;
        }
        else
        {
            edx = t6;
            edi = t5;
        E_100446e1:;
        L_100446e6:;
        E_100446e6:;
            l_4c.f_0 = 0xffffffffu;
            l_50.f_0 = 0u;
            l_54.f_0 = 5u;
            l_58.f_0 = g_1047d128;
            *out_eax = g_1047d128;
            *out_edx = edx;
            t7 = g_1047d128;
            t8 = (XI_AT(-92) ResourceIter_Start((uintptr_t)(&l_1c), 0xffffffffu, t7, 5u, 0u, (*out_ebp), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx));
            t9 = (*out_edx);
            eax = t8;
            edx = t9;
        L_100446fb:;
        E_100446fb:;
            l_4c.f_0 = 0u;
            *out_eax = eax;
            *out_edx = edx;
            {
                l_4c.f_0 = 0u;
                t10 = ((XI_AT(-80) ResourceIter_FindNext((uintptr_t)(&l_1c), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
            }
            t11 = (*out_ecx);
            t12 = (*out_edx);
            if (t10 == 0)
            {
                ecx = t11;
                edx = t12;
                goto L_10044756;
            }
            eax = t10;
            ecx = t11;
            edx = t12;
            esi = t10;
        E_1004470c:;
            if (!((((struct o_100446a0_v232 *)esi)->f_1a >> 2u) & 1u))
            {
                goto L_100446fb;
            }
        E_10044717:;
            if (((struct o_10005a40_v7194 *)esi)->f_28 != ((struct o_100446a0_v234 *)edi)->f_14)
            {
                eax = ((struct o_100446a0_v234 *)edi)->f_14;
                goto L_100446fb;
            }
            eax = ((struct o_100446a0_v234 *)edi)->f_14;
        E_10044721:;
            *out_edx = edx;
            (YmResource_AddRef((uintptr_t)((struct o_100446a0_v238 *)esi), eax, (uintptr_t)((struct o_100446a0_v238 *)esi), (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
            t13 = (*out_ecx);
            t14 = (*out_edx);
            l_4c.f_0 = t13;
            l_4c.f_0 = 0u;
            *out_ebp = arg1;
            *out_edx = t14;
            t15 = (XI_AT(-80) YmGenerater_Stop(0u, (uintptr_t)((struct o_100446a0_v238 *)esi), 0u, (uintptr_t)(&l_4c), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t16 = (*out_edx);
            *out_edx = t16;
            {
                pnx_callee_eax = (*out_eax);
                t17 = (XI_AT(-76) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)((struct o_100446a0_v238 *)esi), (*out_edi), (*out_edx), (*out_esi), (struct o_10071ec0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t18 = (*out_edx);
            if ((((struct o_100446a0_v238 *)esi)->f_18 & 0x7fffu) != 0u)
            {
                eax = t17;
                edx = t18;
                goto L_100446fb;
            }
            eax = t17;
            edx = t18;
            pf = PARITY((uint8_t)((struct o_100446a0_v238 *)esi)->f_18);
            zf = (((struct o_100446a0_v238 *)esi)->f_18 & 0x7fffu) == 0u;
            sf = ((int16_t)(((struct o_100446a0_v238 *)esi)->f_18 & 0x7fffu)) < 0;
        E_10044745:;
            t19 = ((struct o_10028cd0_v255 *)esi)->f_14;
            l_4c.f_0 = t19;
            *out_cf = 0u;
            *out_pf = pf;
            *out_af = 0u;
            *out_zf = zf;
            *out_sf = sf;
            *out_of = 0u;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-80) YmResourceFile_fn_10073b20(0u, t19, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t20 = (*out_edx);
            edx = t20;
            goto L_100446e6;
        }
    L_10044784:;
    E_10044784:;
        l_4c.f_0 = 0xffffffffu;
        l_50.f_0 = 0u;
        l_54.f_0 = 7u;
        l_58.f_0 = arg1;
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-92) XiSkeletonActor_fn_100742b0((struct o_100742b0_0 *)(&l_38), (struct o_10047ce0_v394 *)arg1, 7u, 0u, 0xffffffffu, (*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        if ((*(&l_38.a_0[5])) == 0)
        {
            loc_3c = *(uint32_t *)&l_3c;
            loc_40 = l_40.f_0;
            loc_44 = l_44.f_0;
            loc_48 = l_48.f_0;
        }
        else
        {
            edx = *(&l_38.a_0[5]);
        E_1004479c:;
        L_100447a1:;
        E_100447a1:;
            eax = g_1047d140;
            ecx = ((struct o_100108b0_v474 *)g_1047d140)->f_d50;
        L_100447ac:;
        E_100447ac:;
            if (ecx == 0)
            {
                goto L_100447d9;
            }
        E_100447b0:;
            if (((struct o_100446a0_v319 *)ecx)->f_1c != 0x4d730000u)
            {
                goto L_100447c9;
            }
        E_100447b5:;
            if (((struct o_100446a0_v320 *)ecx)->f_80 == 0u)
            {
            E_100447c3:;
                eax = 0u;
            }
            else
            {
                eax = ((struct o_100446a0_v320 *)ecx)->f_80;
            E_100447bf:;
                eax = ((struct o_10005a40_v6146 *)eax)->f_0;
            }
        E_100447c5:;
            if (eax == edx)
            {
                goto L_100447ce;
            }
        L_100447c9:;
        E_100447c9:;
            ecx = ((struct o_100057d0_v234 *)ecx)->f_c;
            goto L_100447ac;
        }
    }
L_100447ec:;
E_100447ec:;
    *out_ebx = loc_3c;
    *out_esi = loc_44;
    *out_edi = loc_48;
    *out_ebp = loc_40;
    return;
L_10044756:;
E_10044756:;
    l_4c.f_0 = ecx;
    l_4c.f_0 = 0u;
    *out_ebp = arg1;
    *out_edx = edx;
    t21 = (XI_AT(-80) YmGenerater_Stop(0u, edi, 0u, (uintptr_t)(&l_4c), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t22 = (*out_edx);
    l_4c.f_0 = 1u;
    t23 = (XI_AT(-80) Generator_ClearSubobjectOrSetFlag((struct o_10053890_0 *)edi, 1u, t21, t22, &pnx_callee_eax, out_edx));
    t24 = (*out_edx);
    l_4c.f_0 = 0u;
    *out_edx = t24;
    {
        l_4c.f_0 = 0u;
        t25 = ((XI_AT(-80) ResourceIter_FindNext((uintptr_t)(&l_38), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t26 = (*out_edx);
    if (t25 != 0)
    {
        edx = t26;
        edi = t25;
        goto L_100446e6;
    }
    eax = t25;
    edx = t26;
    goto L_10044784;
L_100447ce:;
E_100447ce:;
    {
        pnx_callee_eax = eax;
        (XI_AT(-76) CMoTask_Release((struct o_10074ab0_0 *)ecx, &pnx_callee_eax, edx));
    }
    edx = *(&l_38.a_0[5]);
    goto L_100447a1;
L_100447d9:;
E_100447d9:;
    l_4c.f_0 = 0u;
    {
        l_4c.f_0 = 0u;
        ((XI_AT(-80) ResourceIter_FindNext((uintptr_t)(&l_38), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    if ((*(&l_38.a_0[5])) != 0)
    {
        edx = *(&l_38.a_0[5]);
        goto L_100447a1;
    }
    loc_3c = *(uint32_t *)&l_3c;
    loc_40 = l_40.f_0;
    loc_44 = l_44.f_0;
    loc_48 = l_48.f_0;
    goto L_100447ec;
    return;
}

#undef l_1c
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58

/* the judge's shim includes this file and calls it with 32-bit words */
#define Lobby_release_resources(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) (XI_SP(a14) Lobby_release_resources(((a0) == 0x100446b3u ? 1u : (a0) == 0x100446e1u ? 2u : (a0) == 0x100446e6u ? 3u : (a0) == 0x100446fbu ? 4u : (a0) == 0x1004470cu ? 5u : (a0) == 0x10044717u ? 6u : (a0) == 0x10044721u ? 7u : (a0) == 0x10044745u ? 8u : (a0) == 0x10044756u ? 9u : (a0) == 0x10044784u ? 10u : (a0) == 0x1004479cu ? 11u : (a0) == 0x100447a1u ? 12u : (a0) == 0x100447acu ? 13u : (a0) == 0x100447b0u ? 14u : (a0) == 0x100447b5u ? 15u : (a0) == 0x100447bfu ? 16u : (a0) == 0x100447c3u ? 17u : (a0) == 0x100447c5u ? 18u : (a0) == 0x100447c9u ? 19u : (a0) == 0x100447ceu ? 20u : (a0) == 0x100447d9u ? 21u : (a0) == 0x100447ecu ? 22u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27)))
