/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c6cc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkAlbum_YkAlbum_ctor_step_FileMngSubmitPathKind1_inner_step_101c6cc0.h"

void YkAlbum_YkAlbum_ctor_step_FileMngSubmitPathKind1_inner_step(struct YkAlbum *self, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_ecx = 0u;
*out_eax = (uint32_t)(uintptr_t)(self) + 0x32cu;

    self->field_0x4 = (uint32_t)(0u);
;

    for (uint32_t i = 0u; i < 100u; ++i)
    {
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu + i * 8u), (uint16_t)(0xFFFFu));
    }
}
