/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022ee90 */
#define XI_TYPED
#include "MenuPanels_do_file_request_list_cancel_and_free_1022ee90.h"
#include "MenuPanels_forward_indirect_f_shared_step_1022ed10.h"
#include "file_request_list_cancel_and_free_101c5950.h"
#include "operator_delete_10311bf0.h"

uint32_t MenuPanels_do_file_request_list_cancel_and_free(struct o_1022ee90_0 *self)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in_edx = 0u;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    t1 = ((XI_AT(-8) file_request_list_cancel_and_free((struct o_101c5950_0 *)(&self->a_68[4]), in_edx, &pnx_callee_eax, &reg_edx)), (uint32_t)pnx_callee_eax);
    t2 = (uint32_t)reg_edx;
    eax = t1;
    edx = t2;
    {
        reg_edx = edx;
        pnx_callee_esi = reg_esi;
        (XI_AT(-8) MenuPanels_forward_indirect_f_shared_step((struct o_1000be50_v55 *)(&self->a_c[0]), (uint32_t)reg_eax, &reg_ecx, &reg_edx, &pnx_callee_esi));
    }
    t3 = (uint32_t)reg_ecx;
    t4 = (uint32_t)reg_edx;
    ecx = t3;
    edx = t4;
    t5 = self->f_8;
    reg_eax = t5;
    t6 = (uint32_t)(XI_AT(-12) operator_delete(t5, &pnx_callee_eax, &reg_ecx));
    t7 = (uint32_t)reg_edx;
    eax = t6;
    edx = t7;
    t8 = self->f_90;
    self->f_8 = 0u;
    reg_eax = eax;
    t9 = (uint32_t)(XI_AT(-16) operator_delete(t8, &pnx_callee_eax, &reg_ecx));
    eax = t9;
    self->f_90 = 0u;
    self->f_84 = 0xffffffffu;
    reg_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_do_file_request_list_cancel_and_free(a0, a1) (XI_SP(a1) MenuPanels_do_file_request_list_cancel_and_free((struct o_1022ee90_0 *)(uintptr_t)(a0)))
