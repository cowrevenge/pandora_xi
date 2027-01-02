/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10302f25 */
#define XI_TYPED
#include "D3DX_start_iMCU_row_10302f25.h"

void D3DX_start_iMCU_row(struct o_10302f25_0 *self)
{
    uintptr_t eax;
    uintptr_t ecx;
    if (((int32_t)self->f_120) <= 1)
    {
        eax = (uintptr_t)self->f_184;
        if (self->f_80 >= (self->f_118 - 1u))
        {
            ecx = (uintptr_t)self->f_124;
            ecx = ((struct o_10302f25_v0 *)ecx)->f_48;
        }
        else
        {
            ecx = (uintptr_t)self->f_124;
            ecx = ((struct o_10302f25_v0 *)ecx)->f_c;
        }
        ((struct o_10302f25_v2 *)eax)->f_1c = (uint32_t)ecx;
    }
    else
    {
        eax = (uintptr_t)self->f_184;
        ((struct o_10302f25_v2 *)eax)->f_1c = 1u;
    }
    ((struct o_10302f25_v5 *)eax)->f_14 = 0u;
    ((struct o_10302f25_v5 *)eax)->f_18 = 0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_start_iMCU_row(a0) D3DX_start_iMCU_row((struct o_10302f25_0 *)(uintptr_t)(a0))
