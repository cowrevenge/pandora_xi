/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ac310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_fn_100ac310_100ac310.h"
#include "CXiAtelActor_UnlinkCasterAttachments_10085c90.h"

uint32_t YmResource_fn_100ac310(struct YmResource *self, uint32_t arg, uint32_t ecx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    *out_edx = in_edx;
    CXiAtelActor_UnlinkCasterAttachments(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) - 0xc4u), arg, reg_eax, reg_esi, (pnx_sp0_src - 0xcu), &reg_ecx, out_edx, &pnx_callee_esi);
    t1 = (*out_edx);
    edx = t1;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0x5cu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0x5cu));
    }
    else
    {
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0x58u)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0x58u));
        }
        else
        {
            if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0x40u)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0x40u));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0x40u));
                reg_eax = eax;
                *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0xc4u));
                t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0xc4u));
                t3 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t2 + 0x18u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self) - 0xc4u, 0u, 1u, 1u);
                t4 = (*out_edx);
                eax = t3;
                edx = t4;
            }
        }
    }
    reg_esi = in_esi;
    *out_edx = edx;
    return eax;
}
