/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fa8b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_YkWndMapMain_OnZoneChange_101fa8b0.h"
#include "YkWndMapMain_Close_101fa420.h"

uint32_t YkWndMapMain_YkWndMapMain_OnZoneChange(struct YkWndMapMain *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    XI_GLOBAL(uint8_t, 0x106638a0u) = (uint8_t)((uint8_t)arg1);
    if ((uint8_t)arg1 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        (YkWndMapMain_Close(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (in_eax & 0xffffff00u) | (uint8_t)arg1, (*out_edx), (pnx_sp0_src - 0xcu), 1u, &pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
        t1 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
        {
            edx = t1;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            edx = t1;
            xi_st32(XI_PTR(unsigned char *, eax + 0x7cu), (uint32_t)(0u));
        }
        *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        *out_edx = edx;
        t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t3 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t2 + 8u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return eax;
}
