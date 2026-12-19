/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100627d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSchedulerTask_IsTargetKindOf_100627d0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"

uint32_t YmSchedulerTask_IsTargetKindOf(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = pnx_gcall(0x1003b700u, 0x0u, 0u, 0u, 0u, 0u);
    t2 = machine_edx;
    if (t1 == 0u)
    {
        esi = t1;
        goto L_10062813;
    }
    edx = t2;
    esi = t1;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t3 = CYyObject_IsKindOf(XI_CAST(unsigned char *, esi), 0x1032f910u, edx, edx, &pnx_callee_eax, &pnx_callee_edx);
    t4 = machine_edx;
    if ((uint8_t)t3 == 0u) goto L_10062813;
    edx = t4;
L_100627f2: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t5 = pnx_gcall(0x1003b6d0u, 0x0u, 0u, 0u, 0u, 0u);
    t6 = machine_edx;
    if (t5 == 0u)
    {
        eax = t5;
        edx = t6;
        goto L_10062818;
    }
    edx = t6;
    esi = t5;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = CYyObject_IsKindOf(XI_CAST(unsigned char *, esi), 0x1032f910u, edx, edx, &pnx_callee_eax, &pnx_callee_edx);
    t8 = machine_edx;
    if ((uint8_t)t7 != 0u)
    {
        edx = t8;
        goto L_100627f2;
    }
L_10062813: ;
    return esi;
L_10062818: ;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(pnx_gcall(0x1003b700u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u)), (uint32_t)(uintptr_t)(edx)));
    return eax;
}
