/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017a3d0 */
#define XI_TYPED
#include "XiZone_Open_inner_step_1017a3d0.h"

/* not converted yet: XiZone_Open_inner_step_inner_step */
#ifdef XI_JUDGE32
#include "XiZone_Open_inner_step_inner_step_10167520.h"
#define XiZone_Open_inner_step_inner_step(a0, a1, a3, a4, a5, a6) (XiZone_Open_inner_step_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void XiZone_Open_inner_step_inner_step(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void XiZone_Open_inner_step(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = g_1065cb04;
    (XiZone_Open_inner_step_inner_step((uintptr_t)((struct o_1017a3d0_2 *)(*out_ecx)), (*out_eax), out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_Open_inner_step(a0, a1, a2, a3) XiZone_Open_inner_step((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
