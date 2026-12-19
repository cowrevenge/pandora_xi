/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087b70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SynthFavoriteToggleMenuSubA_make_list_inner_step_a_10087b70.h"
#include "CTkPersonaProf_OnDrawPrimitive_touch_globals_helper_10087b20.h"

uint32_t SynthFavoriteToggleMenuSubA_make_list_inner_step_a(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_esi, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x10087b79u: eax = machine_eax; ecx = (*out_ecx); in_esi = machine_esi; goto E_10087b79;
    case 0x10087b81u: ecx = (*out_ecx); in_esi = machine_esi; goto E_10087b81;
    case 0x10087b88u: ecx = (*out_ecx); in_esi = machine_esi; goto E_10087b88;
    case 0x10087b93u: in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10087b93;
    case 0x10087b98u: ecx = (*out_ecx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10087b98;
    case 0x10087bb4u: eax = machine_eax; ecx = (*out_ecx); in_esi = machine_esi; goto E_10087bb4;
    default: break;
    }
E_10087b70:
    t1 = CTkPersonaProf_OnDrawPrimitive_touch_globals_helper(in_eax);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        goto L_10087bb4;
    }
E_10087b79:
    if ((int32_t)arg1 < 0)
    {
        eax = arg1;
        goto L_10087bb4;
    }
E_10087b81:
    if ((int32_t)arg1 >= 256)
    {
        eax = arg1;
        goto L_10087bb4;
    }
E_10087b88:
    if ((int32_t)(arg1 & 0x8000001fu) >= 0)
    {
        ecx = arg1 & 0x8000001fu;
    }
    else
    {
E_10087b93:
        ecx = ((arg1 & 0x8000001fu) - 1u | 0xffffffe0u) + 1u;
    }
E_10087b98:
    *out_esi = in_esi;
    return ((uint32_t)((int32_t)(arg1 + ((uint32_t)((int32_t)arg1 >> 0x1fu) & 0x1fu)) >> 5u) & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, 0x104830f8u + (uint32_t)((int32_t)(arg1 + ((uint32_t)((int32_t)arg1 >> 0x1fu) & 0x1fu)) >> 5u) * 4u)) & 1u << (ecx & 0x1fu)) != 0u;
L_10087bb4: ;
E_10087bb4:
    *out_esi = in_esi;
    return eax & 0xffffff00u;
    return eax;
}
