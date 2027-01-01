/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10220ef0 */
#define XI_TYPED
#include "KaHelpMes_Draw_step_KaCompassInit_a_10220ef0.h"
#include "KaCompassInit_10220f90.h"
#include "YmMenuShape_Draw_1011fb60.h"

void KaHelpMes_Draw_step_KaCompassInit_a(struct o_10220ef0_0 *self, uint32_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_fswx, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_10062900_v347 *eax;
    uintptr_t ecx;
    uintptr_t esi;
    uint32_t t1;
    struct o_10062900_v347 *t2;
    uintptr_t t3;
    uintptr_t t4;
    if (self->f_4 != 0)
    {
        t1 = self->f_12;
        t2 = ((struct o_10062900_v347 *)KaCompassInit((struct o_10220f90_0 *)self));
        t3 = (*out_ecx);
        if (t2 != 0)
        {
            eax = t2;
            ecx = t3;
            esi = arg1 + ((uint32_t)((int16_t)t1));
            if (((uint8_t)arg3) != 0u)
            {
                esi = ((uint32_t)esi - ((uint32_t)((int16_t)eax->f_20))) - ((uint32_t)((int16_t)self->f_10));
            }
            t4 = self->f_14;
            (XI_AT(-32) YmMenuShape_Draw(0u, (uintptr_t)eax, 0u, esi, arg2, t4, 0u, in_ebx, in_edi, in_edx, esi, in_fswx, in_ebp, in_ebx, in_edi, esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaHelpMes_Draw_step_KaCompassInit_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a9) KaHelpMes_Draw_step_KaCompassInit_a((struct o_10220ef0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10)))
