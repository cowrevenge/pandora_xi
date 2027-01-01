/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ba1c0 */
#define XI_TYPED
#include "FsTextInput_defaultCB_101ba1c0.h"

void FsTextInput_defaultCB(struct o_101ba1c0_0 *self, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t eax;
    struct o_101b9ec0_v11 *ecx;
    uintptr_t esi;
    struct o_100013c0_t3 *t1;
    struct o_101b9ec0_t3 *t2;
    uintptr_t t3;
    struct o_101b9ec0_t3 *t4;
    uintptr_t t5;
    self->f_0 = (uintptr_t)c_10337b28;
    if (self->f_4 != 0)
    {
        ecx = self->f_4;
        *out_eax = (uintptr_t)ecx->f_0;
        t1 = ecx->f_0;
        t2 = ecx->f_120;
        t3 = XI_CALL_AT(0, (uintptr_t)t1->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        if (t2 == 0)
        {
            goto L_101ba1f0;
        }
        eax = t3;
        esi = (uintptr_t)t2;
    L_101ba1de:;
        *out_eax = eax;
        t4 = ((struct o_101ba1c0_v8 *)esi)->f_120;
        t5 = XI_CALL_AT(-4, (uintptr_t)((struct o_101ba1c0_v8 *)esi)->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101ba1c0_v8 *)esi), (uintptr_t)1u);
        if (t4 != 0)
        {
            eax = t5;
            esi = (uintptr_t)t4;
            goto L_101ba1de;
        }
    }
L_101ba1f0:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_defaultCB(a0, a1, a2) (XI_SP(a1) FsTextInput_defaultCB((struct o_101ba1c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
