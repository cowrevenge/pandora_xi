/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10222840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SortConfirmMenu_OnDestroyPrimitive_10222840.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "TargetMenu_SetText_10150ce0.h"

uint32_t SortConfirmMenu_OnDestroyPrimitive(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if ((XI_GLOBAL(uint32_t, 0x1057847cu)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057847cu));
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
            *out_edx = in_edx;
            TargetMenu_SetText(XI_CAST(unsigned char *, ecx), 0u, 2u, (*out_eax), (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), out_edx);
            t1 = (*out_edx);
            edx = t1;
        }
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        *out_eax = eax;
        *out_edx = edx;
        { reg_ecx = (XI_GLOBAL(uint32_t, 0x105781f8u)); t2 = CTkHelp_SetHelpString((*out_eax), (pnx_sp0_src - 0xcu), 0u, 1u, &reg_ecx, out_edx); }
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    *out_edx = edx;
    return eax;
}
