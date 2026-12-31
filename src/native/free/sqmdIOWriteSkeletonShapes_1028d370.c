/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028d370 */
#define XI_TYPED
#include "sqmdIOWriteSkeletonShapes_1028d370.h"
#include "SqmdModel_GetItemNameKind3_10279b60.h"
#include "sqmdIOWriteLooseShapes_do_sqmdModelGetObjectByIndex_wrapper_1028d4b0.h"
#include "sqmdIOWriteShadowFlags_1028cf60.h"
#include "sqmdModel_GetShaderName_10279b40.h"

/* not converted yet: SqmdModel_FindItemName */
#ifdef XI_JUDGE32
#include "SqmdModel_FindItemName_10279bc0.h"
#define SqmdModel_FindItemName(a0, a1, a2) ((uintptr_t)(uint32_t)(SqmdModel_FindItemName)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2)))
#else
extern uintptr_t SqmdModel_FindItemName(uintptr_t, uintptr_t, uintptr_t);
#endif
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
void sqmdIOWriteSkeletonShapes(uint32_t pnx_entry, struct o_1028d370_1 *arg1, uint32_t *arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebp, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_58 (*(uintptr_t *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(uintptr_t *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(uintptr_t *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(uintptr_t *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(uintptr_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(uintptr_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(uintptr_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uintptr_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uintptr_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uintptr_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uintptr_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(uintptr_t *)(uintptr_t)(xi_my + (4)))
#else
    uintptr_t l_58;
    uintptr_t l_54;
    uintptr_t l_50;
    uintptr_t l_4c;
    uintptr_t l_48;
    uintptr_t l_44;
    uintptr_t l_40;
    uintptr_t l_3c;
    uintptr_t l_38;
    uintptr_t l_34;
    uintptr_t l_30;
    uintptr_t l_2c;
    uintptr_t l_28;
    uintptr_t l_24;
    uintptr_t l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uintptr_t l_4;
    uintptr_t a_4;
    a_4 = (uintptr_t)arg1;
#endif
    uintptr_t eax;
    uintptr_t ebp = (uint32_t)in_ebp;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx = in_edx;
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
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18;
            in_edi = l_14;
            in_esi = l_10;
            in_ebx = l_c;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_1028d387;
        case 2:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18;
            in_edi = l_14;
            in_esi = l_10;
            in_ebx = l_c;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_1028d391;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18;
            in_edi = l_14;
            in_esi = l_10;
            in_ebx = l_c;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_1028d3a4;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18;
            in_edi = l_14;
            in_esi = l_10;
            in_ebx = l_c;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_1028d3ac;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028d3b3;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_18 = l_18;
            goto E_1028d3d2;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18;
            loc_8 = l_8;
            goto E_1028d3d3;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18;
            loc_8 = l_8;
            goto E_1028d3e1;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8;
            goto E_1028d3fc;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18;
            loc_8 = l_8;
            goto E_1028d496;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18;
            loc_8 = l_8;
            goto E_1028d4a2;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            goto E_1028d4a3;
        default:
            break;
    }
E_1028d370:;
    l_c = in_ebx;
    l_10 = in_esi;
    l_14 = in_edi;
    if (((int32_t)arg1->f_58) <= 0)
    {
        ebp = (uint32_t)in_ebp;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_1028d4a3;
    }
    edx = in_edx;
    esi = 0u;
L_1028d387:;
E_1028d387:;
    if (arg3[(int32_t)((uint32_t)esi)] != 0u)
    {
        goto L_1028d3a4;
    }
E_1028d391:;
    l_18 = (uintptr_t)(&a_4);
    l_1c = esi;
    l_20 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)arg3;
    *out_ecx = (uintptr_t)(&a_4);
    *out_edx = edx;
    t1 = (XI_AT(-36) sqmdIOWriteLooseShapes_do_sqmdModelGetObjectByIndex_wrapper((void *)((uintptr_t *)(*out_ecx)), (struct o_1028d4b0_1 *)arg1, &a_4, (uintptr_t)(&a_4), edi, edx, esi, esi, out_eax, out_ecx, out_edx));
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
    *out_ebp = (uint32_t)in_ebp;
    return;
L_1028d3b3:;
E_1028d3b3:;
    l_18 = (uintptr_t)(&g_103ba4a0);
    t4 = arg_0x8;
    l_1c = t4;
    *out_ebx = (uintptr_t)arg1;
    *out_ecx = ecx;
    *out_eax = ((uint32_t)fn_10314d95(-32, (*out_ecx), t4, (uintptr_t)(&g_103ba4a0), 0u, edi, edx, esi, out_eax, out_ecx, out_edx, t4, (uintptr_t)(&g_103ba4a0)));
    t5 = ((void *)(*out_ecx));
    if (((int32_t)arg1->f_58) <= 0)
    {
        ebp = (uint32_t)in_ebp;
        loc_c = l_c;
        loc_10 = l_10;
        loc_14 = l_14;
    }
    else
    {
        ecx = (uintptr_t)t5;
        esi = t4;
    E_1028d3d2:;
        l_18 = in_ebp;
        edi = 0u;
        loc_18 = in_ebp;
    L_1028d3d3:;
    E_1028d3d3:;
        if (arg3[(int32_t)((uint32_t)edi)] != 1u)
        {
        E_1028d3e1:;
            l_1c = (uintptr_t)(&a_4);
            l_20 = edi;
            l_24 = (uintptr_t)arg1;
            *out_eax = (uintptr_t)(&a_4);
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = (uintptr_t)arg3;
            t6 = (XI_AT(-40) sqmdIOWriteLooseShapes_do_sqmdModelGetObjectByIndex_wrapper(((void *)(*out_ecx)), (struct o_1028d4b0_1 *)arg1, &a_4, (uintptr_t)(&a_4), edi, edx, esi, edi, out_eax, out_ecx, out_edx));
            t7 = ((void *)(*out_ecx));
            t8 = (*out_edx);
            l_8 = t6;
            if (t6 == 0)
            {
                ecx = (uintptr_t)t7;
                loc_18 = l_18;
            }
            else
            {
                eax = t6;
                ecx = (uintptr_t)t7;
                edx = t8;
                loc_8 = t6;
            E_1028d3fc:;
                l_1c = edi;
                l_20 = (uintptr_t)arg1;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                t9 = ((XI_AT(-36) SqmdModel_GetItemNameKind3((uintptr_t)arg1, edi, esi, out_eax, out_ecx, out_edx)), (*out_eax));
                t10 = (*out_ecx);
                t11 = (*out_edx);
                l_24 = edi;
                l_28 = 3u;
                l_2c = (uintptr_t)arg1;
                t12 = SqmdModel_FindItemName((uintptr_t)arg1, 3u, edi);
                l_4 = t12;
                t13 = arg1->f_98[(int32_t)((uint32_t)edi)];
                l_30 = t13;
                l_34 = (uintptr_t)arg1;
                *out_ecx = (uintptr_t)arg1->f_98;
                *out_edx = t13;
                t14 = (uintptr_t)arg1->f_98;
                t15 = ((XI_AT(-56) sqmdModel_GetShaderName((uintptr_t)arg1, t13, esi, out_eax, out_ecx, out_edx)), (*out_eax));
                t16 = (*out_ecx);
                t17 = (*out_edx);
                l_38 = t9;
                l_3c = (uintptr_t)(&g_103ba488);
                l_40 = esi;
                arg_0x8 = t15;
                *out_ebx = (uintptr_t)arg1;
                *out_ecx = t16;
                *out_eax = ((uint32_t)fn_10314d95(-68, (*out_ecx), esi, (uintptr_t)(&g_103ba488), 0u, edi, t17, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103ba488)));
                t18 = (*out_ecx);
                t19 = (*out_edx);
                t20 = arg_0x8;
                l_44 = t20;
                l_48 = (uintptr_t)(&g_103ba2a8);
                l_4c = esi;
                *out_ebx = (uintptr_t)arg1;
                *out_eax = t20;
                t21 = ((uint32_t)fn_10314d95(-80, (*out_ecx), esi, (uintptr_t)(&g_103ba2a8), 0u, edi, t19, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103ba2a8)));
                t22 = (*out_edx);
                t23 = l_8;
                l_50 = t23;
                l_54 = (uintptr_t)(&g_103ba2a8);
                l_58 = esi;
                *out_ebx = (uintptr_t)arg1;
                *out_ecx = t23;
                t24 = ((uint32_t)fn_10314d95(-92, (*out_ecx), esi, (uintptr_t)(&g_103ba2a8), 0u, edi, t22, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103ba2a8)));
                t25 = (uint32_t)(*out_ecx);
                t26 = l_4;
                l_1c = t26;
                l_20 = (uintptr_t)(&g_103ba2a8);
                l_24 = esi;
                *out_ebx = (uintptr_t)arg1;
                *out_ecx = t25;
                *out_eax = ((uint32_t)fn_10314d95(-40, (*out_ecx), esi, (uintptr_t)(&g_103ba2a8), 0u, edi, t26, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103ba2a8)));
                t27 = (uint32_t)(*out_ecx);
                t28 = (*out_edx);
                l_28 = (uintptr_t)arg1;
                l_2c = (uintptr_t)(&g_103ba480);
                l_30 = esi;
                *out_ebx = (uintptr_t)arg1;
                *out_eax = (uintptr_t)arg1;
                *out_ecx = t27;
                t29 = ((uint32_t)fn_10314d95(-52, (*out_ecx), esi, (uintptr_t)(&g_103ba480), 0u, edi, t28, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103ba480)));
                t30 = (uint32_t)(*out_ecx);
                t31 = (uint32_t)(*out_edx);
                l_34 = edi;
                l_38 = esi;
                l_3c = (uintptr_t)arg1;
                *out_ebx = (uintptr_t)arg1;
                *out_ecx = t30;
                *out_edx = t31;
                t32 = (XI_AT(-64) sqmdIOWriteShadowFlags((struct o_1028cf60_0 *)arg1, esi, edi, 0u, ebp, edi, edx, esi, out_ecx));
                t33 = (*out_ecx);
                t34 = (*out_edx);
                l_40 = (uintptr_t)(&g_103b3238);
                l_44 = esi;
                *out_ebx = (uintptr_t)arg1;
                *out_eax = ((uint32_t)fn_10314d95(-72, (*out_ecx), esi, (uintptr_t)(&g_103b3238), 0u, edi, t34, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b3238)));
                arg3[(int32_t)((uint32_t)edi)] = 1u;
                ecx = (uintptr_t)arg3;
                loc_18 = l_18;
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
        loc_c = l_c;
        loc_10 = l_10;
        loc_14 = l_14;
    }
L_1028d4a3:;
E_1028d4a3:;
    *out_ebx = loc_c;
    *out_esi = loc_10;
    *out_edi = loc_14;
    *out_ebp = ebp;
    return;
}

#undef SqmdModel_FindItemName
#undef fn_10314d95
#undef a_4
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
#define sqmdIOWriteSkeletonShapes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a11) sqmdIOWriteSkeletonShapes(((a0) == 0x1028d387u ? 1u : (a0) == 0x1028d391u ? 2u : (a0) == 0x1028d3a4u ? 3u : (a0) == 0x1028d3acu ? 4u : (a0) == 0x1028d3b3u ? 5u : (a0) == 0x1028d3d2u ? 6u : (a0) == 0x1028d3d3u ? 7u : (a0) == 0x1028d3e1u ? 8u : (a0) == 0x1028d3fcu ? 9u : (a0) == 0x1028d496u ? 10u : (a0) == 0x1028d4a2u ? 11u : (a0) == 0x1028d4a3u ? 12u : 0u), (struct o_1028d370_1 *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
