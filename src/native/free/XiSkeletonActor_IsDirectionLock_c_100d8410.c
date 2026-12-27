/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d8410 */
#define XI_TYPED
#include "XiSkeletonActor_IsDirectionLock_c_100d8410.h"
#include "XiSkeletonActor_IsDirectionLock_c_inner_step_100d8450.h"

uintptr_t XiSkeletonActor_IsDirectionLock_c(void *self, struct o_100d8410_1 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    void *t6;
    uint32_t t7;
    if (arg1 != 0)
    {
        t1 = arg1->f_468;
        *out_eax = t1;
        *out_edx = in_edx;
        t2 = XI_CALL_AT(0, (uintptr_t)g_103291cc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)t1);
        t3 = (uint32_t)(*out_edx);
        t4 = arg1->f_46c;
        *out_edx = t3;
        t5 = XI_CALL_AT(0, (uintptr_t)g_103291c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t4, (uintptr_t)t4, (uintptr_t)0x32u);
        t6 = ((void *)(*out_ecx));
        t7 = (uint32_t)(*out_edx);
        ((XI_AT(-8) XiSkeletonActor_IsDirectionLock_c_inner_step(t6, (struct o_100d8450_1 *)arg1, t7, out_eax, out_ecx, out_edx)), 0u);
    }
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_IsDirectionLock_c(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) XiSkeletonActor_IsDirectionLock_c((void *)(uintptr_t)(a0), (struct o_100d8410_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
