/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d7050 */
#define XI_TYPED
#include "XiSkeletonActor_fn_100d7050_100d7050.h"
#include "CMoTask_Destructor_100747c0.h"
#include "XiSkeletonActor_fn_100d7090_100d7090.h"

uintptr_t XiSkeletonActor_fn_100d7050(struct o_100d4330_v103 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    uint32_t edx;
    struct o_100d7050_v3 *t1;
    uint32_t t2;
    self->f_0 = (struct o_100d70a0_v12 *)c_103313ac;
    if (g_1048a3d8 == (uintptr_t)self)
    {
        g_1048a3d8 = 0u;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)reg_eax;
        t1 = (XiSkeletonActor_fn_100d7090((struct o_100d7090_0 *)self, &pnx_callee_eax), ((struct o_100d7050_v3 *)pnx_callee_eax));
    }
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
    }
    else
    {
        eax = (uintptr_t)t1;
        edx = t2;
        ((struct o_100d7050_v3 *)eax)->f_a08 = 0u;
    }
    *out_edx = edx;
    {
        *out_edx = edx;
        reg_eax = (XI_AT(0) CMoTask_Destructor((uintptr_t)self, eax, out_edx));
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_fn_100d7050(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) XiSkeletonActor_fn_100d7050((struct o_100d4330_v103 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))))
