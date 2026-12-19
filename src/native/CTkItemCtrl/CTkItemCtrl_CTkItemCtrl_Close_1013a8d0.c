/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013a8d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemCtrl_CTkItemCtrl_Close_1013a8d0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

void CTkItemCtrl_CTkItemCtrl_Close(uint32_t pnx_entry, struct CTkItemCtrl *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x1013a8dau: eax = in_eax; edx = (*out_edx); self = XI_CAST(struct CTkItemCtrl *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1013a8da;
    case 0x1013a8efu: eax = in_eax; edx = (*out_edx); self = XI_CAST(struct CTkItemCtrl *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1013a8ef;
    default: break;
    }
E_1013a8d0:
    if ((self->field_0x24) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = (self->field_0x24);
E_1013a8da:
        t1 = (self->field_0x2c);
        *out_edx = arg1;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t1));
        t2 = (*out_edx);
        self->field_0x24 = (uint32_t)(0u);
;
        edx = t2;
    }
E_1013a8ef:
    t3 = (self->field_0x8);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t3, 1u, t3, (*out_edx), (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_esi = in_esi;
    return;
}
