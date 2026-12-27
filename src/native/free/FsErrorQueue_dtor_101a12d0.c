/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a12d0 */
#define XI_TYPED
#include "FsErrorQueue_dtor_101a12d0.h"

/* not converted yet: TextInputFiles_ReleaseSemaphoreAt4 */
#ifdef XI_JUDGE32
#include "TextInputFiles_ReleaseSemaphoreAt4_101b9530.h"
#define TextInputFiles_ReleaseSemaphoreAt4(a0, a1) ((uintptr_t)(uint32_t)(TextInputFiles_ReleaseSemaphoreAt4)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t TextInputFiles_ReleaseSemaphoreAt4(uintptr_t, uintptr_t);
#endif
void FsErrorQueue_dtor(struct o_101a12d0_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_101a1250_t3 *ecx;
    uint32_t edx;
    struct o_101a1250_t3 *t1;
    uint32_t t2;
    t1 = self->f_90;
    self->f_0 = (uintptr_t)c_1033720c;
    ((uint32_t)TextInputFiles_ReleaseSemaphoreAt4((uintptr_t)t1, 0u));
    t2 = (uint32_t)(*out_edx);
    if (self->f_90 != 0)
    {
        ecx = self->f_90;
        edx = t2;
        XI_CALL_AT(-4, (uintptr_t)(*ecx->a_0[0].f_0), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
    }
    return;
}

#undef TextInputFiles_ReleaseSemaphoreAt4

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsErrorQueue_dtor(a0, a1, a2, a3) (XI_SP(a2) FsErrorQueue_dtor((struct o_101a12d0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
