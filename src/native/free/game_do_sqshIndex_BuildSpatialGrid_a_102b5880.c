/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b5880 */
#define XI_TYPED
#include "game_do_sqshIndex_BuildSpatialGrid_a_102b5880.h"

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
uintptr_t game_do_sqshIndex_BuildSpatialGrid_a(uint32_t pnx_entry, struct o_102b5880_1 *arg1, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_102b5880_10 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_28;
    uintptr_t l_24;
    uintptr_t l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    uintptr_t l_10;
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
    void *t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    struct o_102b5880_10 *t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b58a0;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b58a3;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b58b0;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b58b4;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_ebp = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b58bf;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_ebp = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b58f1;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b58f8;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b58fc;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b5903;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b592a;
        default:
            break;
    }
    t1 = arg1->f_48;
    *out_eax = (uintptr_t)(&arg1->p_14);
    *out_ecx = (uintptr_t)t1;
    *out_edx = in_edx;
    t2 = ((struct o_102b5880_10 *)sqshIndex_BuildSpatialGrid(-24, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)t1, (uintptr_t)(&arg1->p_14), (uint32_t)(*out_edx), (uint32_t)(*out_esi), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    if (arg1->f_34 == 0)
    {
        eax = (uintptr_t)arg1->f_34;
        ecx = t3;
        edx = t4;
        esi = (uintptr_t)t2;
    }
    else
    {
        eax = (uintptr_t)arg1->f_34;
        ecx = t3;
        edx = t4;
        esi = (uintptr_t)t2;
    E_102b58a0:;
        eax = ((struct o_10055780_v108 *)eax)->f_54;
    }
E_102b58a3:;
    ((struct o_10259280_v15 *)esi)->f_c = eax;
    if (arg1->f_4c == 0u)
    {
        eax = arg1->f_44;
        goto L_102b58f8;
    }
    eax = arg1->f_44;
    edi = arg1->f_4c;
E_102b58b0:;
    if (((int32_t)eax) <= 0)
    {
        goto L_102b592a;
    }
E_102b58b4:;
    ebx = 2u;
    ebp = eax;
    edi = (uint32_t)edi + 8u;
L_102b58bf:;
E_102b58bf:;
    t5 = ((uintptr_t *)edi)[-2];
    *out_eax = (uint32_t)ebx - 2u;
    {
        l_10 = in_ebp;
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        game_do_sqshIndex_BuildSpatialGrid_shared_step(-32, (uintptr_t)((struct o_102b5880_10 *)esi), (uint32_t)ebx - 2u, t5, (uint32_t)(*out_edx), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        t6 = 0u;
    }
    t7 = ((uintptr_t *)edi)[-1];
    *out_ecx = t7;
    *out_edx = (uint32_t)ebx - 1u;
    {
        l_1c = (uintptr_t)((struct o_102b5880_10 *)esi);
        l_18 = (uint32_t)((uint32_t)ebx - 2u);
        l_14 = t5;
        l_10 = in_ebp;
        game_do_sqshIndex_BuildSpatialGrid_shared_step(-44, (uintptr_t)((struct o_102b5880_10 *)esi), (uint32_t)ebx - 1u, t7, (uint32_t)(*out_edx), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    }
    t8 = (*out_ecx);
    t9 = (uint32_t)(*out_edx);
    *out_ecx = t8;
    *out_edx = t9;
    {
        l_28.f_0 = (uintptr_t)((struct o_102b5880_10 *)esi);
        l_24 = (uint32_t)((uint32_t)ebx - 1u);
        l_20 = t7;
        l_1c = (uintptr_t)((struct o_102b5880_10 *)esi);
        game_do_sqshIndex_BuildSpatialGrid_shared_step(-56, (uintptr_t)((struct o_102b5880_10 *)esi), ebx, *((uintptr_t *)edi), (uint32_t)(*out_edx), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    }
    t10 = (*out_ecx);
    t11 = (uint32_t)(*out_edx);
    if (ebp != 1u)
    {
        ecx = t10;
        ebx = (uint32_t)ebx + 3u;
        ebp = (uint32_t)ebp - 1u;
        edi = (uintptr_t)(((uintptr_t *)edi) + (3));
        goto L_102b58bf;
    }
    edx = t11;
E_102b58f1:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return esi;
L_102b58f8:;
E_102b58f8:;
    if (((int32_t)eax) > 0)
    {
    E_102b58fc:;
        ebx = eax;
        edi = 2u;
    L_102b5903:;
    E_102b5903:;
        *out_ecx = ecx;
        *out_edx = edx;
        game_do_sqshIndex_BuildSpatialGrid_shared_step(-28, (uintptr_t)((struct o_102b5880_10 *)esi), (uint32_t)edi - 2u, (uint32_t)edi - 2u, (uint32_t)(*out_edx), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        t12 = (*out_ecx);
        t13 = (uint32_t)(*out_edx);
        *out_eax = (uint32_t)edi - 1u;
        *out_ecx = t12;
        *out_edx = t13;
        {
            l_18 = (uintptr_t)((struct o_102b5880_10 *)esi);
            l_14 = (uint32_t)((uint32_t)edi - 2u);
            l_10 = (uint32_t)((uint32_t)edi - 2u);
            l_c.f_0 = in_edi;
            game_do_sqshIndex_BuildSpatialGrid_shared_step(-40, (uintptr_t)((struct o_102b5880_10 *)esi), (uint32_t)edi - 1u, (uint32_t)edi - 1u, (uint32_t)(*out_edx), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
            t14 = 0u;
        }
        t15 = (*out_ecx);
        t16 = (uint32_t)(*out_edx);
        *out_ecx = t15;
        *out_edx = t16;
        {
            l_24 = (uintptr_t)((struct o_102b5880_10 *)esi);
            l_20 = (uint32_t)((uint32_t)edi - 1u);
            l_1c = (uint32_t)((uint32_t)edi - 1u);
            l_18 = (uintptr_t)((struct o_102b5880_10 *)esi);
            game_do_sqshIndex_BuildSpatialGrid_shared_step(-52, (uintptr_t)((struct o_102b5880_10 *)esi), edi, edi, (uint32_t)(*out_edx), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        }
        t17 = (*out_ecx);
        t18 = (uint32_t)(*out_edx);
        if (ebx != 1u)
        {
            ecx = t17;
            edx = t18;
            ebx = (uint32_t)ebx - 1u;
            edi = (uint32_t)edi + 3u;
            goto L_102b5903;
        }
        edx = t18;
    }
L_102b592a:;
E_102b592a:;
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
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_sqshIndex_BuildSpatialGrid_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) game_do_sqshIndex_BuildSpatialGrid_a(((a0) == 0x102b58a0u ? 1u : (a0) == 0x102b58a3u ? 2u : (a0) == 0x102b58b0u ? 3u : (a0) == 0x102b58b4u ? 4u : (a0) == 0x102b58bfu ? 5u : (a0) == 0x102b58f1u ? 6u : (a0) == 0x102b58f8u ? 7u : (a0) == 0x102b58fcu ? 8u : (a0) == 0x102b5903u ? 9u : (a0) == 0x102b592au ? 10u : 0u), (struct o_102b5880_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_102b5880_10 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
