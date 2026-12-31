/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10221e10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_KaListBox_SetCursorIndex_10221e10.h"

uint32_t KaListBox_KaListBox_SetCursorIndex(struct KaListBox *self, uint32_t arg1, uint32_t *out_edx)
{
uint32_t eax = 0u;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    if ((int32_t)arg1 >= 0)
    {
        if ((int32_t)arg1 <= (int32_t)(uintptr_t)(self->field_0x3c))
        {
            self->field_0x38 = (uint32_t)(arg1);
;
        }
        else
        {
            eax = (self->field_0x3c);
            self->field_0x38 = (uint32_t)(eax);
;
        }
    }
    else
    {
        self->field_0x38 = (uint32_t)(0u);
;
    }
    if ((self->field_0x50) == 0u)
    {
        eax = (self->field_0x50);
        edx = arg1;
    }
    else
    {
        eax = (self->field_0x50);
        t1 = xi_ld32(XI_PTR(unsigned char *, eax + (self->field_0x38) * 4u));
        t2 = (self->field_0x38);
        self->field_0x48 = (void *)(uintptr_t)(t1);
;
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return (uint32_t)(eax);
}
