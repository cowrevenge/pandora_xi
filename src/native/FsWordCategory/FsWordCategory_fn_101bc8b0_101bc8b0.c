/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bc8b0 */
#define XI_TYPED
#include "FsWordCategory_fn_101bc8b0_101bc8b0.h"

uintptr_t FsWordCategory_fn_101bc8b0(struct o_100030c0_v14 **self, struct o_10009710_1 *arg1, uint32_t arg2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    struct o_100030c0_v14 *t2;
    uintptr_t t3;
    uintptr_t t4;
    if (arg1 != 0)
    {
        goto L_101bc8c0;
    }
    return 1u;
L_101bc8c0:;
    t1 = arg1->f_c;
    *out_eax = t1;
    *out_edx = (uintptr_t)(*self);
    t2 = *self;
    XI_CALL_AT(0, (uintptr_t)t2->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)self, (uintptr_t)t1, (uintptr_t)arg2);
    t3 = (uint32_t)(*out_eax);
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCategory_fn_101bc8b0(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) FsWordCategory_fn_101bc8b0((struct o_100030c0_v14 **)(uintptr_t)(a0), (struct o_10009710_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
