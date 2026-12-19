/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025f700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseRenderer_SendNotifyWindow_1025f700.h"
#include "CBaseFilter_NotifyEvent_10261a00.h"

void CBaseRenderer_SendNotifyWindow(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1033e7e8u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    *out_eax = arg1;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-8)));
    t1 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)(arg1), 0x1033e7e8u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    t2 = (*out_edx);
    if ((int32_t)t1 < 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        edx = t2;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (12))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(arg1), 0x19u, (uint32_t)(uintptr_t)(arg2), 0u);
        t4 = (*out_ecx);
        xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
        *out_eax = arg1;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        t6 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(arg1));
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x19u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t8 = (uint32_t)(uintptr_t)(CBaseFilter_NotifyEvent((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x19u, arg2, 0u, &pnx_callee_eax));
    t9 = (*out_edx);
    *out_edx = t9;
    return;
}
