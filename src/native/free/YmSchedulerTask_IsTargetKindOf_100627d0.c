/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100627d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSchedulerTask_IsTargetKindOf_100627d0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"

uint32_t YmSchedulerTask_IsTargetKindOf(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    t1 = YmAttachments_YmAttachments_GetTarget(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_sp0_src - 0xcu), out_edx);
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        esi = t1;
        goto L_10062813;
    }
    edx = t2;
    esi = t1;
    t3 = CYyObject_IsKindOf(XI_CAST(unsigned char *, esi), 0x1032f910u, edx, &pnx_callee_eax, out_edx);
    t4 = (*out_edx);
    if ((uint8_t)t3 == 0u) goto L_10062813;
    edx = t4;
L_100627f2: ;
    *out_edx = edx;
    t5 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, esi + 0xc4u), (*out_edx), (pnx_sp0_src - 0xcu), out_edx);
    t6 = (*out_edx);
    if (t5 == 0u)
    {
        eax = t5;
        edx = t6;
        goto L_10062818;
    }
    edx = t6;
    esi = t5;
    t7 = CYyObject_IsKindOf(XI_CAST(unsigned char *, esi), 0x1032f910u, edx, &pnx_callee_eax, out_edx);
    t8 = (*out_edx);
    if ((uint8_t)t7 != 0u)
    {
        edx = t8;
        goto L_100627f2;
    }
L_10062813: ;
    return esi;
L_10062818: ;
    *out_edx = edx;
    return YmAttachments_YmAttachments_GetTarget(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_sp0_src - 0x0u), out_edx);
}
