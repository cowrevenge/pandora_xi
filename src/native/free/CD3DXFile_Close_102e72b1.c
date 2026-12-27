/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e72b1 */
#define XI_TYPED
#include "CD3DXFile_Close_102e72b1.h"

uint32_t CD3DXFile_Close(struct o_1000f790_1 *self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    if (self->f_8 == 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = self->f_8;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        XI_CALL_AT(0, (uintptr_t)g_10329250, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)eax);
        t1 = (*out_ecx);
        t2 = (uint32_t)(*out_edx);
        self->f_8 = 0u;
        self->f_c = 0u;
        ecx = t1;
        edx = t2;
    }
    if (self->f_4 == 0xffffffffu)
    {
        edi = g_10329104;
    }
    else
    {
        eax = self->f_4;
        edi = g_10329104;
        *out_edx = edx;
        XI_CALL_AT(-8, (uintptr_t)edi, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)eax);
        t3 = (*out_ecx);
        t4 = (uint32_t)(*out_edx);
        self->f_4 = 0xffffffffu;
        ecx = t3;
        edx = t4;
    }
    if (self->f_0 != 0xffffffffu)
    {
        eax = self->f_0;
        XI_CALL_AT(-8, (uintptr_t)edi, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)eax);
        self->f_0 = 0xffffffffu;
    }
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXFile_Close(a0, a1, a2, a3, a4) (XI_SP(a2) CD3DXFile_Close((struct o_1000f790_1 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
