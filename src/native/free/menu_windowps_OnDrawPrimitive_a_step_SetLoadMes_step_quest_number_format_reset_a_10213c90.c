/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10213c90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_quest_number_format_reset_a_10213c90.h"
#include "KaHelpMes_ClearHelpMes_wrapper_102169c0.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step_a_10214040.h"
#include "pol_viewer_api_slot_698_wrapper_wrapper_10216050.h"
#include "quest_number_format_reset_10212100.h"

uint32_t menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_quest_number_format_reset_a(unsigned char *self, uint32_t in_ebx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    t1 = xi_ld32(self + (320));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = (pol_viewer_api_slot_698_wrapper_wrapper(t1, 1u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    if ((int32_t)t2 <= 0)
    {
        eax = t2;
        edx = t3;
        ebx = t2;
    }
    else
    {
        eax = t2;
        ebx = t2;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u);
        edi = 0x1fu;
L_10213cb1: ;
        if (xi_ld32(XI_PTR(unsigned char *, edx) + (0)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
            t4 = (quest_number_format_reset(XI_CAST(uint32_t *, ecx)), 0u);
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
        }
        if (edi != 1u)
        {
            edx = edx + 4u;
            edi = edi - 1u;
            goto L_10213cb1;
        }
        edx = edx + 4u;
        *out_ebx = ebx;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t6 = (uint32_t)(uintptr_t)((menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step_a((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    if ((XI_GLOBAL(uint32_t, 0x10664530u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664530u));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
        (KaHelpMes_ClearHelpMes_wrapper(XI_CAST(unsigned char *, ecx), &pnx_callee_eax), 0u);
    }
    *out_ebx = in_ebx;
    return ebx;
    return eax;
}
