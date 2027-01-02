/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10270080 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "game_get_global_indirect_h_wrapper_inner_step_10270080.h"
#include "SqgxTexture_noop_indirect_10281a80.h"

void game_get_global_indirect_h_wrapper_inner_step(uint32_t arg1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uintptr_t t2;
    struct o_10270080_t3 *t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if ((*(uintptr_t *)((unsigned char *)g_1099aed0 + XI_BY(0xa8, 0xcc) + ((int32_t)arg1) * XI_BY(172, 212))) != 0)
    {
        edx = g_1099aed0;
        edi = *(uintptr_t *)((unsigned char *)g_1099aed0 + XI_BY(0xa8, 0xcc) + ((int32_t)arg1) * XI_BY(172, 212));
        if (((int32_t)((struct o_1026f220_v5 *)edi)->f_24) > 0)
        {
            ebx = 0u;
        L_102700b0:;
            t1 = ((struct o_1026f220_v5 *)edi)->f_1c[(int32_t)ebx]->f_14;
            *out_eax = (uintptr_t)((struct o_1026f220_v5 *)edi)->f_1c;
            *out_ecx = t1;
            *out_edx = edx;
            t2 = (uintptr_t)((struct o_1026f220_v5 *)edi)->f_1c;
            t3 = ((struct o_1026f220_v5 *)edi)->f_1c[(int32_t)ebx];
            SqgxTexture_noop_indirect();
            t4 = 0u;
            t5 = (uint32_t)(*out_ecx);
            t6 = (*out_edx);
            if (((int32_t)t3->f_18) < 0)
            {
                edx = t6;
            }
            else
            {
                eax = t4;
                ecx = t5;
                edx = t6;
                esi = t3->f_18;
                *out_edx = edx;
                SqgxTexture_noop_indirect();
                t7 = (*out_edx);
                edx = t7;
            }
            if (((int32_t)(ebx + 1u)) < ((int32_t)((struct o_1026f220_v5 *)edi)->f_24))
            {
                ebx = ebx + 1u;
                goto L_102700b0;
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_get_global_indirect_h_wrapper_inner_step(a0, a1, a2, a3, a4) game_get_global_indirect_h_wrapper_inner_step((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
