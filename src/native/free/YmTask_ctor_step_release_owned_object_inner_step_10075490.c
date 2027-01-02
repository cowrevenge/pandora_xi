/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10075490 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YmTask_ctor_step_release_owned_object_inner_step_10075490.h"

void YmTask_ctor_step_release_owned_object_inner_step(uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t2;
    struct o_100030c0_v5 *t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_100030c0_v5 *t6;
    uintptr_t t7;
    uintptr_t t8;
    if (g_1047d158 == 0)
    {
        ecx = g_1047d158;
        edx = in_edx;
    }
    else
    {
        ecx = g_1047d158;
        *out_edx = in_edx;
        XI_CALL_AT(-8, (uintptr_t)(*(uint32_t *)((unsigned char *)(((struct o_10075490_v2 *)ecx)->f_0) + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t1 = (*out_ecx);
        t2 = (*out_edx);
        ecx = t1;
        edx = t2;
    }
    esi = 0u;
L_100754a7:;
    if ((*(uint32_t *)&(*(uint8_t *)(r_1047d168 + ((int32_t)esi) * XI_BY(1, 5)))) != 0u)
    {
        eax = *(uint32_t *)&(*(uint8_t *)(r_1047d168 + ((int32_t)esi) * XI_BY(1, 5)));
        *out_edx = edx;
        t3 = *((struct o_100030c0_v5 **)eax);
        XI_CALL_AT(-8, (uintptr_t)t3->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 1u, (uintptr_t)eax);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        *(uint32_t *)&(*(uint8_t *)(r_1047d168 + ((int32_t)esi) * XI_BY(1, 5))) = 0u;
        ecx = t4;
        edx = t5;
    }
    if ((*(uint32_t *)&(*(uint8_t *)(r_1047d15c + ((int32_t)esi) * XI_BY(1, 5)))) != 0u)
    {
        eax = *(uint32_t *)&(*(uint8_t *)(r_1047d15c + ((int32_t)esi) * XI_BY(1, 5)));
        *out_edx = (uintptr_t)(*((struct o_100030c0_v5 **)eax));
        t6 = *((struct o_100030c0_v5 **)eax);
        XI_CALL_AT(-8, (uintptr_t)t6->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)eax);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        *(uint32_t *)&(*(uint8_t *)(r_1047d15c + ((int32_t)esi) * XI_BY(1, 5))) = 0u;
        ecx = t7;
        edx = t8;
    }
    if (((int32_t)(esi + 4u)) < 12)
    {
        esi = esi + 4u;
        goto L_100754a7;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_ctor_step_release_owned_object_inner_step(a0, a1, a2, a3) (XI_SP(a1) YmTask_ctor_step_release_owned_object_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
