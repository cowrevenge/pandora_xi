/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f7120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndListItem_wraps_InitFourSlots_101f7120.h"
#include "Allocator_Generic_10311bfb.h"
#include "YkCommon_InitFourSlots_101c7c50.h"
#include "YkWndListItem_wraps_InitFourSlots_step_DrawSpriteAlphaTested_101c7cb0.h"

void YkWndListItem_wraps_InitFourSlots(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld32(self + (76)) == 0u)
    {
        eax = xi_ld32(self + (76));
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = Allocator_Generic(0x28u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_edx);
        if (t1 == 0u)
        {
            eax = 0u;
        }
        else
        {
            eax = t1;
            edx = t2;
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x4u;
            t3 = (YkCommon_InitFourSlots(eax), 0u);
            eax = t3;
        }
        xi_st32(self + (76), (uint32_t)(eax));
    }
    *out_eax = (uint32_t)(int16_t)arg3;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = (YkWndListItem_wraps_InitFourSlots_step_DrawSpriteAlphaTested(XI_CAST(unsigned char *, xi_ld32(self + (76))), arg1, (uint32_t)(int16_t)arg2, (uint32_t)(int16_t)arg3, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    return;
}
