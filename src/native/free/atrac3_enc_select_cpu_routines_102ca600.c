/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ca600 */
#define XI_TYPED
#include "atrac3_enc_select_cpu_routines_102ca600.h"

void atrac3_enc_select_cpu_routines(struct o_102ca600_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t t1;
    t1 = XI_CALL_AT(0, (uintptr_t)c_102ca6b0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    eax = t1;
    if ((((uint32_t)eax >> 8u) & 4u) == 0u)
    {
        goto L_102ca65f;
    }
    param_1->f_6760 = (uintptr_t)c_102cb700;
    param_1->f_6764 = (uintptr_t)c_102cbe30;
    param_1->f_6768 = (uintptr_t)c_102cf7b0;
    param_1->f_676c = (uintptr_t)c_102cbfd0;
    param_1->f_6770 = (uintptr_t)c_102ca860;
    param_1->f_6774 = (uintptr_t)c_102ca960;
    param_1->f_6778 = (uintptr_t)c_102ca990;
    param_1->f_677c = (uintptr_t)c_102cfad0;
    return;
L_102ca65f:;
    param_1->f_6760 = (uintptr_t)c_102cbab0;
    param_1->f_6764 = (uintptr_t)c_102cbf00;
    param_1->f_6768 = (uintptr_t)c_102cf940;
    param_1->f_676c = (uintptr_t)c_102cc6d0;
    param_1->f_6770 = (uintptr_t)c_103169e0;
    param_1->f_6774 = (uintptr_t)c_102cb260;
    param_1->f_6778 = (uintptr_t)c_102cb290;
    param_1->f_677c = (uintptr_t)c_102cfd80;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_select_cpu_routines(a0, a1, a2, a3, a4) (XI_SP(a2) atrac3_enc_select_cpu_routines((struct o_102ca600_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
