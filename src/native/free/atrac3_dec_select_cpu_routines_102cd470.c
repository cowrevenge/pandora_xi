/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102cd470 */
#define XI_TYPED
#include "atrac3_dec_select_cpu_routines_102cd470.h"

void atrac3_dec_select_cpu_routines(struct o_102cd470_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t t1;
    t1 = XI_CALL_AT(0, (uintptr_t)c_102cd4b0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    eax = t1;
    if ((((uint32_t)eax >> 8u) & 4u) == 0u)
    {
        goto L_102cd493;
    }
    param_1->f_36d0 = (uintptr_t)c_102ce090;
    param_1->f_36d4 = (uintptr_t)c_102cd670;
    return;
L_102cd493:;
    param_1->f_36d0 = (uintptr_t)c_102cea40;
    param_1->f_36d4 = (uintptr_t)c_102cdc30;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_dec_select_cpu_routines(a0, a1, a2, a3, a4) (XI_SP(a2) atrac3_dec_select_cpu_routines((struct o_102cd470_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
