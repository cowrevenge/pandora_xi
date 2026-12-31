/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f5600 */
#define XI_TYPED
#include "CD3DXBufferA16_Init_102f5600.h"
#include "CD3DXBuffer_Init_102f550d.h"

uint32_t CD3DXBufferA16_Init(struct o_102f5600_0 *self, uintptr_t arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    self->f_8 = arg1;
    t1 = (XI_AT(-12) CD3DXBuffer_Init((struct o_102f550d_0 *)self, (uint32_t)arg1 + 0x10u));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (((int32_t)t1) < 0)
    {
        eax = t1;
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        t4 = self->f_c_1;
        self->f_c_4 = &self->f_c_4[(uint8_t)(0x10u - (t4 & 0xfu))];
        self->f_c_4[-1] = (uint8_t)((uint8_t)(0x10u - (t4 & 0xfu)));
        edx = (uint8_t)(0x10u - (t4 & 0xfu));
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBufferA16_Init(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CD3DXBufferA16_Init((struct o_102f5600_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
