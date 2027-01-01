/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101eff30 */
#define XI_TYPED
#include "ntTimeGetSec_wrapper_101eff30.h"
#include "cow_net_clock_seconds_100dc080.h"

uintptr_t ntTimeGetSec_wrapper(struct o_101eff30_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_ecx, uintptr_t in_edx, uintptr_t machine_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    eax = in_eax;
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = (uintptr_t)(&self->p_4);
    edi = 0u;
L_101eff41:;
    if (((uint8_t)arg1) != ((struct o_101eff30_v3 *)esi)->f_0)
    {
        goto L_101eff5a;
    }
    if (arg2 != ((struct o_101eff30_v3 *)esi)->f_4)
    {
        goto L_101eff5a;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t1 = cow_net_clock_seconds();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint32_t)t1 - ((struct o_101eff30_v3 *)esi)[-1].f_8) < 2u)
    {
        eax = (uint32_t)t1 - ((struct o_101eff30_v3 *)esi)[-1].f_8;
        goto L_101eff6c;
    }
    eax = (uint32_t)t1 - ((struct o_101eff30_v3 *)esi)[-1].f_8;
    ecx = t2;
    edx = t3;
    ((struct o_101eff30_v3 *)esi)->f_0 = (uint8_t)0u;
L_101eff5a:;
    if (((int32_t)(edi + 1u)) < 6)
    {
        esi = (uintptr_t)((((struct o_101eff30_v3 *)esi) + (1)));
        edi = edi + 1u;
        goto L_101eff41;
    }
    return (uint32_t)eax & 0xffffff00u;
L_101eff6c:;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTimeGetSec_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)ntTimeGetSec_wrapper((struct o_101eff30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
