/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f9070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_LoadGroup_101f9070.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "gcMapGroup_100f06c0.h"

uint32_t YkWndMapMain_LoadGroup(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_edx = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa45u)) == 0u)
    {
        if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
        {
            ecx = (uint32_t)(uintptr_t)(self);
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
            KaHelpMes_SetLoadMes(XI_CAST(unsigned char *, eax + 0x20u), 4u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &reg_edx);
            t1 = (*out_ecx);
            ecx = t1;
        }
        t2 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663888u)) + 0x102u));
        t3 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663888u)) + 0x100u));
        (gcMapGroup(t3, t2, 0x101f7ec0u, reg_eax, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, &reg_edx), pnx_callee_eax);
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa45u), (uint8_t)(1u));
    }
    return reg_eax;
}
