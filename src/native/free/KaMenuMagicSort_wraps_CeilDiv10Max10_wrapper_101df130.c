/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101df130 */
#define XI_TYPED
#include "KaMenuMagicSort_wraps_CeilDiv10Max10_wrapper_101df130.h"
#include "CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a_100991d0.h"
#include "NetCellFont_CeilDiv10Max10_wrapper_10101cb0.h"

uint32_t KaMenuMagicSort_wraps_CeilDiv10Max10_wrapper(void *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    struct o_10023bd0_v525 *eax;
    uintptr_t ecx;
    uint32_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10023bd0_v525 *t4;
    uintptr_t t5;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = NetCellFont_CeilDiv10Max10_wrapper(arg1);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    t4 = ((struct o_10023bd0_v525 *)CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a());
    t5 = (*out_ecx);
    if (t4 == 0)
    {
        esi = (uint8_t)t1;
    }
    else
    {
        eax = t4;
        ecx = t5;
        esi = (uint8_t)t1;
        esi = esi + ((eax->f_2 >> 7u) & 0x3fu);
    }
    return esi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicSort_wraps_CeilDiv10Max10_wrapper(a0, a1, a2, a3, a4, a5) KaMenuMagicSort_wraps_CeilDiv10Max10_wrapper((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
