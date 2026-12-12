/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013fb30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AbilitySortMenuSubE_OnKeyDown_1013fb30.h"

void AbilitySortMenuSubE_OnKeyDown(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((uint16_t)arg1 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1013fb62;
    }
    if ((uint32_t)(int16_t)arg2 == 1u) goto L_1013fb54;
    if ((uint32_t)(int16_t)arg2 != 2u)
    {
        eax = (uint32_t)(int16_t)arg2 - 2u;
        edx = in_edx;
        goto L_1013fb62;
    }
    *out_eax = (uint32_t)(int16_t)arg2 - 2u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10222b90u)(1u, 0u, 1u);
    t2 = machine_edx;
    *out_edx = t2;
    return;
L_1013fb54: ;
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10222b90u)(0x14u, 0u, 1u);
    t4 = machine_edx;
    eax = t3;
    edx = t4;
L_1013fb62: ;
    *out_edx = edx;
    return;
}
