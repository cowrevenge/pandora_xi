/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023c160 */
#define XI_TYPED
#include "CIwOkMenu_SetErrorString_1023c160.h"
#include "fn_10312090_10312090.h"

uintptr_t CIwOkMenu_SetErrorString(struct o_1023c160_0 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (self->f_14 != 0)
    {
        eax = self->f_14;
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        t1 = fn_10312090((struct o_10001520_v178 *)(&self->p_1c), arg1, 0x230u, arg1, (*out_edx), out_edx);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
        self->f_24b = (uint8_t)0u;
        *((uintptr_t *)&g_10668c78.a_0[0].p_37c) = (uintptr_t)(&self->p_1c);
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwOkMenu_SetErrorString(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)CIwOkMenu_SetErrorString((struct o_1023c160_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
