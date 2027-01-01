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
/* not converted yet: game_do_sqshIndex_BuildSpatialGrid_shared_step */
#ifdef XI_JUDGE32
#include "game_do_sqshIndex_BuildSpatialGrid_shared_step_102ba9d0.h"
#ifdef XI_STACK
#define game_do_sqshIndex_BuildSpatialGrid_shared_step(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) (game_do_sqshIndex_BuildSpatialGrid_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define game_do_sqshIndex_BuildSpatialGrid_shared_step(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) (game_do_sqshIndex_BuildSpatialGrid_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void game_do_sqshIndex_BuildSpatialGrid_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define game_do_sqshIndex_BuildSpatialGrid_shared_step(sp, ...) (game_do_sqshIndex_BuildSpatialGrid_shared_step)(__VA_ARGS__)
#endif
uintptr_t game_do_sqshIndex_BuildSpatialGrid(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_102b62c0_6 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_102b5880_10 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_34;
    struct o_10010020_4 l_30;
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    uint32_t l_24;
    uintptr_t l_20;
    struct o_10010020_4 l_1c;
    uint32_t l_18;
    uintptr_t l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    void *t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    struct o_102b62c0_11 *t3;
    struct o_102b5880_10 *t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102b62e3;
        case 2:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102b62e7;
        case 3:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102b62ea;
        case 4:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102b62f4;
        case 5:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102b6303;
        case 6:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102b630b;
        case 7:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102b6358;
        case 8:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102b635f;
        case 9:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102b6364;
        case 10:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102b6369;
        case 11:
            eax = (uintptr_t)((struct o_10197a70_2 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102b63a0;
        default:
            break;
    }
    t1 = (uintptr_t)(&((struct o_102b62c0_11 *)arg_0x4)->p_14);
    t2 = ((struct o_102b62c0_11 *)arg_0x4)->f_48;
    *out_eax = t1;
    *out_ecx = (uintptr_t)t2;
    *out_edx = in_edx;
    t3 = ((struct o_102b62c0_11 *)arg_0x4);
    t4 = ((struct o_102b5880_10 *)sqshIndex_BuildSpatialGrid(-28, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)t2, t1, (uint32_t)(*out_edx), (uint32_t)(*out_esi), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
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
        eax = ((struct o_10055780_v108 *)eax)->f_54;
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
    ((struct o_10259280_v15 *)esi)->f_c = eax;
    if (((struct o_102b62c0_v95 *)ebp)->f_4c == 0u)
    {
        goto L_102b635f;
    }
    eax = ((struct o_102b62c0_v95 *)ebp)->f_4c;
E_102b62f4:;
    t7 = ((struct o_102ad490_v444 *)ebp)->f_44;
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
    t8 = ((uintptr_t *)edi)[-2];
    *out_eax = (uint32_t)ebx - 2u;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        l_4.f_0 = in_ebx;
        game_do_sqshIndex_BuildSpatialGrid_shared_step(-32, (uintptr_t)((struct o_102b5880_10 *)esi), (uint32_t)ebx - 2u, t8, (uint32_t)(*out_edx), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        t9 = 0u;
    }
    t10 = ((uintptr_t *)edi)[-1];
    *out_ecx = t10;
    *out_edx = (uint32_t)ebx - 1u;
    {
        l_1c.f_0 = (uintptr_t)((struct o_102b5880_10 *)esi);
        l_18 = (uint32_t)((uint32_t)ebx - 2u);
        l_14 = t8;
        l_10.f_0 = in_edi;
        game_do_sqshIndex_BuildSpatialGrid_shared_step(-44, (uintptr_t)((struct o_102b5880_10 *)esi), (uint32_t)ebx - 1u, t10, (uint32_t)(*out_edx), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    }
    t11 = (*out_ecx);
    t12 = (uint32_t)(*out_edx);
    *out_eax = *((uintptr_t *)edi);
    t13 = *((uintptr_t *)edi);
    {
        l_28.f_0 = (uintptr_t)((struct o_102b5880_10 *)esi);
        l_24 = (uint32_t)((uint32_t)ebx - 1u);
        l_20 = t10;
        l_1c.f_0 = (uintptr_t)((struct o_102b5880_10 *)esi);
        game_do_sqshIndex_BuildSpatialGrid_shared_step(-56, (uintptr_t)((struct o_102b5880_10 *)esi), ebx, t13, (uint32_t)(*out_edx), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        t14 = 0u;
    }
    t15 = ((uintptr_t *)edi)[1];
    *out_edx = (uint32_t)ebx + 1u;
    {
        l_34.f_0 = (uintptr_t)((struct o_102b5880_10 *)esi);
        l_30.f_0 = ebx;
        l_2c.f_0 = t13;
        l_28.f_0 = (uintptr_t)((struct o_102b5880_10 *)esi);
        game_do_sqshIndex_BuildSpatialGrid_shared_step(-68, (uintptr_t)((struct o_102b5880_10 *)esi), (uint32_t)ebx + 1u, t15, (uint32_t)(*out_edx), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    }
    t16 = (uint32_t)(*out_edx);
    t17 = (uint32_t)arg_0x4 + 1u;
    t18 = ((struct o_102ad490_v444 *)ebp)->f_44;
    t19 = arg_0x4;
    arg_0x4 = t17;
    if (((int32_t)((uint32_t)t19 + 1u)) < ((int32_t)t18))
    {
        ecx = t18;
        ebx = (uint32_t)ebx + 4u;
        edi = (uintptr_t)(((uintptr_t *)edi) + (4));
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
    if (((int32_t)((struct o_102ad490_v444 *)ebp)->f_44) > 0)
    {
    E_102b6364:;
        ebx = 0u;
        edi = 2u;
    L_102b6369:;
    E_102b6369:;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            l_8.f_0 = in_ebp;
            l_4.f_0 = in_ebx;
            game_do_sqshIndex_BuildSpatialGrid_shared_step(-32, (uintptr_t)((struct o_102b5880_10 *)esi), (uint32_t)edi - 2u, (uint32_t)edi - 2u, (uint32_t)(*out_edx), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        }
        t20 = (*out_ecx);
        t21 = (uint32_t)(*out_edx);
        *out_eax = (uint32_t)edi - 1u;
        *out_ecx = t20;
        *out_edx = t21;
        {
            l_1c.f_0 = (uintptr_t)((struct o_102b5880_10 *)esi);
            l_18 = (uint32_t)((uint32_t)edi - 2u);
            l_14 = (uint32_t)((uint32_t)edi - 2u);
            l_10.f_0 = in_edi;
            game_do_sqshIndex_BuildSpatialGrid_shared_step(-44, (uintptr_t)((struct o_102b5880_10 *)esi), (uint32_t)edi - 1u, (uint32_t)edi - 1u, (uint32_t)(*out_edx), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
            t22 = 0u;
        }
        t23 = (*out_ecx);
        t24 = (uint32_t)(*out_edx);
        *out_ecx = t23;
        *out_edx = t24;
        {
            l_28.f_0 = (uintptr_t)((struct o_102b5880_10 *)esi);
            l_24 = (uint32_t)((uint32_t)edi - 1u);
            l_20 = (uint32_t)((uint32_t)edi - 1u);
            l_1c.f_0 = (uintptr_t)((struct o_102b5880_10 *)esi);
            game_do_sqshIndex_BuildSpatialGrid_shared_step(-56, (uintptr_t)((struct o_102b5880_10 *)esi), edi, edi, (uint32_t)(*out_edx), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        }
        t25 = (*out_ecx);
        t26 = (uint32_t)(*out_edx);
        *out_ecx = t25;
        *out_edx = t26;
        {
            l_34.f_0 = (uintptr_t)((struct o_102b5880_10 *)esi);
            l_30.f_0 = edi;
            l_2c.f_0 = edi;
            l_28.f_0 = (uintptr_t)((struct o_102b5880_10 *)esi);
            game_do_sqshIndex_BuildSpatialGrid_shared_step(-68, (uintptr_t)((struct o_102b5880_10 *)esi), (uint32_t)edi + 1u, (uint32_t)edi + 1u, (uint32_t)(*out_edx), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        }
        t27 = (*out_ecx);
        t28 = (uint32_t)(*out_edx);
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)((struct o_102ad490_v444 *)ebp)->f_44))
        {
            ecx = t27;
            edx = t28;
            ebx = (uint32_t)ebx + 1u;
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
}

#undef sqshIndex_BuildSpatialGrid
#undef game_do_sqshIndex_BuildSpatialGrid_shared_step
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
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_sqshIndex_BuildSpatialGrid(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a10) game_do_sqshIndex_BuildSpatialGrid(((a0) == 0x102b62e3u ? 1u : (a0) == 0x102b62e7u ? 2u : (a0) == 0x102b62eau ? 3u : (a0) == 0x102b62f4u ? 4u : (a0) == 0x102b6303u ? 5u : (a0) == 0x102b630bu ? 6u : (a0) == 0x102b6358u ? 7u : (a0) == 0x102b635fu ? 8u : (a0) == 0x102b6364u ? 9u : (a0) == 0x102b6369u ? 10u : (a0) == 0x102b63a0u ? 11u : 0u), (a1), (a2), (a3), (a4), (a5), (struct o_102b62c0_6 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_102b5880_10 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
