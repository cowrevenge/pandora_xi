/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141c50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SynthFavoriteToggleMenuSubC_on_key_shared_step_step_on_key_step_assign_next_row_index_shared_step_10141c50.h"
#include "YkWndListItem_do_GetItemDataMenber_wrapper_101444f0.h"
#include "menu_mp_fn_10141c20_10141c20.h"

void SynthFavoriteToggleMenuSubC_on_key_shared_step_step_on_key_step_assign_next_row_index_shared_step(uint32_t arg1, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-22), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-18), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-14), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-10), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-6), (uint32_t)(0u));
    xi_st16(pnx_sp0 + (-24), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    eax = 0u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    esi = 0u;
L_10141c83: ;
    if (xi_ld16(XI_PTR(unsigned char *, arg1 + esi * 2u)) != 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + esi * 2u));
        edx = arg1 + esi * 2u - (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (24));
    }
    else
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + esi * 2u));
        edx = arg1 + esi * 2u - (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (24));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-32)));
        t1 = menu_mp_fn_10141c20(esi, eax, &pnx_callee_eax);
        t2 = in_ecx;
        t3 = in_edx;
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    xi_st16(XI_PTR(unsigned char *, esi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), (uint16_t)((uint16_t)eax));
    if ((int32_t)(esi + 1u) < 12)
    {
        esi = esi + 1u;
        goto L_10141c83;
    }
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-24)));
    YkWndListItem_do_GetItemDataMenber_wrapper(XI_CAST(unsigned char *, in_ecx), (uint32_t)(uintptr_t)(pnx_sp0 + (-24)), (uint32_t)(uintptr_t)(pnx_sp0 + (-24)), in_ecx, in_edx, in_edx, &pnx_callee_ecx, &pnx_callee_edx);
    return;
}
