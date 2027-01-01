/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b7320 */
#define XI_TYPED
#include "game_in_file_sqshSuQuadMesh_a_inner_step_a_102b7320.h"
#include "game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step_a_102b74a0.h"
#include "game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step_b_102b7470.h"
#include "game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step_c_102b7440.h"

/* not converted yet: game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step */
#ifdef XI_JUDGE32
#include "game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step_102b74d0.h"
#ifdef XI_STACK
#define game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step(sp, a0, a1, a2, a3, a4, a5, a7) (game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a7))
#else
#define game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step(sp, a0, a1, a2, a3, a4, a5, a7) (game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a7))
#endif
#else
extern void game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step(sp, ...) (game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step)(__VA_ARGS__)
#endif
void game_in_file_sqshSuQuadMesh_a_inner_step_a(uint32_t pnx_entry, void *self, struct o_102b7320_2 *arg1, struct o_102b7320_3 *arg2, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uintptr_t *machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102b733c;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102b7343;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            goto E_102b7355;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            goto E_102b7368;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            goto E_102b737e;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            goto E_102b7392;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            goto E_102b739e;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            goto E_102b73a3;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            goto E_102b73b3;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            goto E_102b73bc;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            goto E_102b73d4;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            goto E_102b73d9;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            goto E_102b73de;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            goto E_102b73e7;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            goto E_102b73f4;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            goto E_102b7401;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_4 = l_4;
            goto E_102b741e;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_4 = l_4;
            goto E_102b7422;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_4 = l_4;
            goto E_102b742d;
        default:
            break;
    }
    l_4 = (uintptr_t)self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    arg2->a_0[9] = 0u;
    l_4 = 0u;
    if (arg1->f_34 == 0)
    {
        eax = (uintptr_t)arg1->f_34;
        ecx = (uintptr_t)self;
        edi = 0u;
    }
    else
    {
        eax = (uintptr_t)arg1->f_34;
    E_102b733c:;
        ecx = arg1->f_44;
        edi = (uintptr_t)((struct o_102b7320_v103 *)eax)->a_54[(int32_t)(arg1->f_44)];
    }
E_102b7343:;
    l_14.f_0 = (uintptr_t)arg2;
    l_18.f_0 = (uintptr_t)((uintptr_t *)edi);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    t1 = game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step_c(((uintptr_t *)edi), (uint32_t *)arg2);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        ecx = t2;
        edx = t3;
    E_102b7401:;
        l_14.f_0 = (uintptr_t)(&l_4);
        l_18.f_0 = (uintptr_t)arg2;
        l_1c.f_0 = (uintptr_t)((uintptr_t *)edi);
        *out_eax = (uintptr_t)(&l_4);
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        t9 = game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step_a(0u, ((uintptr_t *)edi), (uint32_t *)arg2, (struct o_10004ed0_0 *)(&l_4), (*out_eax), &pnx_callee_esi);
        t10 = (*out_ecx);
        t11 = (uint32_t)(*out_edx);
        t12 = (((uint8_t)t9) != 0u) + 1u;
        arg2->a_0[9] = t12;
        eax = l_4;
        ecx = t10;
        edx = t11;
        loc_4 = l_4;
    }
    else
    {
        eax = t1;
        ecx = t2;
    E_102b7355:;
        l_14.f_0 = (uintptr_t)(&l_4);
        l_18.f_0 = (uintptr_t)arg2;
        l_1c.f_0 = (uintptr_t)((uintptr_t *)edi);
        *out_eax = eax;
        *out_edx = (uintptr_t)(&l_4);
        t4 = game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step_b(((uintptr_t *)edi), (uint32_t *)arg2, (struct o_10004ed0_0 *)(&l_4));
        t5 = (*out_edx);
        if (((uint8_t)t4) == 0u)
        {
            edx = t5;
        E_102b73d4:;
            eax = 0u;
            ecx = (uintptr_t)(&arg2->a_0[4]);
        L_102b73d9:;
        E_102b73d9:;
            if (((struct o_100013c0_t3 *)ecx)->f_0 == 0u)
            {
                goto L_102b73f4;
            }
        E_102b73de:;
            if (((int32_t)((uint32_t)eax + 1u)) < 4)
            {
                eax = (uint32_t)eax + 1u;
                ecx = (uint32_t)ecx + 4u;
                goto L_102b73d9;
            }
            ecx = (uint32_t)ecx + 4u;
        E_102b73e7:;
            t8 = l_4;
            arg2->a_0[9] = 3u;
            eax = t8;
            loc_4 = l_4;
        }
        else
        {
        E_102b7368:;
            if (((uintptr_t *)edi)[(int32_t)(arg2->a_0[(int32_t)(g_103c7b60.a_0[(int32_t)((uint32_t)l_4)].f_0_4)])] == 3u)
            {
                eax = l_4;
                goto L_102b73a3;
            }
            eax = l_4;
            ecx = ((uintptr_t *)edi)[(int32_t)(arg2->a_0[(int32_t)(g_103c7b60.a_0[(int32_t)((uint32_t)l_4)].f_0_4)])];
        E_102b737e:;
            l_14.f_0 = in_ebp;
            if (((uintptr_t *)edi)[(int32_t)(arg2->a_0[(int32_t)(g_103c7b80.a_0[(int32_t)((uint32_t)eax)].f_0_4)])] != 3u)
            {
                goto L_102b739e;
            }
            edx = arg2->a_0[(int32_t)(g_103c7b80.a_0[(int32_t)((uint32_t)eax)].f_0_4)];
        E_102b7392:;
            arg2->a_0[9] = 5u;
            loc_4 = l_4;
        }
    }
L_102b741e:;
E_102b741e:;
    if (eax != 0)
    {
    E_102b7422:;
        l_14.f_0 = eax;
        l_18.f_0 = (uintptr_t)arg2;
        l_1c.f_0 = (uintptr_t)arg1;
        {
            l_1c.f_0 = (uintptr_t)arg1;
            game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step(-32, eax, 0u, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (uint32_t)(*out_esi), (uintptr_t)arg2);
        }
        loc_4 = l_4;
    }
E_102b742d:;
    *out_ebx = l_8.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = (uint32_t)in_ebp;
    return;
L_102b739e:;
E_102b739e:;
    if (ecx != 3u)
    {
        goto L_102b73bc;
    }
L_102b73a3:;
E_102b73a3:;
    if (((uintptr_t *)edi)[(int32_t)(arg2->a_0[(int32_t)(g_103c7b80.a_0[(int32_t)((uint32_t)eax)].f_0_4)])] == 3u)
    {
        goto L_102b73bc;
    }
    ecx = g_103c7b80.a_0[(int32_t)((uint32_t)eax)].f_0_4;
    edx = arg2->a_0[(int32_t)(g_103c7b80.a_0[(int32_t)((uint32_t)eax)].f_0_4)];
E_102b73b3:;
    arg2->a_0[9] = 6u;
    loc_4 = l_4;
    goto L_102b741e;
L_102b73bc:;
E_102b73bc:;
    t6 = ((-(((uintptr_t *)edi)[(int32_t)(arg2->a_0[(int32_t)((uint32_t)eax)])] != 4u)) & 3u) + 4u;
    t7 = arg2->a_0[(int32_t)((uint32_t)eax)];
    arg2->a_0[9] = t6;
    ecx = t7;
    edx = t6;
    loc_4 = l_4;
    goto L_102b741e;
L_102b73f4:;
E_102b73f4:;
    l_4 = eax;
    arg2->a_0[9] = 3u;
    loc_4 = eax;
    goto L_102b741e;
    return;
}

#undef game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshSuQuadMesh_a_inner_step_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) game_in_file_sqshSuQuadMesh_a_inner_step_a(((a0) == 0x102b733cu ? 1u : (a0) == 0x102b7343u ? 2u : (a0) == 0x102b7355u ? 3u : (a0) == 0x102b7368u ? 4u : (a0) == 0x102b737eu ? 5u : (a0) == 0x102b7392u ? 6u : (a0) == 0x102b739eu ? 7u : (a0) == 0x102b73a3u ? 8u : (a0) == 0x102b73b3u ? 9u : (a0) == 0x102b73bcu ? 10u : (a0) == 0x102b73d4u ? 11u : (a0) == 0x102b73d9u ? 12u : (a0) == 0x102b73deu ? 13u : (a0) == 0x102b73e7u ? 14u : (a0) == 0x102b73f4u ? 15u : (a0) == 0x102b7401u ? 16u : (a0) == 0x102b741eu ? 17u : (a0) == 0x102b7422u ? 18u : (a0) == 0x102b742du ? 19u : 0u), (void *)(uintptr_t)(a1), (struct o_102b7320_2 *)(uintptr_t)(a2), (struct o_102b7320_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
