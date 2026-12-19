/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006adc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoDistModelElem_forward_indirect_forward_helper_shared_step_1006adc0.h"
#include "CMoDistModelElem_forward_indirect_forward_helper_shared_step_inner_step_1006ae10.h"

void CMoDistModelElem_forward_indirect_forward_helper_shared_step(uint32_t pnx_entry, unsigned char *self, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x1006adcau: ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1006adca;
    case 0x1006adedu: ecx = (*out_ecx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1006aded;
    default: break;
    }
E_1006adc0:
    if (xi_ld32(self + (0)) == 0xffffffffu) goto L_1006aded;
    ecx = xi_ld32(self + (0));
E_1006adca:
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    *out_eax = t1;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
    t2 = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (224))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(ecx));
    t4 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_esi = in_esi;
    *out_edx = t4;
    CMoDistModelElem_forward_indirect_forward_helper_shared_step_inner_step((uint32_t)(uintptr_t)(self)); return;
    return;
L_1006aded: ;
E_1006aded:
    *out_esi = in_esi;
    return;
}
