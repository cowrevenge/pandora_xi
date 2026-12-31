/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022ed30 */
#define XI_TYPED
#include "MenuPanels_Alloc_1022ed30.h"
#include "Allocator_Generic_10311bfb.h"

uint32_t MenuPanels_Alloc(struct o_10126350_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    self->f_4 = arg2;
    t1 = ((uint32_t)arg1 * 4u) + (uint32_t)arg2;
    self->f_0 = arg1;
    t2 = (XI_AT(-16) Allocator_Generic(XI_ROOM(t1), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    self->f_8 = t2;
    self->f_c = t2;
    t3 = ((uint32_t)arg1 * 4u) + (uint32_t)t2;
    self->f_10 = t3;
    self->f_14 = 0u;
    self->f_18 = 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_Alloc(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a7) MenuPanels_Alloc((struct o_10126350_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6)))
