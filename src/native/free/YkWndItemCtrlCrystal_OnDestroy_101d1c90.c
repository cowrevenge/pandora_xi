/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d1c90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlCrystal_OnDestroy_101d1c90.h"
#include "KmItem_SortSet_1021c7a0.h"
#include "YkWndList_GetCurPos_101f7100.h"

void YkWndItemCtrlCrystal_OnDestroy(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    KmItem_SortSet(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e30u))), 0u, 1u);
    t1 = machine_edx;
    *out_edx = t1;
    t2 = YkWndList_GetCurPos(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), 0u, (XI_GLOBAL(uint32_t, 0x10663740u)), 0u, &pnx_callee_ecx);
    t3 = machine_edx;
    xi_st16(self + (8), (uint16_t)((uint16_t)t2));
    *out_edx = t3;
    return;
}
