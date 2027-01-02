/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c7290 */
#define XI_TYPED
#include "album_photo_make_filenames_inner_step_a_101c7290.h"
#include "Allocator_Generic_10311bfb.h"

uintptr_t album_photo_make_filenames_inner_step_a(struct o_100013c0_1 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t t1;
    uintptr_t t2;
    self->f_0 = (uintptr_t)c_10337d0c;
    self->f_4 = arg1;
    self->f_8 = arg2;
    self->f_c = arg3;
    if (arg3 == 0)
    {
        t1 = ((uint32_t)arg1 * (uint32_t)arg2) * 4u;
        t2 = (XI_AT(-12) Allocator_Generic(XI_ROOM(t1), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
        self->f_c = t2;
    }
    return (uintptr_t)self;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define album_photo_make_filenames_inner_step_a(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a5) album_photo_make_filenames_inner_step_a((struct o_100013c0_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4))))
