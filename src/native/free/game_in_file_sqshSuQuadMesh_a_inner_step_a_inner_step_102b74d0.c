/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b74d0 */
#define XI_TYPED
#include "game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step_102b74d0.h"

void game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step(uintptr_t arg3, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t arg_0x8)
{
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    uint32_t l_28[4];
    uint32_t l_18[4];
    uint8_t l_8[8];
    uintptr_t eax;
    struct o_102b74d0_7 *ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_102b74d0_7 *t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    l_2c.f_0 = in_ebx;
    l_30.f_0 = in_ebp;
    l_34.f_0 = in_esi;
    l_38.f_0 = in_edi;
    t1 = ((struct o_102b74d0_7 *)arg_0x8);
    arg_0x8 = 4u;
    ebx = (uintptr_t)(&t1->a_0[4]);
    ebp = t1;
    edi = (uintptr_t)(&t1->a_0[4]);
L_102b74ec:;
    if ((*((uint32_t *)edi)) != 0u)
    {
        esi = *((uint32_t *)edi);
        eax = 0u;
        ecx = (uint32_t)esi + 0x10u;
    L_102b74f7:;
        if (*((uintptr_t *)ecx) == (uintptr_t)ebp)
        {
            goto L_102b7506;
        }
        if (((int32_t)((uint32_t)eax + 1u)) < 4)
        {
            eax = (uint32_t)eax + 1u;
            ecx = (uintptr_t)(((uintptr_t *)ecx) + (1));
            goto L_102b74f7;
        }
    }
L_102b7521:;
    t2 = ((uint32_t)arg_0x8) - 1u;
    t3 = (uint32_t)arg_0x8;
    arg_0x8 = t2;
    if (t3 != 1u)
    {
        edi = (uintptr_t)(((uint32_t *)edi) + (1));
        goto L_102b74ec;
    }
    esi = (uintptr_t)ebp;
    edi = (uintptr_t)(l_28);
    ecx = 0xau;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = 0u;
    edx = arg3;
L_102b753e:;
    if (((int32_t)((uint32_t)edx & 0x80000003u)) >= 0)
    {
        eax = (uint32_t)edx & 0x80000003u;
    }
    else
    {
        eax = (uint32_t)edx & 0x80000003u;
        eax = ((((uint32_t)eax) - 1u) | 0xfffffffcu) + 1u;
    }
    t4 = l_28[(int32_t)((uint32_t)eax)];
    ebp->a_0[(int32_t)((uint32_t)ecx)] = t4;
    t5 = l_18[(int32_t)((uint32_t)eax)];
    t6 = l_8[(int32_t)((uint32_t)eax)];
    ((uint32_t *)ebx)[(int32_t)((uint32_t)ecx)] = t5;
    ebp->a_20[(int32_t)((uint32_t)ecx)] = (uint8_t)((uint8_t)t6);
    if (((int32_t)(((uint32_t)ecx) + 1u)) < 4)
    {
        ecx = ((uint32_t)ecx) + 1u;
        edx = (uint32_t)edx + 1u;
        goto L_102b753e;
    }
    return;
L_102b7506:;
    if (((int32_t)(((((uint32_t)((int8_t)(*(uint8_t *)(eax + esi + 32)))) - (uint32_t)arg3) + 4u) & 0x80000003u)) >= 0)
    {
        ecx = ((((uint32_t)((int8_t)(*(uint8_t *)(eax + esi + 32)))) - (uint32_t)arg3) + 4u) & 0x80000003u;
    }
    else
    {
        ecx = ((((uint32_t)((int8_t)(*(uint8_t *)(eax + esi + 32)))) - (uint32_t)arg3) + 4u) & 0x80000003u;
        ecx = ((((uint32_t)ecx) - 1u) | 0xfffffffcu) + 1u;
    }
    *(uint8_t *)(eax + esi + 32) = (uint8_t)((uint8_t)((uint32_t)ecx));
    goto L_102b7521;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step(a0, a1, a2, a3, a4, a5, a6, a7) game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7))
