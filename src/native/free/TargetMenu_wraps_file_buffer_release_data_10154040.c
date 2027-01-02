/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154040 */
#define XI_TYPED
#include "TargetMenu_wraps_file_buffer_release_data_10154040.h"
#include "MenuPanels_forward_indirect_f_shared_step_1022ed10.h"
#include "file_buffer_release_data_10257b40.h"
#include "operator_delete_10311bf0.h"

void TargetMenu_wraps_file_buffer_release_data(struct o_10154040_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    t1 = self->f_4;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = (uint32_t)(XI_AT(-12) operator_delete(t1, out_eax, &pnx_callee_ecx));
    t3 = (uint32_t)(*out_edx);
    t4 = self->f_7c;
    *out_edx = t3;
    t5 = (uint32_t)(XI_AT(-16) operator_delete(t4, out_eax, &pnx_callee_ecx));
    t6 = (uint32_t)(*out_edx);
    *out_edx = t6;
    t7 = ((XI_AT(-8) file_buffer_release_data((struct o_10257b40_0 *)(&self->a_64[0]), out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (uint32_t)(*out_eax));
    t8 = (uint32_t)(*out_edx);
    *out_edx = t8;
    (XI_AT(-4) MenuPanels_forward_indirect_f_shared_step((struct o_1000be50_v55 *)(&self->a_8[0]), t7, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_wraps_file_buffer_release_data(a0, a1, a2, a3, a4) (XI_SP(a2) TargetMenu_wraps_file_buffer_release_data((struct o_10154040_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
