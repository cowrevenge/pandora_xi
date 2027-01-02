/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230280 */
#define XI_TYPED
#include "KaHelpMes_ResetLoadMes_wrapper_10230280.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "KaHelpMes_ResetLoadMes_wrapper_shared_step_1022fb10.h"

uint32_t KaHelpMes_ResetLoadMes_wrapper(struct o_10230280_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    if (self->f_64 != 0u)
    {
        eax = self->f_64;
    }
    else
    {
        eax = self->f_64;
        t1 = *((uint8_t *)((unsigned char *)&g_1047fe8c.f_0_4 + 3));
        if (((uint8_t)t1) == 1u)
        {
            *out_edx = in_edx;
            (XI_AT(-4) KaHelpMes_ResetLoadMes_wrapper_shared_step((struct o_1022fb10_0 *)self, (uint32_t)reg_eax, reg_ebx, reg_edi, reg_esi, &reg_ecx, out_edx));
            t2 = (*out_edx);
            edx = t2;
            reg_eax = g_105781f8;
            t3 = g_105781f8;
            t4 = (uint32_t)KaHelpMes_ResetLoadMes((struct o_10221270_0 *)(t3 + 0x20u), 1u);
            eax = t4;
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaHelpMes_ResetLoadMes_wrapper(a0, a1, a2, a3) (XI_SP(a2) KaHelpMes_ResetLoadMes_wrapper((struct o_10230280_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
