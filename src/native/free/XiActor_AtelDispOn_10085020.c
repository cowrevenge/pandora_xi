/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10085020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_AtelDispOn_10085020.h"
#include "CXiActor_SpawnResourceGenerators_10085060.h"
#include "YmResource_fn_10071060_10071060.h"

void XiActor_AtelDispOn(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (480))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))));
    t1 = (*out_edx);
    if ((uint32_t)(uintptr_t)(self) == 0u)
    {
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = t1;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_esi;
    }
    else
    {
        edx = t1;
        if (xi_ld32(self + (0)) == 0u)
        {
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            loc_8 = in_esi;
        }
        else
        {
            *out_eax = (uint32_t)(uintptr_t)(self);
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t2 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
            t3 = (*out_edx);
            if ((uint8_t)t2 == 0u)
            {
                eax = t2;
                edx = t3;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
                loc_8 = in_esi;
            }
            else
            {
                eax = t2;
                t4 = xi_ld32(pnx_sp0 + (-4));
                xi_st32(pnx_sp0 + (-12), (uint32_t)(t4));
                *out_eax = eax;
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t5 = (uint32_t)(uintptr_t)((CXiActor_SpawnResourceGenerators(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t4, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, t4, in_esi, in_fswx, in_ebp, t4, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
                t6 = (*out_edx);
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
