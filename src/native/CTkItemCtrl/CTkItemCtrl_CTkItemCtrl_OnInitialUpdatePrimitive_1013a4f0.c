/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013a4f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemCtrl_CTkItemCtrl_OnInitialUpdatePrimitive_1013a4f0.h"

uint32_t CTkItemCtrl_CTkItemCtrl_OnInitialUpdatePrimitive(struct CTkItemCtrl *self, uint32_t edx_after, uint32_t in_eax, uint32_t *out_edx)
{
const uint32_t eax = (uint32_t)(uintptr_t)(self) + 0x14u;

    self->field_0x1c = (uint16_t)((uint16_t)0x0000u);
;
    self->field_0x1e = (uint16_t)((uint16_t)0x003cu);
;

    const uint32_t ecx = (self->field_0x8);

    ((uint32_t (*)(uint32_t))(uintptr_t)0x10118f70u)(eax);

    *out_edx = edx_after;
    return in_eax;
    return eax;
}
