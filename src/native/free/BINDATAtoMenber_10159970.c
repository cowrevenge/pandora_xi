/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10159970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BINDATAtoMenber_10159970.h"

void BINDATAtoMenber(unsigned char *self, uint32_t arg1, uint32_t in_edx)
{
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t t1;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if (arg1 > 3u) goto L_101599f3;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10159a04u + arg1 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x101599a3u: goto L_101599a3;
    case 0x101599bbu: goto L_101599bb;
    case 0x101599d3u: goto L_101599d3;
    case 0x101599ebu: goto L_101599eb;
    default: XI_TRAP(0x1015999cu, "switch");
    }
    return;
L_101599a3: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-16)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x10159a20u)((uint32_t)(uintptr_t)(pnx_sp0 + (-16)));
    return;
L_101599bb: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xbf800000u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x10159a20u)((uint32_t)(uintptr_t)(pnx_sp0 + (-16)));
    return;
L_101599d3: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x10159a20u)((uint32_t)(uintptr_t)(pnx_sp0 + (-16)));
    return;
L_101599eb: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xbf800000u));
L_101599f3: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x10159a20u)((uint32_t)(uintptr_t)(pnx_sp0 + (-16)));
    return;
}
