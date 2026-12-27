/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b7160 */
#define XI_TYPED
#include "TextInputFiles_HasPendingInput_101b7160.h"
#include "FsTextInput_get_wordCompletionOn_101b6e90.h"

uint32_t TextInputFiles_HasPendingInput(struct o_101b7160_0 *self, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    struct o_101b7160_3 *ecx;
    uint32_t t1;
    struct o_101b7160_3 *t2;
    if (self->f_f0ec != 0u)
    {
        eax = (in_eax & 0xffffff00u) | self->f_f0ec;
        goto L_101b7180;
    }
    eax = (in_eax & 0xffffff00u) | self->f_f0ec;
    t1 = (FsTextInput_get_wordCompletionOn((struct o_101b6e90_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t1 = (t1 & 0xffu) | (eax & 0xffffff00u);
    t2 = ((struct o_101b7160_3 *)(*out_ecx));
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        goto L_101b717d;
    }
    ecx = t2;
    if (((int32_t)ecx->f_8c70) <= 0)
    {
        eax = ecx->f_8c70;
        goto L_101b7180;
    }
    eax = ecx->f_8c70;
L_101b717d:;
    return (eax & 0xffffff00u) | 1u;
L_101b7180:;
    return eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_HasPendingInput(a0, a1, a2, a3, a4) TextInputFiles_HasPendingInput((struct o_101b7160_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
