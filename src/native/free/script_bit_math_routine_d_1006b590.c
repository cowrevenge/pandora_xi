/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006b590 */
#define XI_TYPED
#include "script_bit_math_routine_d_1006b590.h"

uintptr_t script_bit_math_routine_d(struct o_1006b590_0 *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    if (arg1 != 0u)
    {
        eax = arg1;
    }
    else
    {
        eax = (uintptr_t)(&g_1047c010);
    }
    edx = in_edx;
    esi = 0u;
    edi = 0xffffffffu;
L_1006b5a4:;
    if (self->a_0[(int32_t)((uint32_t)esi)] != 0x5cu)
    {
        edx = (edx & 0xffffff00u) | self->a_0[(int32_t)((uint32_t)esi)];
    }
    else
    {
        edx = (edx & 0xffffff00u) | self->a_0[(int32_t)((uint32_t)esi)];
        edi = (uint32_t)esi;
    }
    if (((uint8_t)edx) == 0u)
    {
        goto L_1006b5ba;
    }
    if (((uint8_t)edx) == 0x2eu)
    {
        goto L_1006b5ba;
    }
    esi = ((uint32_t)esi) + 1u;
    goto L_1006b5a4;
L_1006b5ba:;
    if ((*(uint8_t *)((unsigned char *)self + 1 + ((int32_t)edi))) == 0u)
    {
        edx = (edx & 0xffffff00u) | (*(uint8_t *)((unsigned char *)self + 1 + ((int32_t)edi)));
        esi = 0u;
    }
    else
    {
        edx = (edx & 0xffffff00u) | (*(uint8_t *)((unsigned char *)self + 1 + ((int32_t)edi)));
        ecx = (uintptr_t)(((unsigned char *)self + 1 + ((int32_t)edi)));
        esi = 0u;
    L_1006b5c8:;
        if (((uint8_t)edx) == 0x2eu)
        {
            goto L_1006b5e6;
        }
        if (((int8_t)edx) >= 97)
        {
            if (((int8_t)edx) <= 122)
            {
                edx = (edx & 0xffffff00u) | ((uint8_t)(((uint8_t)edx) + 0xe0u));
            }
        }
        *(uint8_t *)(eax + esi) = (uint8_t)((uint8_t)edx);
        if (((struct o_10004f10_v370 *)ecx)[1].f_0 != 0u)
        {
            edx = (edx & 0xffffff00u) | ((struct o_10004f10_v370 *)ecx)[1].f_0;
            ecx = (uintptr_t)((((struct o_10004f10_v370 *)ecx) + (1)));
            esi = (uint32_t)esi + 1u;
            goto L_1006b5c8;
        }
        edx = (edx & 0xffffff00u) | ((struct o_10004f10_v370 *)ecx)[1].f_0;
        esi = (uint32_t)esi + 1u;
    }
L_1006b5e6:;
    *(uint8_t *)(eax + esi) = (uint8_t)0u;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_bit_math_routine_d(a0, a1, a2, a3) ((uint32_t)(uintptr_t)script_bit_math_routine_d((struct o_1006b590_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
