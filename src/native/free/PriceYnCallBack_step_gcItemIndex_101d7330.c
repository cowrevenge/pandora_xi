/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d7330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "PriceYnCallBack_step_gcItemIndex_101d7330.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "PriceYnCallBack_step_gcItemIndex_inner_step_101d72f0.h"

uint32_t PriceYnCallBack_step_gcItemIndex(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)((PriceYnCallBack_step_gcItemIndex_inner_step((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_101d7344;
    }
    eax = t1;
    return eax & 0xffffff00u;
L_101d7344: ;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = CTkInspect_fn_100eb490(0u, arg1, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    if (t4 != 0u)
    {
        eax = t4;
        ecx = t5;
        goto L_101d735e;
    }
    eax = t4;
    return eax & 0xffffff00u;
L_101d735e: ;
    xi_st8(XI_PTR(unsigned char *, esi) + (10), (uint8_t)((uint8_t)arg1));
    xi_st16(XI_PTR(unsigned char *, esi) + (8), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax) + (0))));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(arg3));
    xi_st8(XI_PTR(unsigned char *, esi) + (11), (uint8_t)(arg4 == 0u));
    *out_eax = arg3;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t6 = pnx_gcall(0x100df980u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)((uint8_t)arg1), (uint32_t)(uintptr_t)((uint16_t)arg2), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(in_edi));
    return (t6 & 0xffffff00u) | 1u;
    return eax;
}
