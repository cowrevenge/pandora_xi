/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10085020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_AtelDispOn_10085020.h"
#include "CXiActor_SpawnResourceGenerators_10085060.h"
#include "YmResource_fn_10071060_10071060.h"

uint32_t XiActor_AtelDispOn(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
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

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_edx = in_edx;
    pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)))) + 0x1e0u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)));
    t1 = (*out_edx);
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
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) == 0u)
        {
            eax = (uint32_t)(uintptr_t)(self);
            loc_4 = (uint32_t)(uintptr_t)(self);
            loc_8 = in_esi;
        }
        else
        {
            *out_eax = (uint32_t)(uintptr_t)(self);
            *out_edx = edx;
            t2 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4))), (*out_edx), (pnx_sp0_src - 0xcu), out_edx);
            t3 = (*out_edx);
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
                { pnx_callee_eax = (*out_eax); t5 = CXiActor_SpawnResourceGenerators(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t4, reg_ebp, reg_ebx, reg_edi, t4, (*out_esi), in_fswx, reg_ebp, (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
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
    return eax;
}
