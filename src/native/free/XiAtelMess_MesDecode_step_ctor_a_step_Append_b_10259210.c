/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10259210 */
#define XI_TYPED
#include "XiAtelMess_MesDecode_step_ctor_a_step_Append_b_10259210.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_Append_10259120.h"
#include "DmsgText_IsEmpty_10259150.h"

void XiAtelMess_MesDecode_step_ctor_a_step_Append_b(struct o_102591a0_1 *self, uintptr_t arg1, uint32_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    struct o_10259210_v1 *t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1018a760_0 *t4;
    uintptr_t t5;
    t1 = ((struct o_10259210_v1 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x18u), out_eax, out_ecx, out_edx)));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t1;
        ((struct o_10259210_v1 *)eax)->f_4 = 0u;
        ((struct o_10259210_v1 *)eax)->f_10 = 0u;
        ((struct o_10259210_v1 *)eax)->f_8 = 3u;
        ((struct o_10259210_v1 *)eax)->f_c = arg1;
        ((struct o_10259210_v1 *)eax)->f_14 = arg2;
        ((struct o_10259210_v1 *)eax)->f_0 = (uintptr_t)c_1033ceb0;
        edx = arg1;
    }
    *out_eax = (uintptr_t)((struct o_100141c0_0 *)eax);
    *out_edx = edx;
    t3 = DmsgText_Append((struct o_10259120_0 *)self, ((struct o_100141c0_0 *)eax), out_edx);
    t4 = ((struct o_1018a760_0 *)(*out_ecx));
    t5 = (*out_edx);
    self->f_0 = 1u;
    (DmsgText_IsEmpty((uint32_t *)t4, out_eax), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_MesDecode_step_ctor_a_step_Append_b(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) XiAtelMess_MesDecode_step_ctor_a_step_Append_b((struct o_102591a0_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
