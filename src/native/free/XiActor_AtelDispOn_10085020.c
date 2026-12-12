/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10085020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_AtelDispOn_10085020.h"
#include "YmResource_fn_10071060_10071060.h"

void XiActor_AtelDispOn(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-16), xi_ld32(pnx_sp0 + (-8)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (480))))((uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(pnx_sp0 + (-4)));
    t1 = machine_edx;
    if ((uint32_t)(uintptr_t)(self) == 0u)
    {
    eax = (uint32_t)(uintptr_t)(self);
        edx = t1;
    loc_4 = (uint32_t)(uintptr_t)(self);
        loc_8 = in_esi;
    }
    else
    {
        edx = t1;
        if (xi_ld32(self + (0)) == 0u)
        {
    eax = (uint32_t)(uintptr_t)(self);
    loc_4 = (uint32_t)(uintptr_t)(self);
            loc_8 = in_esi;
        }
        else
        {
            *out_eax = (uint32_t)(uintptr_t)(self);
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t2 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), edx, edx, &pnx_callee_edx);
            t3 = machine_edx;
            if ((uint8_t)t2 == 0u)
            {
                eax = t2;
                edx = t3;
    loc_4 = (uint32_t)(uintptr_t)(self);
                loc_8 = in_esi;
            }
            else
            {
                eax = t2;
                t4 = xi_ld32(pnx_sp0 + (-4));
                xi_st32(pnx_sp0 + (-12), (uint32_t)(t4));
                *out_eax = eax;
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
                t5 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10085060u)(t4);
                t6 = machine_edx;
                eax = t5;
                edx = t6;
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
            }
        }
    }
    *out_esi = loc_8;
    *out_edx = edx;
    return;
}
