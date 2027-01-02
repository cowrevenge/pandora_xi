/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026e5b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "StAvatar_UpdateModels_1026e5b0.h"
#include "Chn_ForwardIfFlag2_1027dd90.h"
#include "SqDebug_GetFlagByte14_102857f0.h"
#include "SqDebug_InvokeCallback18_10285810.h"
#include "SqMatrixConnect_Advance_1027e4b0.h"
#include "SqMatrixConnect_IsConnected_1027e460.h"
#include "scnCameraGetInfo_10273390.h"
#include "sqmdModelLookAt_10278eb0.h"
#include "sqmdModelUpdate_102784b0.h"

void StAvatar_UpdateModels(void *self, uintptr_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uintptr_t l_8;
    struct o_10004ed0_0 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uintptr_t loc_18;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_1026e5b0_v97 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t3;
    uintptr_t t4;
    struct o_10251220_v112 *t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10251220_v112 *t8;
    uintptr_t t9;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    l_18.f_0 = (uintptr_t)(&g_1099aee0);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (SqMatrixConnect_IsConnected((uint8_t *)(&g_1099aee0), &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        ecx = t2;
        edx = t3;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        l_18.f_0 = arg1;
        l_1c.f_0 = (uintptr_t)(&g_1099aee0);
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_14.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            t4 = ((XI_AT(-32) SqMatrixConnect_Advance(0u, (void *)(*out_ecx), (struct o_1027e4b0_2 *)(&g_1099aee0), arg1, (*out_edi), (*out_edx), (*out_esi), in_fswx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t5 = ((struct o_10251220_v112 *)(*out_ecx));
        t6 = (*out_edx);
        l_20.f_0 = (uintptr_t)(((struct o_1099af00 *)&g_1099aee0.f_20));
        *out_ecx = (uintptr_t)t5;
        *out_edx = t6;
        {
            pnx_callee_eax = (*out_eax);
            t7 = (SqDebug_GetFlagByte14((struct o_102857f0_0 *)(((struct o_1099af00 *)&g_1099aee0.f_20)), &pnx_callee_eax), pnx_callee_eax);
        }
        t8 = ((struct o_10251220_v112 *)(*out_ecx));
        t9 = (*out_edx);
        if (((uint8_t)t7) == 0u)
        {
            ecx = (uintptr_t)t8;
            edx = t9;
            loc_c = in_ebx;
            loc_10 = in_esi;
            loc_14 = in_edi;
        }
        else
        {
            eax = t7;
            ecx = (uintptr_t)t8;
            edx = t9;
            l_18.f_0 = (uintptr_t)(((struct o_1099af00 *)&g_1099aee0.f_20));
            *out_ecx = (uintptr_t)((struct o_10251220_v112 *)ecx);
            *out_edx = edx;
            SqDebug_InvokeCallback18((struct o_10285810_0 *)((struct o_10251220_v112 *)(*out_ecx)), (*out_eax), (uintptr_t)((struct o_10251220_v112 *)(*out_ecx)));
            t10 = (uintptr_t)((struct o_10251220_v112 *)(*out_ecx));
            t11 = (*out_edx);
            ecx = t10;
            edx = t11;
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
        }
    }
    if (g_1099aedc != 0)
    {
        eax = g_1099aedc;
        if (((int32_t)g_1099aed8) <= 0)
        {
            ecx = g_1099aed8;
        }
        else
        {
            ecx = g_1099aed8;
            esi = (uint32_t)eax + 0xbcu;
            edi = 0u;
        L_1026e617:;
            l_18.f_0 = arg1;
            l_1c.f_0 = (uintptr_t)(((uintptr_t *)esi) + (-47));
            *out_eax = (uintptr_t)(((uintptr_t *)esi) + (-47));
            {
                pnx_callee_eax = (*out_eax);
                t12 = ((XI_AT(-32) Chn_ForwardIfFlag2_1027dd90(((void *)ecx), edx, (uintptr_t)(((uintptr_t *)esi) + (-47)), &pnx_callee_eax, out_ecx, out_edx, 0u)), pnx_callee_eax);
            }
            t13 = (*out_edx);
            l_20.f_0 = *((uintptr_t *)esi);
            *out_ecx = *((uintptr_t *)esi);
            *out_edx = t13;
            t14 = *((uintptr_t *)esi);
            {
                pnx_callee_eax = (*out_eax);
                t15 = (SqDebug_GetFlagByte14((struct o_102857f0_0 *)t14, &pnx_callee_eax), pnx_callee_eax);
            }
            t16 = (*out_ecx);
            t17 = (*out_edx);
            if (((uint8_t)t15) == 0u)
            {
                ecx = t16;
                edx = t17;
            }
            else
            {
                edx = t17;
                if (((int32_t)((uintptr_t *)esi)[-10]) < 0)
                {
                    goto L_1026e65a;
                }
                ecx = ((uintptr_t *)esi)[-10];
                if (((*(uint8_t *)((unsigned char *)g_1099aed0 + ((int32_t)((uint32_t)ecx)) * XI_BY(172, 212))) & 4u) == 0u)
                {
                    edx = (uint32_t)ecx * 0x15u;
                    ecx = g_1099aed0;
                    goto L_1026e68a;
                }
                eax = (uint32_t)ecx * 0x2bu;
                ecx = g_1099aed0;
                l_18.f_0 = *((uintptr_t *)esi);
                edx = *((uintptr_t *)esi);
                loc_18 = *((uintptr_t *)esi);
            L_1026e682:;
                *out_ecx = (uintptr_t)((struct o_1026e5b0_v97 *)ecx);
                *out_edx = edx;
                SqDebug_InvokeCallback18((struct o_10285810_0 *)((struct o_1026e5b0_v97 *)(*out_ecx)), (*out_eax), (uintptr_t)((struct o_1026e5b0_v97 *)(*out_ecx)));
                t18 = ((struct o_1026e5b0_v97 *)(*out_ecx));
                t19 = (*out_edx);
                ecx = (uintptr_t)t18;
                edx = t19;
            }
        L_1026e68a:;
            if (((int32_t)(edi + 1u)) < ((int32_t)g_1099aed8))
            {
                esi = (uintptr_t)(((uintptr_t *)esi) + (48));
                edi = edi + 1u;
                loc_c = l_c.f_0;
                loc_10 = l_10.f_0;
                loc_14 = l_14.f_0;
                goto L_1026e617;
            }
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
        }
    }
    if (g_1099aed0 != 0)
    {
        esi = g_1099aed0;
        t20 = g_1099aecc;
        g_1099af48.f_0_4 = 0u;
        g_1099af4c = 0u;
        g_1099af50 = 0u;
        g_1099af54 = 0u;
        if (((int32_t)t20) > 0)
        {
            edx = 0u;
            esi = (uint32_t)esi + 0x98u;
            edi = 0u;
        L_1026e6dc:;
            if (((uint32_t)((uintptr_t *)esi)[-38] & 0x200u) != 0u)
            {
                t21 = ((uintptr_t *)esi)[-1];
                l_18.f_0 = t21;
                l_1c.f_0 = (uintptr_t)((uintptr_t *)esi);
                t22 = ((uintptr_t *)esi)[-2];
                l_20.f_0 = t22;
                l_24.f_0 = 0u;
                t23 = ((uintptr_t *)esi)[4];
                l_28.f_0 = t23;
                *out_ecx = t22;
                *out_edx = t23;
                ((XI_AT(-44) sqmdModelLookAt(0u, (void *)(*out_ecx), (uintptr_t)((uintptr_t *)esi), t21, (struct o_10278010_v1125 *)t23, 0u, t22, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), xi_as_f32((uint32_t)t21), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                t24 = (*out_ecx);
                t25 = (*out_edx);
                ecx = t24;
                edx = t25;
                loc_c = l_c.f_0;
                loc_10 = l_10.f_0;
                loc_14 = l_14.f_0;
            }
            t26 = ((uintptr_t *)esi)[4];
            l_18.f_0 = t26;
            {
                l_14.f_0 = loc_14;
                l_10.f_0 = loc_10;
                pnx_callee_eax = (*out_eax);
                ((XI_AT(-28) sqmdModelUpdate(0u, ((void *)(*out_ecx)), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), t26, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            eax = 0u;
        L_1026e709:;
            t27 = (*(uint32_t *)&g_1099af48.a_0_1[(int32_t)((uint32_t)eax)]) + (*(uint32_t *)&(*(uint8_t *)(r_109f8270 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))));
            t28 = *(uint32_t *)&(*(uint8_t *)(r_109f8270 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
            *(uint32_t *)&g_1099af48.a_0_1[(int32_t)((uint32_t)eax)] = t27;
            if (((int32_t)(((uint32_t)eax) + 4u)) < 16)
            {
                eax = ((uint32_t)eax) + 4u;
                goto L_1026e709;
            }
            ecx = t28;
            edx = t27;
            if (((int32_t)(edi + 1u)) < ((int32_t)g_1099aecc))
            {
                esi = (uintptr_t)(((uintptr_t *)esi) + (43));
                edi = edi + 1u;
                loc_c = l_c.f_0;
                loc_10 = l_10.f_0;
                loc_14 = l_14.f_0;
                goto L_1026e6dc;
            }
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
        }
    }
    *out_ebx = loc_c;
    *out_esi = loc_10;
    *out_edi = loc_14;
    return;
L_1026e65a:;
    l_18.f_0 = (uintptr_t)(&l_4);
    l_1c.f_0 = (uintptr_t)(&l_8);
    l_20.f_0 = 0xffffffffu;
    {
        pnx_callee_eax = (*out_eax);
        (scnCameraGetInfo(0xffffffffu, (struct o_10004ed0_0 *)(&l_8), &l_4, &pnx_callee_eax), pnx_callee_eax);
    }
    if ((uintptr_t)((struct o_1026e5b0_v80 *)(*((uintptr_t *)esi)))->f_20 == l_8)
    {
        eax = *((uintptr_t *)esi);
        ecx = (uintptr_t)((struct o_1026e5b0_v80 *)(*((uintptr_t *)esi)))->f_20;
        edx = l_8;
        goto L_1026e681;
    }
    eax = *((uintptr_t *)esi);
    ecx = (uintptr_t)((struct o_1026e5b0_v80 *)(*((uintptr_t *)esi)))->f_20;
    edx = l_8;
    if (ecx != l_4.f_0)
    {
        goto L_1026e68a;
    }
L_1026e681:;
    l_18.f_0 = eax;
    loc_18 = eax;
    goto L_1026e682;
    return;
}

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
#define StAvatar_UpdateModels(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) StAvatar_UpdateModels((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
