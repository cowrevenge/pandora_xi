/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003b900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmAttachments_fn_1003b900_1003b900.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"

uint32_t YmAttachments_fn_1003b900(struct YmAttachments *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = YmAttachments_YmAttachments_GetTarget(XI_PTRP(struct YmAttachments *, self), in_edx, (pnx_sp0_src - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        edx = t2;
        esi = t1;
        goto L_1003b90e;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
L_1003b90e: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = CYyObject_IsKindOf(XI_CAST(unsigned char *, esi), 0x1032f910u, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    if ((uint8_t)t3 == 0u)
    {
        edx = t4;
        goto L_1003b93f;
    }
    edx = t4;
L_1003b91e: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, esi + 0xc4u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    if (t5 == 0u)
    {
        edx = t6;
        goto L_1003b93f;
    }
    eax = t5;
    edx = t6;
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = CYyObject_IsKindOf(XI_CAST(unsigned char *, eax), 0x1032f910u, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    if ((uint8_t)t7 != 0u)
    {
        edx = t8;
        esi = eax;
        goto L_1003b91e;
    }
    edx = t8;
    esi = eax;
L_1003b93f: ;
    *out_edx = edx;
    return esi;
    return eax;
}
