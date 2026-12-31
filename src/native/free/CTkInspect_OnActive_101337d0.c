/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101337d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_OnActive_101337d0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "TargetMenu_SetText_10150ce0.h"

uint32_t CTkInspect_OnActive(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((uint8_t)arg1 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        edx = in_edx;
    }
    else
    {
        if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (324))) + (0)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            eax = xi_ld32(self + (324));
            if ((XI_GLOBAL(uint32_t, 0x1057847cu)) == 0u)
            {
                edx = in_edx;
            }
            else
            {
                ecx = (XI_GLOBAL(uint32_t, 0x1057847cu));
                *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                TargetMenu_SetText(XI_CAST(unsigned char *, ecx), eax, 2u, eax, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
                t1 = (*out_edx);
                edx = t1;
            }
        }
        if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (320))) + (0)) == 0u)
        {
            eax = xi_ld32(self + (320));
        }
        else
        {
            eax = xi_ld32(self + (320));
            if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0u)
            {
                ecx = (XI_GLOBAL(uint32_t, 0x105781f8u));
                *out_eax = eax;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x4u;
                t2 = (CTkHelp_SetHelpString(ecx, eax, eax, 2u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t3 = (*out_edx);
                eax = t2;
                edx = t3;
            }
        }
        if (xi_ld8(self + (335)) == 0xffu)
        {
            XI_GLOBAL(uint16_t, 0x105781c2u) = (uint16_t)(0x78u);
;
        }
    }
    *out_edx = edx;
    return eax;
}
