/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10012f40 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Post_Afterimage_10012f40.h"
#include "CDx_SetDefaultRenderState_10009920.h"
#include "CEnv_CEnv_IsStereoMode_1000d660.h"
#include "KO_MapLocation_fn_10009e20_10009e20.h"
#include "KO_MapLocation_fn_1000a1d0_1000a1d0.h"
#include "KO_MapLocation_fn_1000a4f0_1000a4f0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void Post_Afterimage(uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_100013c0_t3 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double d36;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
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
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_10456910.f_0 != 0)
    {
        eax = (uintptr_t)g_10456910.f_0;
        if (!(((double)g_1045689c) <= ((double)g_103295d8)))
        {
            if (g_10456920 == 1u)
            {
                t2 = g_104566e8;
                g_10456924[0] = 1u;
                *out_edx = in_edx;
                t3 = CEnv_CEnv_IsStereoMode((struct o_1000d660_0 *)t2);
                t4 = (uint32_t)(*out_edx);
                if (((uint8_t)t3) == 0u)
                {
                    eax = t3;
                    edx = t4;
                }
                else
                {
                    eax = t3;
                    edx = t4;
                    g_10456928 = 1u;
                }
            }
            else
            {
                eax = g_10456920 - 1u;
                if (((uint32_t)eax) != 1u)
                {
                    eax = ((uint32_t)eax) - 1u;
                    edx = in_edx;
                }
                else
                {
                    t1 = g_10456928;
                    g_10456924[0] = 2u;
                    if (t1 != 1u)
                    {
                        eax = t1;
                        edx = in_edx;
                    }
                    else
                    {
                        eax = t1;
                        g_10456928 = 2u;
                        edx = in_edx;
                    }
                }
            }
            esi = 0u;
        L_10012fb4:;
            *out_edx = edx;
            ((XI_AT(-16) CDx_SetDefaultRenderState(g_1045666c, (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            t5 = (*out_edx);
            t6 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t6)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t6)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t6, (uintptr_t)7u, (uintptr_t)0u);
            t7 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t7)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t7)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t7, (uintptr_t)0xeu, (uintptr_t)0u);
            t8 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t8)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t8)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t8, (uintptr_t)9u, (uintptr_t)1u);
            t9 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t9)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t9)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t9, (uintptr_t)0u, (uintptr_t)0xbu, (uintptr_t)0u);
            t10 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t10)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t10)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t10, (uintptr_t)0u, (uintptr_t)0xdu, (uintptr_t)3u);
            t11 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t11)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t11)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t11, (uintptr_t)0u, (uintptr_t)0xeu, (uintptr_t)3u);
            t12 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t12)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t12)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t12, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)2u);
            t13 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t13)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t13)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t13, (uintptr_t)0u, (uintptr_t)0x11u, (uintptr_t)2u);
            t14 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t14)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t14)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t14, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)2u);
            t15 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t15)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t15)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t15, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)2u);
            t16 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t16, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)2u);
            t17 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t17)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t17)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t17, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)0u);
            t18 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t18)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t18)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t18, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)1u);
            t19 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            *out_edx = g_1045666c;
            t20 = g_1045666c;
            XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t19)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t19)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t19, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
            t21 = (*out_edx);
            if (g_10456924[(int32_t)esi] == 1u)
            {
                edx = t21;
                goto L_10013114;
            }
            eax = g_10456924[(int32_t)esi] - 1u;
            edx = t21;
            if (((uint32_t)eax) == 1u)
            {
                goto L_1001316f;
            }
            eax = ((uint32_t)eax) - 1u;
        L_10013257:;
            if (((int32_t)(esi + 1u)) < 2)
            {
                esi = esi + 1u;
                goto L_10012fb4;
            }
            t48 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t48)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t48)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t48, (uintptr_t)7u, (uintptr_t)1u);
            t49 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t49)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t49)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t49, (uintptr_t)0xeu, (uintptr_t)1u);
            t50 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t50)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t50)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t50, (uintptr_t)9u, (uintptr_t)2u);
        }
    }
    return;
L_10013114:;
    if ((*(struct o_100030c0_v5 ***)(r_10456910 + ((int32_t)esi) * XI_BY(4, 8))) != 0)
    {
        eax = (uintptr_t)(*(struct o_100030c0_v5 ***)(r_10456910 + ((int32_t)esi) * XI_BY(4, 8)));
        if ((*(uintptr_t *)((unsigned char *)g_1045666c + XI_BY(0x194, 0x328) + ((int32_t)esi) * XI_BY(4, 8))) == 0)
        {
            edx = *(uintptr_t *)((unsigned char *)g_1045666c + XI_BY(0x194, 0x328) + ((int32_t)esi) * XI_BY(4, 8));
        }
        else
        {
            ecx = g_1045666c;
            t22 = (uintptr_t)(*(struct o_100030c0_v5 ***)(r_10456918 + ((int32_t)esi) * XI_BY(4, 8)));
            *out_edx = t22;
            (XI_AT(-28) KO_MapLocation_fn_10009e20((struct o_10009e20_0 *)ecx, eax, t22, 0u, &pnx_callee_eax, out_edx));
            t23 = (*out_edx);
            t24 = *(uintptr_t *)((unsigned char *)g_1045666c + XI_BY(0x194, 0x328) + ((int32_t)esi) * XI_BY(4, 8));
            *out_eax = t24;
            *out_edx = t23;
            {
                l_10.f_0 = 0xffffffffu;
                (XI_AT(-28) KO_MapLocation_fn_1000a4f0((struct o_1000a4f0_0 *)g_1045666c, t24, 0x80808080u));
                t25 = 0u;
            }
            t26 = (*out_edx);
            (XI_AT(-24) KO_MapLocation_fn_1000a1d0((struct o_1000a1d0_0 *)g_1045666c, 0u, 0u, reg_edi, reg_esi, out_edx));
            t27 = (*out_edx);
            edx = t27;
        }
    }
    g_10456920 = 2u;
L_1001316f:;
    if ((*(struct o_100030c0_v5 ***)(r_10456910 + ((int32_t)esi) * XI_BY(4, 8))) == 0)
    {
        eax = (uintptr_t)(*(struct o_100030c0_v5 ***)(r_10456910 + ((int32_t)esi) * XI_BY(4, 8)));
    }
    else
    {
        if ((*(uintptr_t *)((unsigned char *)g_1045666c + XI_BY(0x194, 0x328) + ((int32_t)esi) * XI_BY(4, 8))) == 0)
        {
            eax = g_1045666c;
        }
        else
        {
            eax = g_1045666c;
            t28 = ((struct o_10002040_t3 *)eax)->f_c;
            XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t28)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t28)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t28, (uintptr_t)0x1bu, (uintptr_t)1u);
            t29 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t29)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t29)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t29, (uintptr_t)0x13u, (uintptr_t)5u);
            t30 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            *out_eax = t30;
            *out_edx = g_1045666c;
            t31 = ((struct o_10003890_t3 *)t30)->f_0;
            t32 = g_1045666c;
            t33 = XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)t31)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t31, (uintptr_t)0u, 3u, (uintptr_t)t30, (uintptr_t)0x14u, (uintptr_t)6u);
            t34 = (*out_ecx);
            t35 = (*out_edx);
            d36 = xi_fr(pnx_fcw, ((double)g_1045689c) * ((double)g_10329a20));
            xi_fpush(pnx_st, pnx_top, d36);
            t37 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            if (esi != 0u)
            {
                ecx = g_1045666c;
                edi = (t37 << 0x18u) | 0x808080u;
                t38 = *(uintptr_t *)((unsigned char *)ecx + XI_BY(0x19c, 0x338) + ((int32_t)esi) * XI_BY(4, 8));
                t39 = *(uintptr_t *)((unsigned char *)ecx + XI_BY(0x194, 0x328) + ((int32_t)esi) * XI_BY(4, 8));
                *out_edx = t39;
                (XI_AT(-28) KO_MapLocation_fn_10009e20((struct o_10009e20_0 *)ecx, t39, t38, 0u, &pnx_callee_eax, out_edx));
                t40 = (*out_edx);
                t41 = (uintptr_t)(*(struct o_100030c0_v5 ***)(r_10456910 + ((int32_t)esi) * XI_BY(4, 8)));
                *out_eax = t41;
                *out_edx = t40;
                {
                    l_10.f_0 = 0xffffffffu;
                    (XI_AT(-28) KO_MapLocation_fn_1000a4f0((struct o_1000a4f0_0 *)g_1045666c, t41, edi));
                    t42 = 0u;
                }
                t43 = (*out_edx);
                (XI_AT(-24) KO_MapLocation_fn_1000a1d0((struct o_1000a1d0_0 *)g_1045666c, 0u, 0u, reg_edi, reg_esi, out_edx));
            }
            else
            {
                eax = t37;
                ecx = g_1045666c;
                edi = (t37 << 0x18u) | 0x808080u;
                {
                    l_10.f_0 = 0xffffffffu;
                    (XI_AT(-28) KO_MapLocation_fn_1000a4f0((struct o_1000a4f0_0 *)ecx, (uintptr_t)g_10456910.f_0, edi));
                }
            }
            t44 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            *out_eax = t44;
            *out_edx = ((struct o_10003890_t3 *)t44)->f_0;
            t45 = ((struct o_10003890_t3 *)t44)->f_0;
            t46 = XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)t45)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)g_1045666c, (uintptr_t)0u, 3u, (uintptr_t)t44, (uintptr_t)0x1bu, (uintptr_t)0u);
            t47 = (*out_edx);
            eax = t46;
            edx = t47;
        }
    }
    goto L_10013257;
    return;
}

#undef free_ftol_10311c6c
#undef l_10

/* the judge's shim includes this file and calls it with 32-bit words */
#define Post_Afterimage(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a1) Post_Afterimage((a0), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
