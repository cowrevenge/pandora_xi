/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011ba40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_fep_fn_1011ba40_1011ba40.h"
#include "CTkObList_GetHeadPosition_10126500.h"

uint32_t menu_fep_fn_1011ba40(struct menu_fep *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if ((self->field_0x8) == 0u)
    {
        eax = (self->field_0x8);
        edx = in_edx;
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_1011ba7f;
    }
    eax = (self->field_0x8);
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (16)) == 0xeu)
    {
        edx = in_edx;
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_1011ba7f;
    }
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-16), xi_ld32(pnx_sp0 + (-8)));
    t1 = (CTkObList_GetHeadPosition(XI_CAST(uint32_t *, 0x10621838u), &pnx_callee_eax), 0u);
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        loc_4 = t1;
        goto L_1011ba7f;
    }
    edx = t2;
    loc_4 = t1;
L_1011ba63: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t3 = pnx_gcall(0x1015ee00u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    t4 = machine_edx;
    if (t3 == (self->field_0x8))
    {
        eax = t3;
        edx = t4;
        goto L_1011ba84;
    }
    edx = t4;
    if (xi_ld32(pnx_sp0 + (-4)) != 0u) goto L_1011ba63;
    eax = xi_ld32(pnx_sp0 + (-4));
L_1011ba7f: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_1011ba84: ;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
