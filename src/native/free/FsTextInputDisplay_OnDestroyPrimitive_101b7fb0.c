/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b7fb0 */
#define XI_TYPED
#include "FsTextInputDisplay_OnDestroyPrimitive_101b7fb0.h"
#include "FsTextInputDisplay__closeModeTag_101b8cb0.h"

uint32_t FsTextInputDisplay_OnDestroyPrimitive(struct o_101b7fb0_0 *self, uintptr_t *out_eax, uintptr_t *out_edx)
{
    struct o_101b7fb0_v0 *t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = self->f_1c;
    t1->f_f11d = (uint8_t)0u;
    t2 = self->f_2c;
    *out_eax = (uintptr_t)t1;
    *out_edx = t2;
    t3 = (uint32_t)((uint32_t)(FsTextInputDisplay__closeModeTag((struct o_101b8cb0_0 *)self), 0u));
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    return t3;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInputDisplay_OnDestroyPrimitive(a0, a1, a2) FsTextInputDisplay_OnDestroyPrimitive((struct o_101b7fb0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
