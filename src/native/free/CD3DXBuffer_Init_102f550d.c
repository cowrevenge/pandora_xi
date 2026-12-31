/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f550d */
#define XI_TYPED
#include "CD3DXBuffer_Init_102f550d.h"
#include "Allocator_Generic_10311bfb.h"

uint32_t CD3DXBuffer_Init(struct o_102f550d_0 *self, uintptr_t arg1)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t t1;
    self->f_8 = arg1;
    t1 = (XI_AT(-12) Allocator_Generic(XI_ROOM(arg1), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    self->f_c = t1;
    return ((-(t1 != 0)) & 0x7ff8fff2u) - 0x7ff8fff2u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBuffer_Init(a0, a1, a2) (XI_SP(a2) CD3DXBuffer_Init((struct o_102f550d_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
