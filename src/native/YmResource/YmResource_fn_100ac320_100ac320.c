/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ac320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_fn_100ac320_100ac320.h"
#include "CXiAtelActor_UnlinkTargetAttachments_10085cf0.h"

uint32_t YmResource_fn_100ac320(struct YmResource *self, uint32_t arg, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t esi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_esi = esi;
    uint32_t v_eax;
    uint32_t v_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    *out_edx = edx;
    CXiAtelActor_UnlinkTargetAttachments(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) - 0xc4u), arg, (*out_eax), reg_esi, (pnx_sp0_src - 0xcu), &reg_ecx, out_edx, &pnx_callee_esi);
    t1 = (*out_edx);
    v_edx = t1;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0x5cu)) != 0u)
    {
        v_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0x5cu));
    }
    else
    {
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0x58u)) != 0u)
        {
            v_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0x58u));
        }
        else
        {
            if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0x40u)) != 0u)
            {
                v_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0x40u));
            }
            else
            {
                v_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0x40u));
                *out_eax = v_eax;
                *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0xc4u));
                t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0xc4u));
                t3 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t2 + 0x18u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self) - 0xc4u, 0u, 1u, 1u);
                t4 = (*out_edx);
                v_eax = t3;
                v_edx = t4;
            }
        }
    }
    reg_esi = esi;
    *out_edx = v_edx;
    return v_eax;
}
