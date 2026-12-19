/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f9070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_LoadGroup_101f9070.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "gcMapGroup_100f06c0.h"

void YkWndMapMain_LoadGroup(unsigned char *self, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (xi_ld8(self + (2629)) == 0u)
    {
        if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
        {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
            (KaHelpMes_SetLoadMes(XI_CAST(unsigned char *, eax + 0x20u), 4u, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
            t1 = (*out_ecx);
            ecx = t1;
        }
        t2 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663888u))) + (258));
        t3 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663888u))) + (256));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        (gcMapGroup(t3, t2, 0x101f7ec0u, eax, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx), 0u);
        xi_st8(self + (2629), (uint8_t)(1u));
    }
    return;
}
