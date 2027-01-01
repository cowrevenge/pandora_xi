/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10220f40 */
#define XI_TYPED
#include "KaHelpMes_Draw_step_KaCompassInit_10220f40.h"
#include "KaCompassInit_10220f90.h"
#include "YmMenuShape_Draw_1011fb60.h"

void KaHelpMes_Draw_step_KaCompassInit(struct o_10220f40_0 *self, uint32_t arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_10018d00_v90 *eax;
    uintptr_t edi;
    uint32_t t1;
    struct o_10018d00_v90 *t2;
    uintptr_t t3;
    uintptr_t t4;
    if (self->f_4 != 0)
    {
        *out_eax = (uint32_t)((int16_t)self->f_12_2);
        t1 = self->f_12_2;
        t2 = ((struct o_10018d00_v90 *)KaCompassInit((struct o_10220f90_0 *)self));
        if (t2 != 0)
        {
            eax = t2;
            edi = arg1 + ((uint32_t)((int16_t)t1));
            t3 = self->f_14;
            t4 = ((uint32_t)edi + ((uint32_t)((int16_t)eax->f_20))) - ((uint32_t)((int16_t)eax->f_22));
            (XI_AT(-32) YmMenuShape_Draw(0u, (uintptr_t)eax, 0u, t4, arg2, t3, 0u, in_ebx, edi, in_edx, in_esi, in_fswx, in_ebp, in_ebx, edi, in_esi, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaHelpMes_Draw_step_KaCompassInit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a8) KaHelpMes_Draw_step_KaCompassInit((struct o_10220f40_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9)))
