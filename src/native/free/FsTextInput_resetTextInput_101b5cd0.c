/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b5cd0 */
#define XI_TYPED
#include "FsTextInput_resetTextInput_101b5cd0.h"

uintptr_t FsTextInput_resetTextInput(struct o_101b5cd0_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t edx;
    struct o_1016fcd0_v1074 *t1;
    uintptr_t t2;
    uint32_t t3;
    struct o_1016fcd0_v1074 *t4;
    uintptr_t t5;
    uintptr_t t6;
    if (self->f_f108 == 4u)
    {
        eax = (uint32_t)self->f_f108 - 4u;
        goto L_101b5cf1;
    }
    eax = (uint32_t)self->f_f108 - 4u;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        edx = in_edx;
    }
    else
    {
        *out_eax = (uintptr_t)self->f_0;
        *out_edx = in_edx;
        t1 = self->f_0;
        XI_CALL_AT(0, (uintptr_t)t1->f_34, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t2 = (*out_eax);
        t3 = (uint32_t)(*out_edx);
        eax = t2;
        edx = t3;
    }
    ((struct o_100d9ae0_v0 *)g_1066268c)->f_10d = (uint8_t)0u;
    *out_edx = edx;
    return eax;
L_101b5cf1:;
    t4 = self->f_0;
    self->f_f108 = 3u;
    *out_edx = (uintptr_t)t4;
    XI_CALL_AT(0, (uintptr_t)t4->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t5 = (*out_edx);
    t6 = g_1066268c;
    ((struct o_100d9ae0_v0 *)t6)->f_10d = (uint8_t)0u;
    *out_edx = t5;
    return t6;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_resetTextInput(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) FsTextInput_resetTextInput((struct o_101b5cd0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
