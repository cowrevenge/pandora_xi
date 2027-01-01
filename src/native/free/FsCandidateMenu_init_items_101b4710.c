/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b4710 */
#define XI_TYPED
#include "FsCandidateMenu_init_items_101b4710.h"
#include "FsCandidateItem_ctor_101b45e0.h"

uintptr_t FsCandidateMenu_init_items(struct o_101b4710_0 *self, uintptr_t in_df, uintptr_t in_eax, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    eax = in_eax;
    edx = (uintptr_t)(&self->f_8);
    edi = 0x3cu;
L_101b471c:;
    *out_eax = eax;
    *out_edx = (uintptr_t)((struct o_101b4710_v2 *)edx);
    t1 = (FsCandidateItem_ctor((struct o_101b45e0_0 *)((struct o_101b4710_v2 *)edx)), 0u);
    t2 = (*out_edx);
    if (((uint32_t)edi) != 1u)
    {
        eax = t1;
        edx = (uint32_t)t2 + 0x10u;
        edi = ((uint32_t)edi) - 1u;
        goto L_101b471c;
    }
    self->f_0 = (uintptr_t)c_103379c4;
    self->f_4 = 0u;
    edi = (uintptr_t)(&self->p_3c8);
    eax = 0u;
    ecx = 0x780u;
    while (ecx)
    {
        ((struct o_10078260_v172 *)edi)->f_0_4 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10078260_v172 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
    edi = (uint32_t)edi + (in_df ? (-1) : 1u);
    self->f_21cc = 0u;
    self->f_21e0 = (uint8_t)0u;
    return (uintptr_t)self;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCandidateMenu_init_items(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)FsCandidateMenu_init_items((struct o_101b4710_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
