/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a8b00 */
#define XI_TYPED
#include "game_in_file_sqimImageSGI_a_inner_step_102a8b00.h"

void game_in_file_sqimImageSGI_a_inner_step(struct o_10001520_v178 *param_1, uint32_t param_2)
{
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (param_2 != 0u)
    {
        ecx = (uintptr_t)param_1;
        ebx = param_2;
        esi = (uintptr_t)param_1;
    L_102a8b12:;
        t1 = ((struct o_102a6970_v1622 *)ecx)->f_1;
        t2 = ((struct o_102a6970_v1622 *)ecx)->f_2;
        t3 = (((((((uint32_t)((struct o_102a6970_v1622 *)ecx)->f_0) << 8u) | t1) << 8u) | t2) << 8u) | ((struct o_102a6970_v1622 *)ecx)->f_3;
        *((uint32_t *)esi) = t3;
        if (ebx != 1u)
        {
            ecx = (uintptr_t)((((struct o_102a6970_v1622 *)ecx) + (1)));
            ebx = ebx - 1u;
            esi = (uintptr_t)(((uint32_t *)esi) + (1));
            goto L_102a8b12;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqimImageSGI_a_inner_step(a0, a1) game_in_file_sqimImageSGI_a_inner_step((struct o_10001520_v178 *)(uintptr_t)(a0), (a1))
