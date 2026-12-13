/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a8a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EquipSetMenuSubA_OnKeyDown_shared_step_101a8a60.h"
#include "EquipSetMenuSubA_OnKeyDown_inner_step_shared_step_101a8470.h"

uint32_t EquipSetMenuSubA_OnKeyDown_shared_step(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if ((uint8_t)arg1 < 0xc8u) goto L_101a8a6d;
    return 0u;
L_101a8a6d: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = EquipSetMenuSubA_OnKeyDown_inner_step_shared_step(XI_CAST(unsigned char *, xi_ld32(self + (4))), arg1, 0u, edx, 0u, edx, &pnx_callee_ebx, &pnx_callee_edx, &pnx_callee_esi);
    t2 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101a8a7d;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
L_101a8a7d: ;
    *out_edx = edx;
    return eax + 0x10u;
    return eax;
}
