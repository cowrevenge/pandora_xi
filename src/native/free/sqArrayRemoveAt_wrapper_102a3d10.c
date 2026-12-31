/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a3d10 */
#define XI_TYPED
#include "sqArrayRemoveAt_wrapper_102a3d10.h"

/* not converted yet: sqArrayRemoveAt */
#ifdef XI_JUDGE32
#include "sqArrayRemoveAt_102a3d40.h"
#ifdef XI_STACK
#define sqArrayRemoveAt(sp, a0, a1, a3, a4, a5) (sqArrayRemoveAt)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define sqArrayRemoveAt(sp, a0, a1, a3, a4, a5) (sqArrayRemoveAt)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void sqArrayRemoveAt(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqArrayRemoveAt(sp, ...) (sqArrayRemoveAt)(__VA_ARGS__)
#endif
uintptr_t sqArrayRemoveAt_wrapper(void *self, struct o_102a3d10_1 *arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (((int32_t)(arg1->f_1c - 1u)) < 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        esi = arg1->f_1c - 1u;
        ecx = (uintptr_t)self;
        edx = in_edx;
    L_102a3d21:;
        if (arg2 != arg1->f_20[(int32_t)esi])
        {
            eax = (uintptr_t)arg1->f_20;
        }
        else
        {
            eax = (uintptr_t)arg1->f_20;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t1 = (sqArrayRemoveAt(-24, (uintptr_t)arg1, esi, out_eax, out_ecx, out_edx), (*out_eax));
            t2 = (*out_ecx);
            t3 = (*out_edx);
            eax = t1;
            ecx = t2;
            edx = t3;
        }
        if (((int32_t)(esi - 1u)) >= 0)
        {
            esi = esi - 1u;
            goto L_102a3d21;
        }
    }
    *out_edx = edx;
    return eax;
}

#undef sqArrayRemoveAt

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqArrayRemoveAt_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) sqArrayRemoveAt_wrapper((void *)(uintptr_t)(a0), (struct o_102a3d10_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
