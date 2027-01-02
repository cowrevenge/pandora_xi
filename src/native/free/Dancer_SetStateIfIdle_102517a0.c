/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102517a0 */
#define XI_TYPED
#include "Dancer_SetStateIfIdle_102517a0.h"
#include "StAvatarSetHairShader_10250780.h"

uintptr_t Dancer_SetStateIfIdle(struct o_102517a0_0 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t in_eax)
{
    XI_ENTER
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = self->f_1c;
    if ((uint32_t)t1 >= 2u)
    {
        eax = in_eax;
    }
    else
    {
        t2 = self->f_4;
        self->f_1c = arg1;
        if ((t2 & 4u) == 0u)
        {
            eax = arg1;
        }
        else
        {
            edx = ((uint32_t)in_edx & 0xffffff00u) | t2;
            reg_eax = arg1;
            t3 = (XI_AT(-12) StAvatarSetHairShader((struct o_10250780_0 *)(((struct o_10669158 *)&g_10668c78.a_0[0].p_4e0)), arg1, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, 0u, 0u, 0u, 0u));
            eax = t3;
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Dancer_SetStateIfIdle(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) Dancer_SetStateIfIdle((struct o_102517a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4))))
