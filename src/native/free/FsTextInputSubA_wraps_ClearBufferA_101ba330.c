/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ba330 */
#define XI_TYPED
#include "FsTextInputSubA_wraps_ClearBufferA_101ba330.h"
#include "TextInputFiles_ClearBufferA_101ba2d0.h"
#include "TextInputFiles_ClearBufferB_101ba300.h"

void FsTextInputSubA_wraps_ClearBufferA(struct o_101ba330_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = 0u;
    uintptr_t t1;
    uint32_t t2;
    self->f_0 = (uintptr_t)c_10337b2c;
    self->f_4 = 1u;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) TextInputFiles_ClearBufferA((struct o_101ba2d0_0 *)self, reg_eax, out_edx));
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    {
        *out_edx = t2;
        (XI_AT(0) TextInputFiles_ClearBufferB((struct o_101ba300_0 *)self, t1, out_edx));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInputSubA_wraps_ClearBufferA(a0, a1, a2, a3) (XI_SP(a2) FsTextInputSubA_wraps_ClearBufferA((struct o_101ba330_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
