/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10118a80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_GetButtonShape_10118a80.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"

uint32_t CTkMenuCtrlData_GetButtonShape(uint32_t sp0, unsigned char *self, uint32_t *out0, uint32_t *out1, uint32_t eax, uint32_t saved_esi, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t esi = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u));
    const unsigned char *local = pnx_sp0 - (4);
    uint32_t val = (CTkObList_GetHeadPosition(XI_CAST(uint32_t *, esi), &pnx_callee_eax), 0u);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(val));

    for (;;)
    {
        uint32_t eax = xi_ld32(pnx_sp0 + (-4));
        if (eax == 0u)
        {
            *out_esi = saved_esi;
            return 0u;
        }

        eax = CTkObList_GetNext((uint32_t)(uintptr_t)(local), 0u, &pnx_callee_edx);

        if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) == 2u)
        {
            const uint16_t v0 = xi_ld16(XI_PTR(unsigned char *, eax) + (32));
            *(uint16_t *)((char *)(out0) + 0u) = (uint16_t)(v0);
;

            const uint16_t v1 = xi_ld16(XI_PTR(unsigned char *, eax) + (34));
            *(uint16_t *)((char *)(out1) + 0u) = (uint16_t)(v1);
;

            *out_esi = saved_esi;
            return (eax & 0xFFFF0000u) | (v1 & 0xFF00u) | 1u;
        }
    }
    return eax;
}
