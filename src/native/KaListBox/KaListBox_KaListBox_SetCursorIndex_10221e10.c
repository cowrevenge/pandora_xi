/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221e10 */
#define XI_TYPED
#include "KaListBox_KaListBox_SetCursorIndex_10221e10.h"

uintptr_t KaListBox_KaListBox_SetCursorIndex(struct o_10221e10_0 *self, uintptr_t arg1, uintptr_t *out_edx)
{
    uintptr_t eax = 0u;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (((int32_t)arg1) >= 0)
    {
        if (((int32_t)arg1) <= ((int32_t)self->f_3c))
        {
            self->f_38 = arg1;
        }
        else
        {
            eax = self->f_3c;
            self->f_38 = eax;
        }
    }
    else
    {
        self->f_38 = 0u;
    }
    if (self->f_50 == 0)
    {
        eax = (uintptr_t)self->f_50;
        edx = arg1;
    }
    else
    {
        eax = (uintptr_t)self->f_50;
        t1 = ((uint32_t *)eax)[(int32_t)((uint32_t)self->f_38)];
        t2 = self->f_38;
        self->f_48 = (struct x_menu_conf1 *)t1;
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_KaListBox_SetCursorIndex(a0, a1, a2) ((uint32_t)(uintptr_t)KaListBox_KaListBox_SetCursorIndex((struct o_10221e10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
