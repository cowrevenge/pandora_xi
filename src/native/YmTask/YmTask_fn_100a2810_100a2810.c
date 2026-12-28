/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a2810 */
#define XI_TYPED
#include "YmTask_fn_100a2810_100a2810.h"
#include "CMoTask_Destructor_100747c0.h"

void YmTask_fn_100a2810(struct o_100a27f0_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    struct o_100a2810_v0 *t1;
    t1 = self->f_48;
    self->f_0 = (struct o_1000b3f0_v38 *)c_1032d6d4;
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)t1;
        if (((struct o_100a2810_v0 *)eax)->f_1 != 0u)
        {
            edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_100a2810_v0 *)eax)->f_1;
        }
        else
        {
            edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_100a2810_v0 *)eax)->f_1;
            ((struct o_100a2810_v0 *)eax)->f_1 = (uint8_t)0xffu;
        }
    }
    if (g_10487f08 == (uintptr_t)self)
    {
        g_10487f08 = 0u;
    }
    *out_edx = edx;
    (XI_AT(0) CMoTask_Destructor((uintptr_t)self, eax, out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_fn_100a2810(a0, a1, a2, a3) (XI_SP(a2) YmTask_fn_100a2810((struct o_100a27f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
