/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026fc80 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ModelMinMax_in_file_mdl_1026fc80.h"
#include "Mdl_FindNthFlag40_1026fec0.h"
#include "ModelMinMax_in_file_mdl_inner_step_1028d840.h"
#include "ModelMinMax_in_file_mdl_step_GetItemKind2_102704e0.h"
#include "StAvatar_SelectEntry_10271d90.h"
#include "fn_10311ef0_10311ef0.h"
#include "fn_10312980_10312980.h"
#include "sqMemFree_10276110.h"
#include "sq_path_ends_with_slash_1028a2b0.h"

uintptr_t ModelMinMax_in_file_mdl(uint32_t pnx_entry, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t machine_ebp, struct o_10251220_v112 *machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_1004e8d0_v14844 **)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_1004e8d0_v14844 *l_10;
    uintptr_t l_c;
    struct o_10005a40_v6653 l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d16;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    double loc_8_f;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    struct o_1004e8d0_v14844 *t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_1026f490_v5 *t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    struct o_1026f490_v5 *t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10024a70_8 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            *out_ebp = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1026fcae;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            goto E_1026fce0;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            goto E_1026fce4;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1026fd08;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_8_f = l_8.f_0;
            goto E_1026fd3b;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_8_f = l_8.f_0;
            goto E_1026fd40;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1026fd59;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1026fd72;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1026fd7e;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1026fd83;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1026fd95;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_8_f = l_8.f_0;
            goto E_1026fda5;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_8_f = l_8.f_0;
            goto E_1026fdb5;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1026fdd6;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1026fde0;
        case 16:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1026fdf7;
        case 17:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1026fe08;
        case 18:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1026fe0d;
        case 19:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1026fe26;
        case 20:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1026fe31;
        case 21:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1026fe36;
        case 22:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1026fe48;
        case 23:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1026fe58;
        case 24:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1026fe68;
        case 25:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_10 = (uintptr_t)l_10;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1026fe74;
        default:
            break;
    }
    l_18.f_0 = (uint32_t)in_ebx;
    l_1c.f_0 = in_ebp;
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    l_28.f_0 = (uintptr_t)(&l_c);
    t1 = arg_0x4;
    l_2c.f_0 = t1;
    *out_edx = in_edx;
    Mdl_FindNthFlag40(t1, (struct o_10004ed0_0 *)(&l_c));
    t2 = (uint32_t)(*out_edx);
    t3 = l_c;
    arg_0x4 = 1u;
    if (((int32_t)t3) < 0)
    {
        edx = t2;
        goto L_1026fe74;
    }
    ecx = t3;
E_1026fcae:;
    t4 = (uintptr_t)(((unsigned char *)g_1099aed0 + 4 + ((int32_t)((uint32_t)ecx)) * XI_BY(172, 212)));
    l_28.f_0 = t4;
    *out_eax = t4;
    *out_edx = (uint32_t)ecx * 0x15u;
    t5 = g_1099aed0;
    {
        *out_ecx = t5;
        t6 = (XI_AT(-44) sq_path_ends_with_slash(t4, 0u, (struct o_1027b660_0 *)(*out_eax), out_ecx, out_edx));
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    l_10 = (struct o_1004e8d0_v14844 *)t6;
    if (t6 == 0)
    {
        edx = t8;
        goto L_1026fe74;
    }
    eax = (uintptr_t)t6;
    ecx = t7;
    ebx = (uintptr_t)t6;
    loc_10 = (uintptr_t)t6;
E_1026fce0:;
    esi = 0u;
    edi = 0u;
L_1026fce4:;
E_1026fce4:;
    l_28.f_0 = 8u;
    l_2c.f_0 = ebx;
    l_4 = (uint32_t)((uint32_t)esi * 0x14u);
    t9 = (uintptr_t)(&g_103b12a8.a_0[(int32_t)((uint32_t)esi)]);
    l_30.f_0 = t9;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t9;
    t10 = (uint32_t)fn_10312980((struct x_menu_conf1 *)t9, (void *)ebx, 8u, 0u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 != 0u)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
    }
    else
    {
        ebp = (uint32_t)esi * 0x14u;
    E_1026fd08:;
        t13 = *(uint32_t *)&((uint8_t *)&g_103b12a8.a_0[0].f_8)[(int32_t)((uint32_t)ebp)];
        l_14.f_0 = t13;
        t14 = *(uint32_t *)&((uint8_t *)&g_103b12a8.a_0[0].p_c)[(int32_t)((uint32_t)ebp)];
        t15 = g_1099aed0;
        d16 = xi_fr(pnx_fcw, ((double)g_1032961c) / cow_bits2f((uint32_t)t13));
        arg_0x4 = t14;
        l_8.f_0 = (float)((float)((double)((float)d16)));
        if (((int32_t)g_1099aecc) <= 0)
        {
            eax = g_1099aecc;
            goto L_1026fdb5;
        }
        ecx = t13;
        ebx = t15;
        ebp = 0u;
        loc_14 = t13;
        loc_8_f = (double)((float)d16);
    L_1026fd3b:;
    E_1026fd3b:;
        if (((int8_t)((struct o_1026fc80_v223 *)ebx)->f_0) < 0)
        {
        E_1026fd40:;
            t17 = l_10;
            l_28.f_0 = (uintptr_t)t17;
            l_2c.f_0 = (uint32_t)((uint32_t)ebx + 4u);
            t17->f_5 = (uint8_t)0u;
            *out_ecx = ecx;
            {
                l_24.f_0 = l_24.f_0;
                l_20.f_0 = l_20.f_0;
                l_1c.f_0 = l_1c.f_0;
                l_18.f_0 = l_18.f_0;
                l_14.f_0 = loc_14;
                t18 = (uint32_t)(XI_AT(-48) fn_10311ef0(0u, (struct x_menu_conf1 *)(ebx + 4), (struct o_101cf110_v258 *)t17, (uintptr_t)t17, (struct x_menu_conf1 *)(*out_edi), (uint32_t)ebx + 4u, (struct x_menu_conf1 *)(*out_esi), (uintptr_t)t17, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t19 = (*out_ecx);
            t20 = (*out_edx);
            if (t18 == 0u)
            {
                ecx = t19;
                loc_14 = l_14.f_0;
                loc_8_f = (double)l_8.f_0;
            }
            else
            {
                ecx = t19;
                edx = t20;
            E_1026fd59:;
                t21 = l_14.f_0;
                l_28.f_0 = t21;
                l_2c.f_0 = ebp;
                *out_ecx = ecx;
                ((XI_AT(-48) ModelMinMax_in_file_mdl_step_GetItemKind2(ebp, t21, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                t22 = (*out_ecx);
                if (((int32_t)g_1099aed8) <= 0)
                {
                    ecx = t22;
                    loc_14 = l_14.f_0;
                    loc_8_f = (double)l_8.f_0;
                }
                else
                {
                E_1026fd72:;
                    ecx = g_1099aedc;
                    esi = g_1099aedc + 0x9cu;
                    edi = 0u;
                L_1026fd7e:;
                E_1026fd7e:;
                    if (((uint32_t *)esi)[-2] == ebp)
                    {
                    E_1026fd83:;
                        t23 = ((struct o_1026fc80_v260 *)esi)->f_20;
                        l_28.f_0 = (uintptr_t)t23;
                        t24 = *(uint32_t *)&l_8.f_0;
                        ((struct o_1026fc80_v260 *)esi)->f_0 = t24;
                        (XI_AT(-44) ModelMinMax_in_file_mdl_inner_step((struct o_1028d840_0 *)t23, 0u));
                        t25 = (*out_ecx);
                        ecx = t25;
                    }
                E_1026fd95:;
                    if (((int32_t)(edi + 1u)) < ((int32_t)g_1099aed8))
                    {
                        esi = (uint32_t)esi + 0xc0u;
                        edi = edi + 1u;
                        goto L_1026fd7e;
                    }
                    loc_14 = l_14.f_0;
                    loc_8_f = (double)l_8.f_0;
                }
            }
        }
    E_1026fda5:;
        if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)g_1099aecc))
        {
            ebx = (uint32_t)ebx + 0xacu;
            ebp = (uint32_t)ebp + 1u;
            goto L_1026fd3b;
        }
        eax = g_1099aecc;
    L_1026fdb5:;
    E_1026fdb5:;
        t26 = *(uint32_t *)&((uint8_t *)&g_103b12a8.a_0[0].p_10)[(int32_t)l_4];
        l_28.f_0 = t26;
        *out_eax = eax;
        *out_ecx = l_4;
        *out_edx = t26;
        t27 = l_4;
        t28 = ((XI_AT(-44) StAvatar_SelectEntry(t26, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t29 = (uint32_t)(*out_ecx);
        t30 = (uint32_t)(*out_edx);
        eax = t28;
        ecx = t29;
        edx = t30;
        ebx = (uintptr_t)l_10;
        esi = 0x40u;
        edi = 1u;
    }
E_1026fdd6:;
    if (((int32_t)((uint32_t)esi + 1u)) < 64)
    {
        esi = (uint32_t)esi + 1u;
        loc_10 = (uintptr_t)l_10;
        goto L_1026fce4;
    }
E_1026fde0:;
    l_28.f_0 = 0xc1au;
    l_2c.f_0 = (uintptr_t)(&g_103b17c0);
    l_30.f_0 = ebx;
    *out_ecx = ecx;
    *out_edx = edx;
    (XI_AT(-52) sqMemFree(ebx, (uintptr_t)(&g_103b17c0), 0xc1au, 0u, &pnx_callee_eax, out_ecx, out_edx));
    t31 = (uint32_t)(*out_ecx);
    t32 = (uint32_t)(*out_edx);
    if (edi != 0u)
    {
        edx = t32;
    }
    else
    {
        ecx = t31;
        edx = t32;
    E_1026fdf7:;
        if (((int32_t)g_1099aecc) <= 0)
        {
            goto L_1026fe68;
        }
        eax = g_1099aecc;
        ebx = g_1099aed0;
        ebp = 0u;
    L_1026fe08:;
    E_1026fe08:;
        if (((int8_t)((struct o_1026fc80_v223 *)ebx)->f_0) < 0)
        {
        E_1026fe0d:;
            l_28.f_0 = 0x3f800000u;
            l_2c.f_0 = ebp;
            *out_ecx = ecx;
            *out_edx = edx;
            ((XI_AT(-48) ModelMinMax_in_file_mdl_step_GetItemKind2(ebp, 0x3f800000u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            t33 = (*out_ecx);
            t34 = (*out_edx);
            if (((int32_t)g_1099aed8) <= 0)
            {
                ecx = t33;
                edx = t34;
            }
            else
            {
                ecx = t33;
                edx = t34;
            E_1026fe26:;
                eax = g_1099aedc;
                esi = g_1099aedc + 0x9cu;
                edi = 0u;
            L_1026fe31:;
            E_1026fe31:;
                if (((uint32_t *)esi)[-2] == ebp)
                {
                E_1026fe36:;
                    t35 = ((struct o_1026fc80_v260 *)esi)->f_20;
                    ((struct o_1026fc80_v260 *)esi)->f_0 = 0x3f800000u;
                    l_28.f_0 = (uintptr_t)t35;
                    *out_edx = edx;
                    (XI_AT(-44) ModelMinMax_in_file_mdl_inner_step((struct o_1028d840_0 *)t35, 0u));
                    t36 = (*out_ecx);
                    t37 = (*out_edx);
                    ecx = t36;
                    edx = t37;
                }
            E_1026fe48:;
                if (((int32_t)(edi + 1u)) < ((int32_t)g_1099aed8))
                {
                    eax = g_1099aed8;
                    esi = (uint32_t)esi + 0xc0u;
                    edi = edi + 1u;
                    goto L_1026fe31;
                }
            }
        }
    E_1026fe58:;
        if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)g_1099aecc))
        {
            eax = g_1099aecc;
            ebx = (uint32_t)ebx + 0xacu;
            ebp = (uint32_t)ebp + 1u;
            goto L_1026fe08;
        }
    }
L_1026fe68:;
E_1026fe68:;
    *out_ebx = l_18.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_ebp = l_1c.f_0;
    *out_edx = edx;
    return arg_0x4;
L_1026fe74:;
E_1026fe74:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 1u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ModelMinMax_in_file_mdl(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a10) ModelMinMax_in_file_mdl(((a0) == 0x1026fcaeu ? 1u : (a0) == 0x1026fce0u ? 2u : (a0) == 0x1026fce4u ? 3u : (a0) == 0x1026fd08u ? 4u : (a0) == 0x1026fd3bu ? 5u : (a0) == 0x1026fd40u ? 6u : (a0) == 0x1026fd59u ? 7u : (a0) == 0x1026fd72u ? 8u : (a0) == 0x1026fd7eu ? 9u : (a0) == 0x1026fd83u ? 10u : (a0) == 0x1026fd95u ? 11u : (a0) == 0x1026fda5u ? 12u : (a0) == 0x1026fdb5u ? 13u : (a0) == 0x1026fdd6u ? 14u : (a0) == 0x1026fde0u ? 15u : (a0) == 0x1026fdf7u ? 16u : (a0) == 0x1026fe08u ? 17u : (a0) == 0x1026fe0du ? 18u : (a0) == 0x1026fe26u ? 19u : (a0) == 0x1026fe31u ? 20u : (a0) == 0x1026fe36u ? 21u : (a0) == 0x1026fe48u ? 22u : (a0) == 0x1026fe58u ? 23u : (a0) == 0x1026fe68u ? 24u : (a0) == 0x1026fe74u ? 25u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (struct o_10251220_v112 *)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
