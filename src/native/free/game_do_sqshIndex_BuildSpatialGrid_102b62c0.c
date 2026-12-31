/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b62c0 */
#define XI_TYPED
#include "game_do_sqshIndex_BuildSpatialGrid_102b62c0.h"

/* not converted yet: sqshIndex_BuildSpatialGrid */
#ifdef XI_JUDGE32
#include "sqshIndex_BuildSpatialGrid_102ba520.h"
#ifdef XI_STACK
#define sqshIndex_BuildSpatialGrid(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(sqshIndex_BuildSpatialGrid)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define sqshIndex_BuildSpatialGrid(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(sqshIndex_BuildSpatialGrid)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t sqshIndex_BuildSpatialGrid(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define sqshIndex_BuildSpatialGrid(sp, ...) (sqshIndex_BuildSpatialGrid)(__VA_ARGS__)
#endif
uintptr_t game_do_sqshIndex_BuildSpatialGrid(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_102b62c0_6 *machine_ebp, uint32_t machine_ebx, void *machine_edi, struct o_100a8fb0_v420 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx = in_edx;
    uintptr_t esi = in_esi;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    void *t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    struct o_102b62c0_11 *t3;
    struct o_100a8fb0_v420 *t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b62e3;
        case 2:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b62e7;
        case 3:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b62ea;
        case 4:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b62f4;
        case 5:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b6303;
        case 6:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b630b;
        case 7:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b6358;
        case 8:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b635f;
        case 9:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b6364;
        case 10:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b6369;
        case 11:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b63a0;
        default:
            break;
    }
E_102b62c0:;
    t1 = (uintptr_t)(&((struct o_102b62c0_11 *)arg_0x4)->p_14);
    t2 = ((struct o_102b62c0_11 *)arg_0x4)->f_48;
    *out_eax = t1;
    *out_ecx = (uintptr_t)t2;
    *out_edx = in_edx;
    t3 = ((struct o_102b62c0_11 *)arg_0x4);
    t4 = ((struct o_100a8fb0_v420 *)sqshIndex_BuildSpatialGrid(-28, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)t2, t1, edx, (uint32_t)esi, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_ecx, out_edx));
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    if (t3->f_34 != 0)
    {
        eax = (uintptr_t)t3->f_34;
        ecx = t5;
        edx = t6;
        ebp = (uintptr_t)t3;
        esi = (uintptr_t)t4;
    E_102b62e7:;
        eax = ((struct o_1012e1a0_v135 *)eax)->f_54;
    }
    else
    {
        ecx = t5;
        edx = t6;
        ebp = (uintptr_t)t3;
        esi = (uintptr_t)t4;
    E_102b62e3:;
        eax = 0u;
    }
E_102b62ea:;
    ((struct o_1018c8c0_1 *)esi)->f_c = eax;
    if (((struct o_102b62c0_v97 *)ebp)->f_4c == 0u)
    {
        goto L_102b635f;
    }
    eax = ((struct o_102b62c0_v97 *)ebp)->f_4c;
E_102b62f4:;
    t7 = ((struct o_102b62c0_v99 *)ebp)->f_44;
    arg_0x4 = 0u;
    if (((int32_t)t7) <= 0)
    {
        goto L_102b63a0;
    }
    ecx = t7;
E_102b6303:;
    ebx = 2u;
    edi = (uint32_t)eax + 8u;
L_102b630b:;
E_102b630b:;
    t8 = ((uint32_t *)edi)[-2];
    *out_eax = ebx - 2u;
    t9 = XI_CALL_AT(0, (uintptr_t)c_102ba9d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 7u, (uintptr_t)esi, (uintptr_t)((uint32_t)((uint32_t)(ebx - 2u))), (uintptr_t)t8, (uintptr_t)in_edi, (uintptr_t)in_esi, (uintptr_t)in_ebp, (uintptr_t)in_ebx);
    t10 = ((uint32_t *)edi)[-1];
    *out_ecx = t10;
    *out_edx = ebx - 1u;
    XI_CALL_AT(-12, (uintptr_t)c_102ba9d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 7u, (uintptr_t)esi, (uintptr_t)((uint32_t)((uint32_t)(ebx - 1u))), (uintptr_t)t10, (uintptr_t)esi, (uintptr_t)((uint32_t)((uint32_t)(ebx - 2u))), (uintptr_t)t8, (uintptr_t)in_edi);
    t11 = (uint32_t)(*out_ecx);
    t12 = (uint32_t)(*out_edx);
    *out_eax = *((uint32_t *)edi);
    t13 = *((uint32_t *)edi);
    t14 = XI_CALL_AT(-24, (uintptr_t)c_102ba9d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 7u, (uintptr_t)esi, (uintptr_t)ebx, (uintptr_t)t13, (uintptr_t)esi, (uintptr_t)((uint32_t)((uint32_t)(ebx - 1u))), (uintptr_t)t10, (uintptr_t)esi);
    t15 = ((uint32_t *)edi)[1];
    *out_edx = ebx + 1u;
    XI_CALL_AT(-36, (uintptr_t)c_102ba9d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 7u, (uintptr_t)esi, (uintptr_t)((uint32_t)((uint32_t)(ebx + 1u))), (uintptr_t)t15, (uintptr_t)esi, (uintptr_t)ebx, (uintptr_t)t13, (uintptr_t)esi);
    t16 = (uint32_t)(*out_edx);
    t17 = (uint32_t)arg_0x4 + 1u;
    t18 = ((struct o_102b62c0_v99 *)ebp)->f_44;
    t19 = arg_0x4;
    arg_0x4 = t17;
    if (((int32_t)((uint32_t)t19 + 1u)) < ((int32_t)t18))
    {
        ecx = t18;
        ebx = ebx + 4u;
        edi = (uintptr_t)(((uint32_t *)edi) + (4));
        goto L_102b630b;
    }
    edx = t16;
E_102b6358:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return esi;
L_102b635f:;
E_102b635f:;
    if (((int32_t)((struct o_102b62c0_v99 *)ebp)->f_44) > 0)
    {
    E_102b6364:;
        ebx = 0u;
        edi = 2u;
    L_102b6369:;
    E_102b6369:;
        *out_ecx = ecx;
        *out_edx = edx;
        XI_CALL_AT(0, (uintptr_t)c_102ba9d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 7u, (uintptr_t)esi, (uintptr_t)((uint32_t)((uint32_t)((uint32_t)edi - 2u))), (uintptr_t)((uint32_t)((uint32_t)((uint32_t)edi - 2u))), (uintptr_t)in_edi, (uintptr_t)in_esi, (uintptr_t)in_ebp, (uintptr_t)in_ebx);
        t20 = (*out_ecx);
        t21 = (uint32_t)(*out_edx);
        *out_eax = (uint32_t)edi - 1u;
        *out_ecx = t20;
        *out_edx = t21;
        t22 = XI_CALL_AT(-12, (uintptr_t)c_102ba9d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 7u, (uintptr_t)esi, (uintptr_t)((uint32_t)((uint32_t)((uint32_t)edi - 1u))), (uintptr_t)((uint32_t)((uint32_t)((uint32_t)edi - 1u))), (uintptr_t)esi, (uintptr_t)((uint32_t)((uint32_t)((uint32_t)edi - 2u))), (uintptr_t)((uint32_t)((uint32_t)((uint32_t)edi - 2u))), (uintptr_t)in_edi);
        t23 = (*out_ecx);
        t24 = (uint32_t)(*out_edx);
        *out_ecx = t23;
        *out_edx = t24;
        XI_CALL_AT(-24, (uintptr_t)c_102ba9d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 7u, (uintptr_t)esi, (uintptr_t)edi, (uintptr_t)edi, (uintptr_t)esi, (uintptr_t)((uint32_t)((uint32_t)((uint32_t)edi - 1u))), (uintptr_t)((uint32_t)((uint32_t)((uint32_t)edi - 1u))), (uintptr_t)esi);
        t25 = (*out_ecx);
        t26 = (uint32_t)(*out_edx);
        *out_ecx = t25;
        *out_edx = t26;
        XI_CALL_AT(-36, (uintptr_t)c_102ba9d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 7u, (uintptr_t)esi, (uintptr_t)((uint32_t)((uint32_t)((uint32_t)edi + 1u))), (uintptr_t)((uint32_t)((uint32_t)((uint32_t)edi + 1u))), (uintptr_t)esi, (uintptr_t)edi, (uintptr_t)edi, (uintptr_t)esi);
        t27 = (*out_ecx);
        t28 = (uint32_t)(*out_edx);
        if (((int32_t)(ebx + 1u)) < ((int32_t)((struct o_102b62c0_v99 *)ebp)->f_44))
        {
            ecx = t27;
            edx = t28;
            ebx = ebx + 1u;
            edi = (uint32_t)edi + 4u;
            goto L_102b6369;
        }
        edx = t28;
    }
L_102b63a0:;
E_102b63a0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return esi;
    return eax;
}

#undef sqshIndex_BuildSpatialGrid
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_sqshIndex_BuildSpatialGrid(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a10) game_do_sqshIndex_BuildSpatialGrid(((a0) == 0x102b62e3u ? 1u : (a0) == 0x102b62e7u ? 2u : (a0) == 0x102b62eau ? 3u : (a0) == 0x102b62f4u ? 4u : (a0) == 0x102b6303u ? 5u : (a0) == 0x102b630bu ? 6u : (a0) == 0x102b6358u ? 7u : (a0) == 0x102b635fu ? 8u : (a0) == 0x102b6364u ? 9u : (a0) == 0x102b6369u ? 10u : (a0) == 0x102b63a0u ? 11u : 0u), (a1), (a2), (a3), (a4), (a5), (struct o_102b62c0_6 *)(uintptr_t)(a6), (a7), (void *)(uintptr_t)(a8), (struct o_100a8fb0_v420 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
