/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c8050 */
#define XI_TYPED
#include "MenuPanels_do_FreeBuffer_101c8050.h"
#include "YkCommon_FreeBuffer_101c80a0.h"
#include "file_buffer_release_data_10257b40.h"
#include "file_request_list_cancel_and_free_101c5950.h"

void MenuPanels_do_FreeBuffer(struct o_101c8050_0 *self, uintptr_t ecx, uint32_t esi, uint32_t saved_esi, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = 0u;
    uint32_t in_edx = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    {
        pnx_callee_eax = reg_eax;
        reg_edx = in_edx;
        pnx_callee_esi = (uint32_t)(*out_esi);
        t1 = (uint32_t)((XI_AT(-8) YkCommon_FreeBuffer((struct o_101c8070_0 *)self, &pnx_callee_eax, &reg_ecx, &reg_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (uint32_t)reg_edx;
    eax = t1;
    edx = t2;
    reg_eax = eax;
    reg_edx = edx;
    t3 = ((XI_AT(-8) file_request_list_cancel_and_free((struct o_101c5950_0 *)(&self->a_50[3]), reg_edx, &pnx_callee_eax, &reg_edx)), (uint32_t)pnx_callee_eax);
    t4 = (uint32_t)reg_edx;
    eax = t3;
    edx = t4;
    *out_esi = esi;
    reg_edx = edx;
    {
        pnx_callee_eax = eax;
        reg_edx = edx;
        pnx_callee_esi = (uint32_t)(*out_esi);
        reg_eax = ((XI_AT(0) file_buffer_release_data((struct o_10257b40_0 *)self, &pnx_callee_eax, &reg_ecx, &reg_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_do_FreeBuffer(a0, a1, a2, a3, a4, a5) (XI_SP(a4) MenuPanels_do_FreeBuffer((struct o_101c8050_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
