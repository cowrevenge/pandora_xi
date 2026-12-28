/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b6e40 */
#define XI_TYPED
#include "FsTextInput_onFinish_101b6e40.h"

/* not converted yet: FsPhraseConstructor_resolveHistory */
#ifdef XI_JUDGE32
#include "FsPhraseConstructor_resolveHistory_101ac580.h"
#define FsPhraseConstructor_resolveHistory(a0, a1, a2, a3) (FsPhraseConstructor_resolveHistory)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void FsPhraseConstructor_resolveHistory(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void FsTextInput_onFinish(struct o_101b6e40_0 *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax = in_eax;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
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
        t1 = (FsPhraseConstructor_resolveHistory((uintptr_t)(&self->p_7e30), (uint32_t)eax, edx, out_eax), (uint32_t)(*out_eax));
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
    }
    if (((int32_t)arg2) <= 450)
    {
        if (((uint8_t)arg3) == 0u)
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)arg3);
        }
        else
        {
            t3 = self->f_8c7c;
            *out_eax = t3;
            t4 = XI_CALL_AT(-4, (uintptr_t)self->f_8c78, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)t3);
            eax = t4;
        }
        XI_CALL_AT(-4, (uintptr_t)self->f_0->f_54, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    }
    return;
}

#undef FsPhraseConstructor_resolveHistory

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_onFinish(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) FsTextInput_onFinish((struct o_101b6e40_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
