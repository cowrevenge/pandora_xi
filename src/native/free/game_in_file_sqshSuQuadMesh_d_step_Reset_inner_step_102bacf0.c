/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bacf0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "game_in_file_sqshSuQuadMesh_d_step_Reset_inner_step_102bacf0.h"

void game_in_file_sqshSuQuadMesh_d_step_Reset_inner_step(uint32_t pnx_entry, uint32_t in_ecx, uint32_t in_edx, uintptr_t *out_ebx, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    switch (pnx_entry)
    {
        case 1:
            ecx = in_ecx;
            edx = in_edx;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102bacf6;
        case 2:
            ecx = in_ecx;
            edx = in_edx;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102bacfa;
        case 3:
            ecx = in_ecx;
            edx = in_edx;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102bad19;
        case 4:
            ecx = in_ecx;
            edx = in_edx;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102bad20;
        case 5:
            ecx = in_ecx;
            edx = in_edx;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102bad2c;
        case 6:
            ecx = in_ecx;
            edx = in_edx;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102bad33;
        case 7:
            ecx = in_ecx;
            edx = in_edx;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102bad3a;
        case 8:
            ecx = in_ecx;
            edx = in_edx;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102bad41;
        case 9:
            ecx = in_ecx;
            edx = in_edx;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102bad48;
        case 10:
            ecx = in_ecx;
            edx = in_edx;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102bad4d;
        case 11:
            ecx = in_ecx;
            edx = in_edx;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102bad76;
        default:
            break;
    }
    ecx = 0u;
    edx = 0u;
L_102bacf6:;
E_102bacf6:;
    if (edx == 0u)
    {
        goto L_102bad20;
    }
E_102bacfa:;
    t1 = (((ecx + 0x31u) * ecx) * 4u) + g_109f8214.a_0[(int32_t)edx].f_0;
    *(uintptr_t *)(r_109f8220 + ((int32_t)edx) * XI_BY(12, 16)) = t1;
    if (edx > 5u)
    {
        goto L_102bad4d;
    }
L_102bad19:;
E_102bad19:;
    switch (edx)
    {
        case 0:
            ;
        case 4:
            goto L_102bad2c;
        case 1:
            goto L_102bad33;
        case 2:
            goto L_102bad3a;
        case 3:
            goto L_102bad41;
        case 5:
            goto L_102bad48;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_102bad20:;
E_102bad20:;
    g_109f8220.f_0 = (uintptr_t)(&g_103c2530);
    goto L_102bad19;
L_102bad2c:;
E_102bad2c:;
    ecx = 0xeu;
L_102bad4d:;
E_102bad4d:;
    t3 = (ecx * 4u) + (uint32_t)(*(uintptr_t *)(r_109f8220 + ((int32_t)edx) * XI_BY(12, 16)));
    t4 = (uint32_t)(*(uintptr_t *)(r_109f8220 + ((int32_t)edx) * XI_BY(12, 16)));
    ((struct o_109f8224 *)&g_109f8220.p_4)->a_0[(int32_t)edx].f_0 = t3;
    t5 = (ecx * 0xc4u) + t4;
    ((struct o_109f8228 *)&g_109f8220.p_8)->a_0[(int32_t)edx].f_0 = t5;
    if (((int32_t)(edx + 1u)) < 6)
    {
        edx = edx + 1u;
        goto L_102bacf6;
    }
E_102bad76:;
    return;
L_102bad33:;
E_102bad33:;
    ecx = 0x10u;
    goto L_102bad4d;
L_102bad3a:;
E_102bad3a:;
    ecx = 0x12u;
    goto L_102bad4d;
L_102bad41:;
E_102bad41:;
    ecx = 0xfu;
    goto L_102bad4d;
L_102bad48:;
E_102bad48:;
    ecx = 9u;
    goto L_102bad4d;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshSuQuadMesh_d_step_Reset_inner_step(a0, a1, a2, a3, a4, a5) game_in_file_sqshSuQuadMesh_d_step_Reset_inner_step(((a0) == 0x102bacf6u ? 1u : (a0) == 0x102bacfau ? 2u : (a0) == 0x102bad19u ? 3u : (a0) == 0x102bad20u ? 4u : (a0) == 0x102bad2cu ? 5u : (a0) == 0x102bad33u ? 6u : (a0) == 0x102bad3au ? 7u : (a0) == 0x102bad41u ? 8u : (a0) == 0x102bad48u ? 9u : (a0) == 0x102bad4du ? 10u : (a0) == 0x102bad76u ? 11u : 0u), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
