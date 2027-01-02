/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10065e80 */
#define XI_TYPED
#include "gcPMsgDebug_forward_helper_inner_step_10065e80.h"
#include "Allocator_Generic_10311bfb.h"

uintptr_t gcPMsgDebug_forward_helper_inner_step(struct o_10065e80_0 *self, uint32_t in_df, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t ebp;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    t1 = self->f_4;
    *out_eax = t1;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t2 = (XI_AT(-32) Allocator_Generic(XI_ROOM(t1), &pnx_callee_eax, &reg_ecx, out_edx));
    }
    ebx = self->f_4;
    ebp = t2;
    loc_4 = t2;
L_10065ea5:;
    if (((int32_t)ebx) < 32768)
    {
        edx = ebx;
    }
    else
    {
        edx = 0x8000u;
    }
    esi = (uintptr_t)(&self->p_14);
    edi = (uintptr_t)((struct o_10065bd0_v150 *)ebp);
    ecx = (uint32_t)edx >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)edx & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    if (ebx != edx)
    {
        ebx = (uint32_t)ebx - (uint32_t)edx;
        ebp = (uintptr_t)(((unsigned char *)((struct o_10065bd0_v150 *)ebp) + ((int32_t)((uint32_t)edx))));
        goto L_10065ea5;
    }
    *out_edx = edx;
    return loc_4;
}

#undef l_14
#undef l_18

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPMsgDebug_forward_helper_inner_step(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) gcPMsgDebug_forward_helper_inner_step((struct o_10065e80_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
