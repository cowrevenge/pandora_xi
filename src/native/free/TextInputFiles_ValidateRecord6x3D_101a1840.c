/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a1840 */
#define XI_TYPED
#include "TextInputFiles_ValidateRecord6x3D_101a1840.h"
#include "TextInputFiles_ClearRecord6x3D_101a17e0.h"

uint32_t TextInputFiles_ValidateRecord6x3D(struct o_101a1840_0 *self, uintptr_t in_edx, uintptr_t *out_eax)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = in_edx;
    uintptr_t eax;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    eax = 0u;
    edx = in_edx;
L_101a1846:;
    if (self->a_172[(int32_t)((uint32_t)eax)] == 0u)
    {
        goto L_101a1857;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | self->a_172[(int32_t)((uint32_t)eax)];
    if (((int32_t)(((uint32_t)eax) + 1u)) < 9)
    {
        eax = ((uint32_t)eax) + 1u;
        goto L_101a1846;
    }
    eax = ((uint32_t)eax) + 1u;
L_101a1857:;
    if (((uint32_t)eax) != 9u)
    {
        edi = 0u;
    }
    else
    {
        edi = 1u;
    }
    edx = (uintptr_t)(&self->p_4);
    esi = 6u;
L_101a1869:;
    eax = 0u;
L_101a186b:;
    if ((*(uint8_t *)(eax + edx)) == 0u)
    {
        goto L_101a1877;
    }
    if (((int32_t)((uint32_t)eax + 1u)) < 61)
    {
        eax = (uint32_t)eax + 1u;
        goto L_101a186b;
    }
    eax = (uint32_t)eax + 1u;
L_101a1877:;
    if (eax == 0x3du)
    {
        edi = edi + 1u;
    }
    if (esi != 1u)
    {
        edx = (uint32_t)edx + 0x3du;
        esi = esi - 1u;
        goto L_101a1869;
    }
    edx = (uint32_t)edx + 0x3du;
    if (edi == 0u)
    {
        goto L_101a1891;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (TextInputFiles_ClearRecord6x3D((struct o_101a17e0_0 *)self, &pnx_callee_eax, &reg_ecx, &reg_edx), (uint32_t)pnx_callee_eax);
    }
    return t1 & 0xffffff00u;
L_101a1891:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_ValidateRecord6x3D(a0, a1, a2, a3) TextInputFiles_ValidateRecord6x3D((struct o_101a1840_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))
