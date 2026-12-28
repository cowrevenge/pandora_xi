/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f9070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_LoadGroup_101f9070.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "gcMapGroup_100f06c0.h"

uint32_t YkWndMapMain_LoadGroup(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            (KaHelpMes_SetLoadMes(XI_CAST(unsigned char *, eax + 0x20u), 4u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
            t1 = (*out_ecx);
            ecx = t1;
        }
        t2 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663888u))) + (258));
        t3 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663888u))) + (256));
        pnx_esp = pnx_sp0_src - 0x4u;
        (gcMapGroup(t3, t2, 0x101f7ec0u, eax, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx), pnx_callee_eax);
        xi_st8(self + (2629), (uint8_t)(1u));
    }
    return (uint32_t)(eax);
}
