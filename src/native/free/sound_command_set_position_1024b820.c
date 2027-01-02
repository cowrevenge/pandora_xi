/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024b820 */
#define XI_TYPED
#include "sound_command_set_position_1024b820.h"
#include "sound_command_set_position_inner_step_1024ad20.h"

void sound_command_set_position(struct o_1003f8a0_v79 *param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    t1 = param_1->f_8;
    t2 = param_1->f_4;
    *out_eax = param_1->f_0;
    t3 = param_1->f_0;
    {
        *out_ecx = t1;
        t4 = (XI_AT(-16) sound_command_set_position_inner_step(0u, t3, t2, t1, (uint32_t)(*out_eax), reg_ebp, reg_ebx, reg_edi, t2, reg_esi, reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (uint32_t)(*out_edx);
    eax = t4;
    edx = t5;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_command_set_position(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) sound_command_set_position((struct o_1003f8a0_v79 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
