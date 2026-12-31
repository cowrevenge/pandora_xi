/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f7d40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MapMenuCallBack_101f7d40.h"
#include "YkWndMapMain_SetPlayer_101f8ea0.h"
#include "YkWndTrack_Open_101fb910.h"
#include "gcTrackingEndSet_100f9430.h"

uint32_t MapMenuCallBack(uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((uint8_t)arg2 == 0u) goto L_101f7d65;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcTrackingEndSet(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (YkWndMapMain_SetPlayer(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663888u))), 0u, (*out_edx), (pnx_esp - 0x8u), 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t4 = (*out_edx);
    *out_edx = t4;
    YkWndTrack_Open((XI_GLOBAL(uint32_t, 0x10663894u)), 0u, 0u, 0u, 0u, pnx_esp, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)); return pnx_callee_eax;
L_101f7d65: ;
    return (uint32_t)((in_eax & 0xffffff00u) | (uint8_t)arg2);
}
