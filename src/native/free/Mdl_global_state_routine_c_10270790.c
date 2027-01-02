/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10270790 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Mdl_global_state_routine_c_10270790.h"

uintptr_t Mdl_global_state_routine_c(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t edx;
    struct o_10270790_v5 *t1;
    uint32_t t2;
    if (arg4 != 0xffffffffu)
    {
        eax = (uintptr_t)(((unsigned char *)g_1099aed0 + ((int32_t)arg1) * XI_BY(172, 212)));
        goto L_102707cc;
    }
    eax = (uintptr_t)(((unsigned char *)g_1099aed0 + ((int32_t)arg1) * XI_BY(172, 212)));
    t1 = *(struct o_10270790_v5 **)((unsigned char *)eax + XI_BY(0xa4, 0xc4));
    *(uint32_t *)((unsigned char *)t1 + ((int32_t)arg2) * 20) = (uint32_t)((*(uint32_t *)((unsigned char *)t1 + ((int32_t)arg2) * 20)) ^ arg3);
    *out_edx = (uintptr_t)t1;
    return (uintptr_t)(((unsigned char *)t1 + ((int32_t)arg2) * 20));
L_102707cc:;
    if (arg4 == 0u)
    {
        edx = *(uint32_t *)((unsigned char *)(*(struct o_10270790_v5 **)((unsigned char *)eax + XI_BY(0xa4, 0xc4))) + ((int32_t)arg2) * 20);
        eax = (uintptr_t)(((unsigned char *)(*(struct o_10270790_v5 **)((unsigned char *)eax + XI_BY(0xa4, 0xc4))) + ((int32_t)arg2) * 20));
        goto L_102707eb;
    }
    edx = *(uint32_t *)((unsigned char *)(*(struct o_10270790_v5 **)((unsigned char *)eax + XI_BY(0xa4, 0xc4))) + ((int32_t)arg2) * 20);
    eax = (uintptr_t)(((unsigned char *)(*(struct o_10270790_v5 **)((unsigned char *)eax + XI_BY(0xa4, 0xc4))) + ((int32_t)arg2) * 20));
    ((struct o_10270790_v21 *)eax)->f_0 = (uint32_t)(edx | arg3);
    *out_edx = edx | arg3;
    return (uintptr_t)((struct o_10270790_v21 *)eax);
L_102707eb:;
    t2 = edx & (~arg3);
    ((struct o_10270790_v21 *)eax)->f_0 = t2;
    *out_edx = t2;
    return (uintptr_t)((struct o_10270790_v21 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_global_state_routine_c(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)Mdl_global_state_routine_c((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4)))
