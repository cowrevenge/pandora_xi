/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f7d40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MapMenuCallBack_101f7d40.h"
#include "YkWndMapMain_SetPlayer_101f8ea0.h"
#include "YkWndTrack_Open_101fb910.h"
#include "gcTrackingEndSet_100f9430.h"

void MapMenuCallBack(uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((uint8_t)arg2 == 0u) goto L_101f7d65;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = gcTrackingEndSet(XI_CAST(unsigned char *, in_ecx), 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (YkWndMapMain_SetPlayer(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663888u))), 0u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    YkWndTrack_Open((XI_GLOBAL(uint32_t, 0x10663894u)), t3, 0u, (XI_GLOBAL(uint32_t, 0x10663894u)), 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_edx)); return;
L_101f7d65: ;
    return;
}
