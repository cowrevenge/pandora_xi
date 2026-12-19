/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e2720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "synth_history_send_last_101e2720.h"
#include "SynthFavoriteToggleMenu_update_cursor_help_inner_step_shared_step_101e2700.h"
#include "SynthFavoriteToggleMenu_update_cursor_help_inner_step_shared_step_a_101e26b0.h"
#include "YkWndCombine_Send_wrapper_101e2300.h"

void synth_history_send_last(unsigned char *self, uint32_t in_ebx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[204];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 164;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
;
    xi_st32(pnx_sp0 + (-124), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(in_esi));
    xi_st8(pnx_sp0 + (-120), (uint8_t)(0u));
    xi_st16(pnx_sp0 + (-108), (uint16_t)(0u));
    eax = 0u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-106));
L_101e2738: ;
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-119))), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, ecx) + (0), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-86))), (uint8_t)(0u));
    if ((int32_t)(eax + 1u) < 10)
    {
        eax = eax + 1u;
        ecx = ecx + 2u;
        goto L_101e2738;
    }
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-120))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-10), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-6), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-136), xi_ld32(pnx_sp0 + (-128)));
    t1 = (uint32_t)(uintptr_t)(SynthFavoriteToggleMenu_update_cursor_help_inner_step_shared_step_a((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        *out_esi = (uint32_t)(uintptr_t)(self);
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-128)));
        t3 = (SynthFavoriteToggleMenu_update_cursor_help_inner_step_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), eax, 0u, 0u, 0u, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = (*out_edx);
        if (t3 == 0u)
        {
            eax = t3;
            edx = t4;
            xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-128)));
            (YkWndCombine_Send_wrapper(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        }
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-124));
    *out_esi = xi_ld32(pnx_sp0 + (-128));
    return;
}
