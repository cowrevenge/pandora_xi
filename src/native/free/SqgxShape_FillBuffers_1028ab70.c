/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028ab70 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SqgxShape_FillBuffers_1028ab70.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t SqgxShape_FillBuffers(uint32_t pnx_entry, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_102aca50_v77 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_1028ab70_v319 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_102aca50_v77 *l_8;
    struct o_1028ab70_v319 *l_4;
#endif
    uintptr_t reg_eax = in_eax;
    double d27;
    double d31;
    double d35;
    double d39;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_c;
    int64_t q3;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    struct o_n22576 **t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_1028ab70_v298 *t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t28;
    struct o_1028ab70_v319 *t29;
    uintptr_t t30;
    uint32_t t32;
    struct o_1028ab70_v319 *t33;
    uintptr_t t34;
    uint32_t t36;
    struct o_1028ab70_v319 *t37;
    uintptr_t t38;
    struct o_1028ab70_v408 *t4;
    uint32_t t40;
    struct o_1028ab70_v319 *t41;
    struct o_1028ab70_v298 *t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    struct o_1028ab70_v368 *t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    struct o_1028ab70_v368 *t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1028ab70_13 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1028ab87;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1028ab70_13 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_1028ab95;
        case 3:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1028ab70_13 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_1028ab9c;
        case 4:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1028ab70_13 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_1028abaa;
        case 5:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1028ab70_13 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_1028abae;
        case 6:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1028ab70_13 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_1028abb3;
        case 7:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1028ab70_13 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_1028abbe;
        case 8:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1028ab70_13 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_1028abc3;
        case 9:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1028ab70_13 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_1028abc7;
        case 10:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1028ab70_13 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_1028abd1;
        case 11:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1028ab70_13 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_1028ac09;
        case 12:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1028ab70_13 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1028ac18;
        case 13:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1028ab70_13 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1028ac4f;
        case 14:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1028ab70_13 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028ac54;
        case 15:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1028ab70_13 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028acb4;
        case 16:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1028ab70_13 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1028acc6;
        case 17:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1028ab70_13 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1028acd3;
        case 18:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1028ab70_13 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1028ad0a;
        case 19:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1028ab70_13 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028ad0f;
        case 20:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1028ab70_13 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028ad6f;
        case 21:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1028ab70_13 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1028ad81;
        case 22:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1028ab70_13 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1028ad8e;
        case 23:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1028ab70_13 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028adc5;
        case 24:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1028ab70_13 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028ae68;
        case 25:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1028ab70_13 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1028ae7a;
        case 26:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1028ab70_13 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1028ae87;
        case 27:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1028ab70_13 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1028aebb;
        case 28:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1028ab70_13 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028aebd;
        case 29:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1028ab70_13 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028af04;
        case 30:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1028ab70_13 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1028af16;
        case 31:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1028ab70_13 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1028af23;
        case 32:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1028ab70_13 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1028af57;
        case 33:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1028ab70_13 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028af59;
        case 34:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1028ab70_13 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028afa0;
        case 35:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1028ab70_13 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1028afb2;
        case 36:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1028ab70_13 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028afcb;
        case 37:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1028ab70_13 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028afdd;
        default:
            break;
    }
    if (((struct o_1024d2e0_v104 *)g_1099d200)->f_998 == 0)
    {
        ebp = in_ebp;
        esi = in_esi;
        edi = in_edi;
        goto L_1028afdd;
    }
    ecx = g_1099d200;
    edx = ((struct o_1024d2e0_v104 *)g_1099d200)->f_998;
E_1028ab87:;
    l_c.f_0 = in_ebp;
    l_10.f_0 = in_esi;
    if (((uint32_t)((struct o_1028ab70_v224 *)ecx)->f_9a0 - 1u) > 5u)
    {
        goto L_1028abc3;
    }
    eax = (uint32_t)((struct o_1028ab70_v224 *)ecx)->f_9a0 - 1u;
E_1028ab95:;
    switch ((uint32_t)eax)
    {
        case 3:
            goto L_1028ab9c;
        case 0:
            goto L_1028abaa;
        case 4:
            ;
        case 5:
            goto L_1028abae;
        case 1:
            goto L_1028abb3;
        case 2:
            goto L_1028abbe;
        default:
            XI_TRAP(0u, "switch");
    }
    return reg_eax;
L_1028ab9c:;
E_1028ab9c:;
    q3 = (int64_t)cow_muls(0x55555556u, (uint32_t)edx);
    edx = cow_qhi(q3) + (cow_qhi(q3) >> 0x1fu);
L_1028abaa:;
E_1028abaa:;
    ebp = edx;
L_1028abc7:;
E_1028abc7:;
    if (((struct o_1028ab70_v230 *)ecx)->f_2d0 != 0u)
    {
        eax = ((struct o_1028ab70_v230 *)ecx)->f_2d0;
    E_1028ac09:;
        l_14.f_0 = in_edi;
        if (!(((struct o_10281dd0_v170 *)ecx)->f_a30 & 1u))
        {
            loc_c = in_ebp;
            loc_10 = in_esi;
            loc_14 = in_edi;
        }
        else
        {
        E_1028ac18:;
            l_18.f_0 = 0x2000u;
            l_1c.f_0 = (uintptr_t)(&l_8);
            t7 = (uint32_t)((struct o_1028ab70_v237 *)ecx)->f_998 * 0xcu;
            l_20.f_0 = t7;
            l_24.f_0 = 0u;
            t8 = (uintptr_t)((struct o_1028ab70_v237 *)ecx)->f_958;
            l_28.f_0 = t8;
            XI_CALL_AT(-20, (uintptr_t)(*((struct o_1028ab70_v237 *)ecx)->f_958)->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)t7, (uintptr_t)0u, 5u, (uintptr_t)t8, (uintptr_t)0u, (uintptr_t)t7, (uintptr_t)(&l_8), (uintptr_t)0x2000u);
            t9 = (uintptr_t)((struct o_1028ab70_13 *)(*out_ecx));
            if (((int32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_998) <= 0)
            {
                ecx = t9;
                edx = g_1099d200;
            }
            else
            {
                edx = g_1099d200;
            E_1028ac4f:;
                eax = 8u;
                esi = 0u;
            L_1028ac54:;
            E_1028ac54:;
                t10 = ((struct o_1028b000_v1104 *)((struct o_1028ab70_v247 *)edx)->f_918)->a_0[(int32_t)((uint32_t)((int16_t)((struct o_1028ab70_v247 *)edx)->f_99c->a_0[(int32_t)((uint32_t)esi)]))].f_0;
                t11 = ((struct o_1028ab70_v247 *)edx)->f_99c->a_0[(int32_t)((uint32_t)esi)];
                *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_8 - 8 + ((int32_t)((uint32_t)eax)))) = t10;
                t12 = ((struct o_1028b000_v1104 *)((struct o_1024d2e0_v104 *)g_1099d200)->f_918)->a_0[(int32_t)((uint32_t)((int16_t)t11))].f_4;
                *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_8 - 4 + ((int32_t)((uint32_t)eax)))) = t12;
                t13 = ((struct o_1028b000_v1104 *)((struct o_1024d2e0_v104 *)g_1099d200)->f_918)->a_0[(int32_t)((uint32_t)((int16_t)t11))].f_8;
                *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_8 + ((int32_t)((uint32_t)eax)))) = t13;
                if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_998))
                {
                    eax = (uint32_t)eax + 0xcu;
                    edx = g_1099d200;
                    esi = (uint32_t)esi + 1u;
                    goto L_1028ac54;
                }
                ecx = t13;
                edx = g_1099d200;
            }
        E_1028acb4:;
            t14 = ((struct o_1028ab70_v264 *)edx)->f_958;
            l_18.f_0 = (uintptr_t)t14;
            XI_CALL_AT(-20, (uintptr_t)(*t14)->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)t14);
            ecx = g_1099d200;
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
        }
    E_1028acc6:;
        if ((((struct o_10281dd0_v170 *)ecx)->f_a30 & 2u) != 0u)
        {
        E_1028acd3:;
            l_18.f_0 = 0x2000u;
            l_1c.f_0 = (uintptr_t)(&l_8);
            t15 = (uint32_t)((struct o_1028ab70_v270 *)ecx)->f_998 * 0xcu;
            l_20.f_0 = t15;
            l_24.f_0 = 0u;
            t16 = (uintptr_t)((struct o_1028ab70_v270 *)ecx)->f_960;
            l_28.f_0 = t16;
            XI_CALL_AT(-20, (uintptr_t)((struct o_1028ab70_v270 *)ecx)->f_960->f_0->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)t15, (uintptr_t)0u, 5u, (uintptr_t)t16, (uintptr_t)0u, (uintptr_t)t15, (uintptr_t)(&l_8), (uintptr_t)0x2000u);
            t17 = (uintptr_t)((struct o_1028ab70_13 *)(*out_ecx));
            if (((int32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_998) <= 0)
            {
                ecx = t17;
                edx = g_1099d200;
            }
            else
            {
                edx = g_1099d200;
            E_1028ad0a:;
                eax = 8u;
                esi = 0u;
            L_1028ad0f:;
            E_1028ad0f:;
                t18 = (uintptr_t)((struct o_1028ab70_v280 *)edx)->f_91c->a_0[(int32_t)((uint32_t)((int16_t)((struct o_1028ab70_v280 *)edx)->f_99c->a_0[(int32_t)((uint32_t)esi)]))].f_0;
                t19 = ((struct o_1028ab70_v280 *)edx)->f_99c->a_0[(int32_t)((uint32_t)esi)];
                *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_8 - 8 + ((int32_t)((uint32_t)eax)))) = (uint32_t)t18;
                t20 = *(uint32_t *)&((struct o_1024d2e0_v104 *)g_1099d200)->f_91c->a_0[(int32_t)((uint32_t)((int16_t)t19))].f_4_4;
                *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_8 - 4 + ((int32_t)((uint32_t)eax)))) = (uint32_t)t20;
                t21 = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_91c->a_0[(int32_t)((uint32_t)((int16_t)t19))].f_8_4;
                *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_8 + ((int32_t)((uint32_t)eax)))) = (uint32_t)t21;
                if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_998))
                {
                    eax = (uint32_t)eax + 0xcu;
                    edx = g_1099d200;
                    esi = (uint32_t)esi + 1u;
                    goto L_1028ad0f;
                }
                ecx = t21;
                edx = g_1099d200;
            }
        E_1028ad6f:;
            t22 = ((struct o_1028ab70_v297 *)edx)->f_960;
            l_18.f_0 = (uintptr_t)t22;
            XI_CALL_AT(-20, (uintptr_t)t22->f_0->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)t22);
            ecx = g_1099d200;
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
        }
    E_1028ad81:;
        if ((((struct o_10281dd0_v170 *)ecx)->f_a30 & 8u) != 0u)
        {
        E_1028ad8e:;
            l_18.f_0 = 0x2000u;
            l_1c.f_0 = (uintptr_t)(&l_4);
            t23 = (uint32_t)((struct o_1028ab70_v303 *)ecx)->f_998 << 2u;
            l_20.f_0 = t23;
            l_24.f_0 = 0u;
            t24 = (uintptr_t)((struct o_1028ab70_v303 *)ecx)->f_988;
            l_28.f_0 = t24;
            XI_CALL_AT(-20, (uintptr_t)((struct o_1028ab70_v303 *)ecx)->f_988->f_0->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)t23, (uintptr_t)0u, 5u, (uintptr_t)t24, (uintptr_t)0u, (uintptr_t)t23, (uintptr_t)(&l_4), (uintptr_t)0x2000u);
            if (((int32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_998) <= 0)
            {
                eax = g_1099d200;
                ecx = ((struct o_1024d2e0_v104 *)g_1099d200)->f_998;
                goto L_1028ae68;
            }
            eax = g_1099d200;
            ecx = ((struct o_1024d2e0_v104 *)g_1099d200)->f_998;
            esi = 0u;
        L_1028adc5:;
        E_1028adc5:;
            t25 = (uintptr_t)((struct o_1028ab70_v311 *)eax)->f_930;
            t26 = ((struct o_1028ab70_v311 *)eax)->f_99c->a_0[(int32_t)((uint32_t)esi)];
            d27 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)(((struct o_1028ab70_v311 *)eax)->f_930) + ((int32_t)((uint32_t)((int16_t)((struct o_1028ab70_v311 *)eax)->f_99c->a_0[(int32_t)((uint32_t)esi)]))) * 16))) * ((double)g_10329a20));
            xi_fpush(pnx_st, pnx_top, d27);
            t28 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t29 = l_4;
            *(uint8_t *)((unsigned char *)t29 + 2 + ((int32_t)((uint32_t)esi)) * 4) = (uint8_t)((uint8_t)t28);
            t30 = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_930;
            d31 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)(((struct o_1024d2e0_v104 *)g_1099d200)->f_930) + 4 + ((int32_t)((uint32_t)((int16_t)t26))) * 16))) * ((double)g_10329a20));
            xi_fpush(pnx_st, pnx_top, d31);
            t32 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t33 = l_4;
            *(uint8_t *)((unsigned char *)t33 + 1 + ((int32_t)((uint32_t)esi)) * 4) = (uint8_t)((uint8_t)t32);
            t34 = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_930;
            d35 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)(((struct o_1024d2e0_v104 *)g_1099d200)->f_930) + 8 + ((int32_t)((uint32_t)((int16_t)t26))) * 16))) * ((double)g_10329a20));
            xi_fpush(pnx_st, pnx_top, d35);
            t36 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t37 = l_4;
            t37->a_0[(int32_t)((uint32_t)esi)].f_0 = (uint8_t)((uint8_t)t36);
            t38 = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_930;
            d39 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)(((struct o_1024d2e0_v104 *)g_1099d200)->f_930) + 12 + ((int32_t)((uint32_t)((int16_t)t26))) * 16))) * ((double)g_10329a20));
            xi_fpush(pnx_st, pnx_top, d39);
            t40 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t41 = l_4;
            *(uint8_t *)((unsigned char *)t41 + 3 + ((int32_t)((uint32_t)esi)) * 4) = (uint8_t)((uint8_t)t40);
            if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_998))
            {
                eax = g_1099d200;
                ecx = (uintptr_t)t41;
                esi = (uint32_t)esi + 1u;
                goto L_1028adc5;
            }
            eax = g_1099d200;
            ecx = (uintptr_t)t41;
        L_1028ae68:;
        E_1028ae68:;
            t42 = ((struct o_1028ab70_v339 *)eax)->f_988;
            l_18.f_0 = (uintptr_t)t42;
            XI_CALL_AT(-20, (uintptr_t)t42->f_0->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)t42);
            ecx = g_1099d200;
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
        }
    E_1028ae7a:;
        if ((((struct o_10284970_v149 *)ecx)->f_a34 & 4u) != 0u)
        {
        E_1028ae87:;
            l_18.f_0 = 0x2000u;
            l_1c.f_0 = (uintptr_t)(&l_8);
            t43 = (uint32_t)((struct o_1028ab70_v345 *)ecx)->f_998 << 3u;
            l_20.f_0 = t43;
            l_24.f_0 = 0u;
            t44 = (uintptr_t)((struct o_1028ab70_v345 *)ecx)->f_968;
            l_28.f_0 = t44;
            XI_CALL_AT(-20, (uintptr_t)((struct o_1028ab70_v345 *)ecx)->f_968->f_0->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)t43, (uintptr_t)0u, 5u, (uintptr_t)t44, (uintptr_t)0u, (uintptr_t)t43, (uintptr_t)(&l_8), (uintptr_t)0x2000u);
            if (((int32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_998) <= 0)
            {
                eax = ((struct o_1024d2e0_v104 *)g_1099d200)->f_998;
                ecx = g_1099d200;
            }
            else
            {
                ecx = g_1099d200;
            E_1028aebb:;
                eax = 0u;
                esi = 0u;
            L_1028aebd:;
            E_1028aebd:;
                t45 = ((struct o_101c2700_v48 *)((struct o_1028ab70_v353 *)ecx)->f_920)->a_0[(int32_t)((uint32_t)((int16_t)(*(uint16_t *)(eax + ((struct o_1028ab70_v353 *)ecx)->f_99c))))].f_0;
                t46 = *(uint16_t *)(eax + ((struct o_1028ab70_v353 *)ecx)->f_99c);
                l_8->a_0[(int32_t)((uint32_t)eax)] = t45;
                t47 = *(uint32_t *)((unsigned char *)(((struct o_1024d2e0_v104 *)g_1099d200)->f_920) + 4 + ((int32_t)((uint32_t)((int16_t)t46))) * 8);
                l_8->a_4[(int32_t)((uint32_t)eax)] = t47;
                if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_998))
                {
                    eax = (uint32_t)eax + 2u;
                    ecx = g_1099d200;
                    esi = (uint32_t)esi + 1u;
                    goto L_1028aebd;
                }
                eax = (uint32_t)eax + 2u;
                ecx = g_1099d200;
            }
        E_1028af04:;
            t48 = ((struct o_1028ab70_v367 *)ecx)->f_968;
            l_18.f_0 = (uintptr_t)t48;
            XI_CALL_AT(-20, (uintptr_t)t48->f_0->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)t48, (uintptr_t)0u, 1u, (uintptr_t)t48);
            ecx = g_1099d200;
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
        }
    E_1028af16:;
        if ((((struct o_10284970_v152 *)ecx)->f_a38 & 4u) != 0u)
        {
        E_1028af23:;
            l_18.f_0 = 0x2000u;
            l_1c.f_0 = (uintptr_t)(&l_8);
            t49 = (uint32_t)((struct o_1028ab70_v373 *)ecx)->f_998 << 3u;
            l_20.f_0 = t49;
            l_24.f_0 = 0u;
            t50 = (uintptr_t)((struct o_1028ab70_v373 *)ecx)->f_96c;
            l_28.f_0 = t50;
            XI_CALL_AT(-20, (uintptr_t)((struct o_1028ab70_v373 *)ecx)->f_96c->f_0->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)t49, (uintptr_t)0u, 5u, (uintptr_t)t50, (uintptr_t)0u, (uintptr_t)t49, (uintptr_t)(&l_8), (uintptr_t)0x2000u);
            if (((int32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_998) <= 0)
            {
                eax = ((struct o_1024d2e0_v104 *)g_1099d200)->f_998;
                ecx = g_1099d200;
            }
            else
            {
                ecx = g_1099d200;
            E_1028af57:;
                eax = 0u;
                esi = 0u;
            L_1028af59:;
            E_1028af59:;
                t51 = *(uint32_t *)((unsigned char *)(((struct o_1028ab70_v381 *)ecx)->f_924) + ((int32_t)((uint32_t)((int16_t)(*(uint16_t *)(eax + ((struct o_1028ab70_v381 *)ecx)->f_99c))))) * 8);
                t52 = *(uint16_t *)(eax + ((struct o_1028ab70_v381 *)ecx)->f_99c);
                l_8->a_0[(int32_t)((uint32_t)eax)] = t51;
                t53 = *(uint32_t *)((unsigned char *)(((struct o_1024d2e0_v104 *)g_1099d200)->f_924) + 4 + ((int32_t)((uint32_t)((int16_t)t52))) * 8);
                l_8->a_4[(int32_t)((uint32_t)eax)] = t53;
                if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_998))
                {
                    eax = (uint32_t)eax + 2u;
                    ecx = g_1099d200;
                    esi = (uint32_t)esi + 1u;
                    goto L_1028af59;
                }
                eax = (uint32_t)eax + 2u;
                ecx = g_1099d200;
            }
        E_1028afa0:;
            t54 = ((struct o_1028ab70_v395 *)ecx)->f_96c;
            l_18.f_0 = (uintptr_t)t54;
            XI_CALL_AT(-20, (uintptr_t)t54->f_0->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)t54, (uintptr_t)0u, 1u, (uintptr_t)t54);
            ecx = g_1099d200;
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
        }
    E_1028afb2:;
        l_18.f_0 = ebp;
        l_1c.f_0 = 0u;
        t55 = ((struct o_1028ab70_v224 *)ecx)->f_9a0;
        l_20.f_0 = t55;
        l_24.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        XI_CALL_AT(-20, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_118, 0x12u, (uintptr_t)0u, (uintptr_t)t55, (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)t55, (uintptr_t)0u, (uintptr_t)ebp);
        edi = l_14.f_0;
    }
    else
    {
        eax = ((struct o_1028ab70_v230 *)ecx)->f_2d0;
    E_1028abd1:;
        t4 = ((struct o_1028ab70_v407 *)ecx)->f_990;
        l_14.f_0 = (uintptr_t)t4;
        XI_CALL_AT(-16, (uintptr_t)t4->f_0->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 1u, (uintptr_t)t4);
        l_14.f_0 = ebp;
        l_18.f_0 = 0u;
        t5 = *(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0x940, 0xa1c));
        l_1c.f_0 = t5;
        l_20.f_0 = 0u;
        t6 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_9a0;
        l_24.f_0 = t6;
        l_28.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        XI_CALL_AT(-16, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_11c, 0x12u, (uintptr_t)0u, (uintptr_t)t6, (uintptr_t)0u, 6u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)t6, (uintptr_t)0u, (uintptr_t)t5, (uintptr_t)0u, (uintptr_t)ebp);
        edi = in_edi;
    }
E_1028afcb:;
    t56 = l_c.f_0;
    t57 = l_10.f_0;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_998 = 0u;
    ebp = t56;
    esi = t57;
L_1028afdd:;
E_1028afdd:;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    return reg_eax;
L_1028abae:;
E_1028abae:;
    ebp = (uint32_t)edx - 2u;
    goto L_1028abc7;
L_1028abb3:;
E_1028abb3:;
    t2 = (uint32_t)edx - ((uint32_t)(((int32_t)edx) >> 0x1fu));
    ebp = (uint32_t)(((int32_t)t2) >> 1u);
    goto L_1028abc7;
L_1028abbe:;
E_1028abbe:;
    ebp = (uint32_t)edx - 1u;
    goto L_1028abc7;
L_1028abc3:;
E_1028abc3:;
    ebp = (uintptr_t)l_4;
    goto L_1028abc7;
    return 0u;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxShape_FillBuffers(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a8) SqgxShape_FillBuffers(((a0) == 0x1028ab87u ? 1u : (a0) == 0x1028ab95u ? 2u : (a0) == 0x1028ab9cu ? 3u : (a0) == 0x1028abaau ? 4u : (a0) == 0x1028abaeu ? 5u : (a0) == 0x1028abb3u ? 6u : (a0) == 0x1028abbeu ? 7u : (a0) == 0x1028abc3u ? 8u : (a0) == 0x1028abc7u ? 9u : (a0) == 0x1028abd1u ? 10u : (a0) == 0x1028ac09u ? 11u : (a0) == 0x1028ac18u ? 12u : (a0) == 0x1028ac4fu ? 13u : (a0) == 0x1028ac54u ? 14u : (a0) == 0x1028acb4u ? 15u : (a0) == 0x1028acc6u ? 16u : (a0) == 0x1028acd3u ? 17u : (a0) == 0x1028ad0au ? 18u : (a0) == 0x1028ad0fu ? 19u : (a0) == 0x1028ad6fu ? 20u : (a0) == 0x1028ad81u ? 21u : (a0) == 0x1028ad8eu ? 22u : (a0) == 0x1028adc5u ? 23u : (a0) == 0x1028ae68u ? 24u : (a0) == 0x1028ae7au ? 25u : (a0) == 0x1028ae87u ? 26u : (a0) == 0x1028aebbu ? 27u : (a0) == 0x1028aebdu ? 28u : (a0) == 0x1028af04u ? 29u : (a0) == 0x1028af16u ? 30u : (a0) == 0x1028af23u ? 31u : (a0) == 0x1028af57u ? 32u : (a0) == 0x1028af59u ? 33u : (a0) == 0x1028afa0u ? 34u : (a0) == 0x1028afb2u ? 35u : (a0) == 0x1028afcbu ? 36u : (a0) == 0x1028afddu ? 37u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
