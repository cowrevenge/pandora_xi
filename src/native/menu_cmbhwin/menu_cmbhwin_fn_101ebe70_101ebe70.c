/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ebe70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_cmbhwin_fn_101ebe70_101ebe70.h"

void menu_cmbhwin_fn_101ebe70(struct menu_cmbhwin *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    self->field_0x0 = (void *)(uintptr_t)(0x10339e48u);
;
    if ((XI_GLOBAL(uint32_t, 0x106636a0u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106636a0u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = in_edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t2 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))))(ecx, 1u);
        t3 = machine_edx;
        XI_GLOBAL(uint32_t, 0x106636a0u) = (uint32_t)(0u);
;
        eax = t2;
        edx = t3;
    }
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x101f6870u)(eax, (uint32_t)(uintptr_t)(self), edx); return;
    return;
}
