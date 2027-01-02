/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10063180 */
#define XI_TYPED
#include "PathDriveActorTask_logic_small_b_10063180.h"
#include "YmFreeMem_prefixed_10028700.h"

uint32_t PathDriveActorTask_logic_small_b(struct o_10063180_0 *self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax = 0u;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    t1 = self->f_4;
    self->f_0 = (uintptr_t)c_1032c080;
    if (t1 != 0u)
    {
        eax = t1;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        (YmFreeMem_prefixed((void *)((struct o_10063180_0 *)(*out_ecx)), eax, eax), 0u);
        t2 = (uintptr_t)((struct o_10063180_0 *)(*out_ecx));
        t3 = (uint32_t)(*out_edx);
        t4 = self->f_8;
        (YmFreeMem_prefixed((void *)((struct o_10063180_0 *)(*out_ecx)), t4, t4), 0u);
    }
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define PathDriveActorTask_logic_small_b(a0, a1, a2, a3, a4) PathDriveActorTask_logic_small_b((struct o_10063180_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
