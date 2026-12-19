/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003cbf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCamera_KillAll_1003cbf0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"

void YmCamera_KillAll(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edi;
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
    uint32_t t9;
    edx = in_edx;
L_1003cc01: ;
    eax = (XI_GLOBAL(uint32_t, 0x1047d140u));
    esi = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d140u))) + (3408));
L_1003cc0c: ;
    if (esi == 0u) goto L_1003cc51;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t3 = (*out_edx);
    if (t2 != 0x1032ab34u)
    {
        eax = t2;
        edx = t3;
        goto L_1003cc41;
    }
    edx = t3;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (116)) != (uint32_t)(uintptr_t)(self))
    {
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_1003cc41;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t4 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, esi + 0x34u), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    if (t4 != arg1)
    {
        eax = t4;
        edx = t5;
        goto L_1003cc41;
    }
    edx = t5;
    edi = esi + 0x34u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t6 = YmAttachments_YmAttachments_GetTarget(XI_CAST(struct YmAttachments *, edi), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    if (t6 == arg2)
    {
        eax = t6;
        goto L_1003cc46;
    }
    eax = t6;
    edx = t7;
L_1003cc41: ;
    esi = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
    goto L_1003cc0c;
L_1003cc46: ;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), 1u);
    t9 = (*out_edx);
    edx = t9;
    goto L_1003cc01;
L_1003cc51: ;
    *out_edx = edx;
    return;
}
