/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b6e40 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsTextInput_onFinish_101b6e40.h"
#include "FsPhraseConstructor_resolveHistory_101ac580.h"

void FsTextInput_onFinish(struct o_101b6e40_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax = in_eax;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (self->f_f108 != 4u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = ((XI_AT(-64) FsPhraseConstructor_resolveHistory((struct o_101ac580_0 *)(&self->a_7e30[0]), eax, edx, out_eax)), (*out_eax));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    if (((int32_t)arg2) <= 450)
    {
        if (((uint8_t)arg3) == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg3);
        }
        else
        {
            t3 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x8c7c, 0x9acc));
            *out_eax = t3;
            t4 = XI_CALL_AT(-4, (uintptr_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x8c78, 0x9ac4))), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)t3);
            eax = t4;
        }
        XI_CALL_AT(-4, (uintptr_t)self->f_0->f_54, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_onFinish(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) FsTextInput_onFinish((struct o_101b6e40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
