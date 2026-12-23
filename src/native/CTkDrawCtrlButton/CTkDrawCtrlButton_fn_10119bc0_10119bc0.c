/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10119bc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawCtrlButton_fn_10119bc0_10119bc0.h"

uint32_t CTkDrawCtrlButton_fn_10119bc0(struct CTkDrawCtrlButton *self, uint32_t arg1, uint32_t in_eax)
{
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;

    if ((int16_t)(uintptr_t)(self->field_0x2a) > (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (0)))
    {
        eax = in_eax;
        goto L_10119bf8;
    }
    esi = (uint32_t)(int16_t)(uintptr_t)(self->field_0x2a);
    edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    if ((int16_t)(uintptr_t)(self->field_0x2c) > (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (4)))
    {
        eax = (uint32_t)(int16_t)(uintptr_t)(self->field_0x2c);
        goto L_10119bf8;
    }
    eax = (uint32_t)(int16_t)(uintptr_t)(self->field_0x2c);
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    if ((int32_t)(esi + (uint32_t)(int16_t)(uintptr_t)(self->field_0x2e)) < (int32_t)edi) goto L_10119bf8;
    if ((int32_t)(eax + (uint32_t)(int16_t)(uintptr_t)(self->field_0x30)) < (int32_t)edx) goto L_10119bf8;
    return (eax & 0xffffff00u) | 1u;
L_10119bf8: ;
    return eax & 0xffffff00u;
    return eax;
}
