/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c6cc0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkAlbum_YkAlbum_ctor_step_FileMngSubmitPathKind1_inner_step_101c6cc0.h"

void YkAlbum_YkAlbum_ctor_step_FileMngSubmitPathKind1_inner_step(struct o_101c6cc0_0 *self, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_ecx = 0u;
    *out_eax = (uintptr_t)(&self->p_32c);
    self->f_4 = 0u;
    for (uint32_t i = 0u; i < 100u; ++i)
    {
        *(uint16_t *)((unsigned char *)self + XI_BY(0xc, 0x18) + ((int32_t)i) * XI_BY(8, 16)) = (uint16_t)0xFFFFu;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkAlbum_YkAlbum_ctor_step_FileMngSubmitPathKind1_inner_step(a0, a1, a2) YkAlbum_YkAlbum_ctor_step_FileMngSubmitPathKind1_inner_step((struct o_101c6cc0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
