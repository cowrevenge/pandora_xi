/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f7120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndListItem_wraps_InitFourSlots_101f7120.h"
#include "Allocator_Generic_10311bfb.h"
#include "YkCommon_InitFourSlots_101c7c50.h"
#include "YkWndListItem_wraps_InitFourSlots_step_DrawSpriteAlphaTested_101c7cb0.h"

void YkWndListItem_wraps_InitFourSlots(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = Allocator_Generic(0x28u, in_eax, in_edx, &pnx_callee_edx);
        t2 = machine_edx;
        if (t1 == 0u)
        {
            eax = 0u;
        }
        else
        {
            eax = t1;
            edx = t2;
            *out_eax = eax;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t3 = (YkCommon_InitFourSlots(eax), 0u);
            eax = t3;
        }
        xi_st32(self + (76), (uint32_t)(eax));
    }
    *out_eax = (uint32_t)(int16_t)arg3;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = (YkWndListItem_wraps_InitFourSlots_step_DrawSpriteAlphaTested(XI_CAST(unsigned char *, xi_ld32(self + (76))), arg1, (uint32_t)(int16_t)arg2, (uint32_t)(int16_t)arg3, (uint32_t)(uintptr_t)(xi_ld32(self + (76))), 0u, edx, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    return;
}
