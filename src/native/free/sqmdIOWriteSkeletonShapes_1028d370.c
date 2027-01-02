/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028d370 */
#define XI_TYPED
#include "sqmdIOWriteSkeletonShapes_1028d370.h"
#include "SqmdModel_FindItemName_10279bc0.h"
#include "SqmdModel_GetItemNameKind3_10279b60.h"
#include "sqmdIOWriteLooseShapes_do_sqmdModelGetObjectByIndex_wrapper_1028d4b0.h"
#include "sqmdIOWriteShadowFlags_1028cf60.h"
#include "sqmdModel_GetShaderName_10279b40.h"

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
void sqmdIOWriteSkeletonShapes(uint32_t pnx_entry, struct o_1028d370_1 *arg1, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct x_XiDateTime arg_at_4;
    arg_at_4.tick_count = (uint32_t)(uintptr_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_8;
    uintptr_t loc_c;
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
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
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
    uintptr_t t4;
    void *t5;
    uintptr_t t6;
    void *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1028d387;
        case 2:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1028d391;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1028d3a4;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1028d3ac;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028d3b3;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_18 = l_18.f_0;
            goto E_1028d3d2;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_8 = l_8.f_0;
            goto E_1028d3d3;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_8 = l_8.f_0;
            goto E_1028d3e1;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_1028d3fc;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_8 = l_8.f_0;
            goto E_1028d496;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_8 = l_8.f_0;
            goto E_1028d4a2;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_1028d4a3;
        default:
            break;
    }
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    if (((int32_t)arg1->f_58) <= 0)
    {
        ebp = in_ebp;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_1028d4a3;
    }
    edx = in_edx;
    esi = 0u;
L_1028d387:;
E_1028d387:;
    if (((uint32_t *)arg3)[(int32_t)((uint32_t)esi)] != 0u)
    {
        goto L_1028d3a4;
    }
E_1028d391:;
    l_18.f_0 = (uintptr_t)(&arg_at_4);
    l_1c.f_0 = esi;
    l_20.f_0 = (uintptr_t)arg1;
    *out_eax = arg3;
    *out_ecx = (uintptr_t)(&arg_at_4);
    *out_edx = edx;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebx;
        t1 = (XI_AT(-36) sqmdIOWriteLooseShapes_do_sqmdModelGetObjectByIndex_wrapper((void *)((struct x_XiDateTime *)(*out_ecx)), (struct o_1028d4b0_1 *)arg1, (struct o_10004ed0_0 *)(&arg_at_4), (*out_ebp), (*out_edi), (*out_edx), (*out_esi), esi, &pnx_callee_eax, out_ecx, out_edx));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_1028d3b3;
    }
    edx = t3;
L_1028d3a4:;
E_1028d3a4:;
    if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)arg1->f_58))
    {
        esi = (uint32_t)esi + 1u;
        goto L_1028d387;
    }
E_1028d3ac:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1028d3b3:;
E_1028d3b3:;
    l_18.f_0 = (uintptr_t)(&g_103ba4a0);
    t4 = arg_0x8;
    l_1c.f_0 = t4;
    *out_ebx = (uintptr_t)arg1;
    *out_ecx = ecx;
    {
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        ((uint32_t)fn_10314d95(-32, (*out_ecx), t4, (uintptr_t)(&g_103ba4a0), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, t4, (uintptr_t)(&g_103ba4a0)));
    }
    t5 = ((void *)(*out_ecx));
    if (((int32_t)arg1->f_58) <= 0)
    {
        ebp = in_ebp;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
    }
    else
    {
        ecx = (uintptr_t)t5;
        esi = t4;
    E_1028d3d2:;
        l_18.f_0 = in_ebp;
        edi = 0u;
        loc_18 = in_ebp;
    L_1028d3d3:;
    E_1028d3d3:;
        if (((uint32_t *)arg3)[(int32_t)((uint32_t)edi)] != 1u)
        {
        E_1028d3e1:;
            l_1c.f_0 = (uintptr_t)(&arg_at_4);
            l_20.f_0 = edi;
            l_24.f_0 = (uintptr_t)arg1;
            *out_eax = (uintptr_t)(&arg_at_4);
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = arg3;
            {
                l_18.f_0 = loc_18;
                l_14.f_0 = l_14.f_0;
                l_10.f_0 = l_10.f_0;
                t6 = (XI_AT(-40) sqmdIOWriteLooseShapes_do_sqmdModelGetObjectByIndex_wrapper(((void *)(*out_ecx)), (struct o_1028d4b0_1 *)arg1, (struct o_10004ed0_0 *)(&arg_at_4), (*out_ebp), (*out_edi), (*out_edx), (*out_esi), edi, &pnx_callee_eax, out_ecx, out_edx));
            }
            t7 = ((void *)(*out_ecx));
            t8 = (*out_edx);
            l_8.f_0 = t6;
            if (t6 == 0)
            {
                ecx = (uintptr_t)t7;
                loc_18 = l_18.f_0;
            }
            else
            {
                eax = t6;
                ecx = (uintptr_t)t7;
                edx = t8;
                loc_8 = t6;
            E_1028d3fc:;
                l_1c.f_0 = edi;
                l_20.f_0 = (uintptr_t)arg1;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t9 = (SqmdModel_GetItemNameKind3((uintptr_t)arg1, edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                }
                t10 = (*out_ecx);
                t11 = (*out_edx);
                l_24.f_0 = edi;
                l_28.f_0 = 3u;
                l_2c.f_0 = (uintptr_t)arg1;
                t12 = (uintptr_t)SqmdModel_FindItemName((struct o_10279bc0_0 *)arg1, 3u, edi);
                l_4.f_0 = t12;
                t13 = arg1->f_98[(int32_t)((uint32_t)edi)];
                l_30.f_0 = t13;
                l_34.f_0 = (uintptr_t)arg1;
                *out_ecx = (uintptr_t)arg1->f_98;
                *out_edx = t13;
                t14 = (uintptr_t)arg1->f_98;
                {
                    pnx_callee_eax = (*out_eax);
                    t15 = (sqmdModel_GetShaderName((uintptr_t)arg1, t13, (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                }
                t16 = (*out_ecx);
                t17 = (*out_edx);
                l_38.f_0 = t9;
                l_3c.f_0 = (uintptr_t)(&g_103ba488);
                l_40.f_0 = esi;
                arg_0x8 = t15;
                *out_ebx = (uintptr_t)arg1;
                *out_ecx = t16;
                {
                    l_38.f_0 = t9;
                    l_34.f_0 = (uintptr_t)arg1;
                    l_30.f_0 = l_30.f_0;
                    ((uint32_t)fn_10314d95(-68, (*out_ecx), esi, (uintptr_t)(&g_103ba488), (*out_ebx), (*out_edi), t17, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103ba488)));
                }
                t18 = (*out_ecx);
                t19 = (*out_edx);
                t20 = arg_0x8;
                l_44.f_0 = t20;
                l_48.f_0 = (uintptr_t)(&g_103ba2a8);
                l_4c.f_0 = esi;
                *out_ebx = (uintptr_t)arg1;
                *out_eax = t20;
                {
                    l_44.f_0 = t20;
                    l_40.f_0 = l_40.f_0;
                    l_3c.f_0 = (uintptr_t)(&g_103ba488);
                    t21 = ((uint32_t)fn_10314d95(-80, (*out_ecx), esi, (uintptr_t)(&g_103ba2a8), (*out_ebx), (*out_edi), t19, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103ba2a8)));
                }
                t22 = (*out_edx);
                t23 = l_8.f_0;
                l_50.f_0 = t23;
                l_54.f_0 = (uintptr_t)(&g_103ba2a8);
                l_58.f_0 = esi;
                *out_ebx = (uintptr_t)arg1;
                *out_ecx = t23;
                {
                    l_50.f_0 = t23;
                    l_4c.f_0 = l_4c.f_0;
                    l_48.f_0 = (uintptr_t)(&g_103ba2a8);
                    t24 = ((uint32_t)fn_10314d95(-92, (*out_ecx), esi, (uintptr_t)(&g_103ba2a8), (*out_ebx), (*out_edi), t22, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103ba2a8)));
                }
                t25 = (uint32_t)(*out_ecx);
                t26 = l_4.f_0;
                l_1c.f_0 = t26;
                l_20.f_0 = (uintptr_t)(&g_103ba2a8);
                l_24.f_0 = esi;
                *out_ebx = (uintptr_t)arg1;
                *out_ecx = t25;
                {
                    l_1c.f_0 = t26;
                    l_18.f_0 = l_18.f_0;
                    l_14.f_0 = l_14.f_0;
                    ((uint32_t)fn_10314d95(-40, (*out_ecx), esi, (uintptr_t)(&g_103ba2a8), (*out_ebx), (*out_edi), t26, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103ba2a8)));
                }
                t27 = (uint32_t)(*out_ecx);
                t28 = (*out_edx);
                l_28.f_0 = (uintptr_t)arg1;
                l_2c.f_0 = (uintptr_t)(&g_103ba480);
                l_30.f_0 = esi;
                *out_ebx = (uintptr_t)arg1;
                *out_eax = (uintptr_t)arg1;
                *out_ecx = t27;
                {
                    l_28.f_0 = (uintptr_t)arg1;
                    l_24.f_0 = l_24.f_0;
                    l_20.f_0 = (uintptr_t)(&g_103ba2a8);
                    t29 = ((uint32_t)fn_10314d95(-52, (*out_ecx), esi, (uintptr_t)(&g_103ba480), (*out_ebx), (*out_edi), t28, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103ba480)));
                }
                t30 = (uint32_t)(*out_ecx);
                t31 = (uint32_t)(*out_edx);
                l_34.f_0 = edi;
                l_38.f_0 = esi;
                l_3c.f_0 = (uintptr_t)arg1;
                *out_ebx = (uintptr_t)arg1;
                *out_ecx = t30;
                *out_edx = t31;
                t32 = (XI_AT(-64) sqmdIOWriteShadowFlags((struct o_1028cf60_0 *)arg1, esi, edi, 0u, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), out_ecx));
                t33 = (*out_ecx);
                t34 = (*out_edx);
                l_40.f_0 = (uintptr_t)(&g_103b3238);
                l_44.f_0 = esi;
                *out_ebx = (uintptr_t)arg1;
                {
                    l_3c.f_0 = (uintptr_t)arg1;
                    l_38.f_0 = l_38.f_0;
                    l_34.f_0 = l_34.f_0;
                    ((uint32_t)fn_10314d95(-72, (*out_ecx), esi, (uintptr_t)(&g_103b3238), (*out_ebx), (*out_edi), t34, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b3238)));
                }
                ((uint32_t *)arg3)[(int32_t)((uint32_t)edi)] = 1u;
                ecx = arg3;
                loc_18 = l_18.f_0;
            }
        }
    E_1028d496:;
        if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)arg1->f_58))
        {
            edi = (uint32_t)edi + 1u;
            goto L_1028d3d3;
        }
    E_1028d4a2:;
        ebp = loc_18;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
    }
L_1028d4a3:;
E_1028d4a3:;
    *out_ebx = loc_c;
    *out_esi = loc_10;
    *out_edi = loc_14;
    *out_ebp = ebp;
    return;
}

#undef fn_10314d95
#undef arg_at_4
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
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdIOWriteSkeletonShapes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a11) sqmdIOWriteSkeletonShapes(((a0) == 0x1028d387u ? 1u : (a0) == 0x1028d391u ? 2u : (a0) == 0x1028d3a4u ? 3u : (a0) == 0x1028d3acu ? 4u : (a0) == 0x1028d3b3u ? 5u : (a0) == 0x1028d3d2u ? 6u : (a0) == 0x1028d3d3u ? 7u : (a0) == 0x1028d3e1u ? 8u : (a0) == 0x1028d3fcu ? 9u : (a0) == 0x1028d496u ? 10u : (a0) == 0x1028d4a2u ? 11u : (a0) == 0x1028d4a3u ? 12u : 0u), (struct o_1028d370_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
