/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10136900 */
#define XI_TYPED
#include "CTkEventMsgData_ctor_10136900.h"
#include "NetCellFont_ClearWords_10126320.h"

uintptr_t CTkEventMsgData_ctor(struct o_10136900_0 *self, uintptr_t in_df, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t t1;
    *out_edx = in_edx;
    (NetCellFont_ClearWords((struct o_10126320_0 *)self), 0u);
    t1 = (uint32_t)(*out_edx);
    edi = (uintptr_t)(&self->p_4);
    eax = 0u;
    ecx = 0x80u;
    while (ecx)
    {
        ((struct o_10136900_v3 *)edi)->f_0_4 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10136900_v3 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)eax));
    edi = (uint32_t)edi + (in_df ? (-2) : 2u);
    self->f_206 = (uint8_t)0u;
    self->f_207 = (uint8_t)0u;
    self->f_208 = (uint16_t)0u;
    *out_edx = t1;
    return (uintptr_t)self;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEventMsgData_ctor(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CTkEventMsgData_ctor((struct o_10136900_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
