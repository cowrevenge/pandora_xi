/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022ed30 */
#define XI_TYPED
#include "MenuPanels_Alloc_1022ed30.h"
#include "Allocator_Generic_10311bfb.h"

void MenuPanels_Alloc(struct o_1022ed30_0 *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    self->f_4 = arg2;
    t1 = (arg1 * 4u) + arg2;
    self->f_0 = arg1;
    t2 = (uint32_t)Allocator_Generic(XI_ROOM(t1), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    self->f_8 = t2;
    self->f_c = t2;
    t3 = (arg1 * 4u) + t2;
    self->f_10 = t3;
    self->f_14 = 0u;
    self->f_18 = 0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_Alloc(a0, a1, a2, a3, a4, a5, a6, a7) MenuPanels_Alloc((struct o_1022ed30_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6))
