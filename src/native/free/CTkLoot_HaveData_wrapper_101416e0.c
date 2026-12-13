/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101416e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkLoot_HaveData_wrapper_101416e0.h"
#include "CTkLoot_HaveData_1013eff0.h"
#include "CTkLoot_OpenLoot_1013f060.h"

void CTkLoot_HaveData_wrapper(uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    t1 = (CTkLoot_HaveData(eax, 0u, edx, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101416fa;
    }
    eax = t1;
    edx = t2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    CTkLoot_OpenLoot((XI_GLOBAL(uint32_t, 0x10578214u)), edx); return;
L_101416fa: ;
    *out_edx = edx;
    return;
}
