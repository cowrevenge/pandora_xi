/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b5370 */
#define XI_TYPED
#include "onSoftKeyEvent_11FsTextInputFUiUiUi_native_101b5370.h"
#include "TextInputFiles_Nop_101908d0.h"

void onSoftKeyEvent_11FsTextInputFUiUiUi_native(struct o_101b5370_0 *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    self->f_ef22 = (uint8_t)0u;
    if ((arg1 - 2u) > 4u)
    {
        goto L_101b538a;
    }
    switch (arg1 - 2u)
    {
        case 2:
            goto L_101b538a;
        case 0:
            ;
        case 1:
            ;
        case 3:
            ;
        case 4:
            eax = arg1 - 2u;
            edx = in_edx;
            goto L_101b5395;
        default:
            XI_TRAP(0x1b5383u, "switch");
    }
    return;
L_101b538a:;
    *out_eax = arg1 - 2u;
    *out_edx = in_edx;
    t2 = (TextInputFiles_Nop(), 0u);
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
L_101b5395:;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define onSoftKeyEvent_11FsTextInputFUiUiUi_native(a0, a1, a2, a3, a4, a5) onSoftKeyEvent_11FsTextInputFUiUiUi_native((struct o_101b5370_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
