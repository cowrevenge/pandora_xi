/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10135e80 */
#define XI_TYPED
#include "CTkInspect_do_ntTimeNowGet_wrapper_b_inner_step_b_10135e80.h"

uint32_t CTkInspect_do_ntTimeNowGet_wrapper_b_inner_step_b(struct o_10135e80_0 *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx)
{
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t esi;
    ecx = (uintptr_t)(&self->p_78);
    ebx = in_ebx;
    esi = 0u;
L_10135ea0:;
    if (esi == ((uint8_t)arg4))
    {
        goto L_10135eb8;
    }
    if (((struct o_10135e80_v3 *)ecx)->f_1 != ((uint8_t)arg2))
    {
        goto L_10135eb8;
    }
    if ((((struct o_10135e80_v3 *)ecx)->f_0 >> 2u) != ((uint8_t)arg1))
    {
        ebx = (ebx & 0xffffff00u) | (((struct o_10135e80_v3 *)ecx)->f_0 >> 2u);
        goto L_10135eb8;
    }
    ebx = (ebx & 0xffffff00u) | (((struct o_10135e80_v3 *)ecx)->f_0 >> 2u);
    if (((struct o_10135e80_v3 *)ecx)->f_2 == ((uint16_t)arg3))
    {
        goto L_10135ecb;
    }
L_10135eb8:;
    if (((int32_t)(esi + 1u)) < 16)
    {
        ecx = (uintptr_t)((((struct o_10135e80_v3 *)ecx) + (1)));
        esi = esi + 1u;
        goto L_10135ea0;
    }
    return 0xffffffffu;
L_10135ecb:;
    return esi;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_do_ntTimeNowGet_wrapper_b_inner_step_b(a0, a1, a2, a3, a4, a5) CTkInspect_do_ntTimeNowGet_wrapper_b_inner_step_b((struct o_10135e80_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5))
