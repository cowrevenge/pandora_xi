/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100250f0 */
#define XI_TYPED
#include "KzObject_fn_100250f0_100250f0.h"
#include "Mem_AllocObject_10028640.h"

uint32_t KzObject_fn_100250f0(struct o_100250f0_0 *self, struct o_100231c0_5 *arg1)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = ((arg1->f_42->f_0 * 0x3cu) + (arg1->f_42->f_2 * 0x3cu)) + 0x3cu;
    t2 = (XI_AT(-20) Mem_AllocObject(arg1->f_42->f_2, t1, 4u, (uint32_t)((uintptr_t)arg1->f_42->f_0), &pnx_callee_ecx, &pnx_callee_edx));
    self->f_40 = t2;
    if (t2 != 0)
    {
        goto L_1002512c;
    }
    eax = t2;
    return (uint32_t)eax & 0xffffff00u;
L_1002512c:;
    t3 = (arg1->f_42->f_0 + arg1->f_42->f_2) + 1u;
    self->f_44 = t3;
    return ((uint32_t)t3 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_fn_100250f0(a0, a1, a2) (XI_SP(a2) KzObject_fn_100250f0((struct o_100250f0_0 *)(uintptr_t)(a0), (struct o_100231c0_5 *)(uintptr_t)(a1)))
