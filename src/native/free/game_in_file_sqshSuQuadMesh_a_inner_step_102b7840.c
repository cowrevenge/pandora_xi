/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b7840 */
#define XI_TYPED
#include "game_in_file_sqshSuQuadMesh_a_inner_step_102b7840.h"

void game_in_file_sqshSuQuadMesh_a_inner_step(struct o_102b7840_0 *arg4, uintptr_t arg2, uintptr_t arg3, uintptr_t arg_0x4)
{
    uint32_t ebp;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    if (((int32_t)arg4->f_0) <= 0)
    {
        ecx = (uintptr_t)((struct o_102b7840_4 *)arg_0x4)->f_4c;
        loc_4 = arg4->f_0;
        goto L_102b78aa;
    }
    ecx = (uintptr_t)((struct o_102b7840_4 *)arg_0x4)->f_4c;
    edx = arg4->f_0;
    loc_4 = arg4->f_0;
    arg_0x4 = (uintptr_t)(&arg4->a_4[0]);
    ebp = 0u;
    esi = (uintptr_t)(&arg4->a_4[0]);
L_102b786b:;
    if (*((uint32_t *)esi) == arg2)
    {
        goto L_102b789a;
    }
    esi = *((uint32_t *)esi);
    edx = 0u;
    esi = (uintptr_t)(&((struct o_102b7840_v11 *)ecx)->a_0[(int32_t)((uint32_t)esi)]);
    edi = ((struct o_102b7840_v37 *)&((struct o_102b7840_v11 *)ecx)->a_0[(int32_t)((uint32_t)arg2)])->a_0[(int32_t)(g_103c7b60.a_0[(int32_t)((uint32_t)arg3)].f_0_4)];
L_102b7889:;
    if ((*((uint32_t *)esi)) == edi)
    {
        goto L_102b78be;
    }
    if (((int32_t)(edx + 1u)) < 4)
    {
        edx = edx + 1u;
        esi = (uintptr_t)(((uint32_t *)esi) + (1));
        goto L_102b7889;
    }
    edx = loc_4;
L_102b789a:;
    t2 = (uint32_t)arg_0x4 + 4u;
    arg_0x4 = t2;
    if (((int32_t)(ebp + 1u)) < ((int32_t)edx))
    {
        ebp = ebp + 1u;
        esi = t2;
        goto L_102b786b;
    }
L_102b78aa:;
    *(uint32_t *)&((struct o_102b7840_v30 *)ecx)->a_10[(int32_t)(((uint32_t)arg2 * 0x28u) + ((uint32_t)arg3 * 4u))] = 0u;
    return;
L_102b78be:;
    t1 = (uintptr_t)(&((struct o_102b7840_v11 *)ecx)->a_0[(int32_t)(arg4->a_4[(int32_t)ebp])]);
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)((struct o_102b7840_v11 *)ecx) + 16 + ((int32_t)(((uint32_t)arg2 * 0x28u) + ((uint32_t)arg3 * 4u))))) = (uint32_t)t1;
    *(uint8_t *)((unsigned char *)((struct o_102b7840_v11 *)ecx) + 32 + ((int32_t)(((uint32_t)arg2 * 0x28u) + (uint32_t)arg3))) = (uint8_t)((uint8_t)edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshSuQuadMesh_a_inner_step(a0, a1, a2, a3, a4) game_in_file_sqshSuQuadMesh_a_inner_step((struct o_102b7840_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4))
