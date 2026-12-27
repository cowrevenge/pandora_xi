/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101badd0 */
#define XI_TYPED
#include "TextInputFiles_FreeBlocks18To24_101badd0.h"
#include "operator_delete_10311bf0.h"

uint32_t TextInputFiles_FreeBlocks18To24(struct o_101badd0_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    if (self->f_18 == 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = self->f_18;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        *out_eax = XI_CALL_AT(0, (uintptr_t)c_101907d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((uint32_t)eax));
        t1 = (*out_ecx);
        t2 = (uint32_t)(*out_edx);
        self->f_18 = 0u;
        self->f_1c = 0u;
        ecx = t1;
        edx = t2;
    }
    if (self->f_20 != 0u)
    {
        eax = self->f_20;
        *out_ecx = ecx;
        *out_edx = edx;
        *out_eax = XI_CALL_AT(-8, (uintptr_t)c_101907d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((uint32_t)eax));
        t3 = (*out_ecx);
        t4 = (uint32_t)(*out_edx);
        self->f_20 = 0u;
        self->f_28 = 0u;
        ecx = t3;
        edx = t4;
    }
    if (self->f_24 == 0u)
    {
        eax = self->f_24;
    }
    else
    {
        eax = self->f_24;
        *out_eax = eax;
        t5 = (uint32_t)(XI_AT(-16) operator_delete(eax, out_eax, out_ecx));
        self->f_24 = 0u;
        eax = t5;
    }
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_FreeBlocks18To24(a0, a1, a2, a3, a4, a5) (XI_SP(a2) TextInputFiles_FreeBlocks18To24((struct o_101badd0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
