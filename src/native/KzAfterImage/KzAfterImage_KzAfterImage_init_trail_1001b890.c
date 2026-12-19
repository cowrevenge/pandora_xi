/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001b890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzAfterImage_KzAfterImage_init_trail_1001b890.h"
#include "YmResource_AddRef_10071e90.h"
#include "fn_10026e90_10026e90.h"

void KzAfterImage_KzAfterImage_init_trail(struct KzAfterImage *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    self->field_0x14c8 = (uint32_t)(arg9);
;
    self->field_0x14a4 = (uint8_t)(0u);
;
    self->field_0x14a0 = (uint32_t)(0u);
;
    self->field_0x14a8 = (void *)(uintptr_t)(0u);
;
    self->field_0x14ac = (uint32_t)(0u);
;
    self->field_0x14b0 = (void *)(uintptr_t)(0u);
;
    self->field_0x14b4 = (uint32_t)(0u);
;
    self->field_0x14c4 = (uint32_t)(0u);
;
    self->field_0x14c0 = (uint32_t)(arg1);
;
    *out_eax = (uint32_t)(uintptr_t)(self) + 0x14ccu;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = fn_10026e90((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14ccu), arg3, (uint32_t *)(uintptr_t)(out_edx));
    *out_edx = (uint32_t)(uintptr_t)(self) + 0x14dcu;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    fn_10026e90((uint32_t)(uintptr_t)(self + 0x14dcu), arg4, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    *out_ecx = (uint32_t)(uintptr_t)(self) + 0x14ecu;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    fn_10026e90((uint32_t)(uintptr_t)(self + 0x14ecu), arg5, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_ecx);
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
    fn_10026e90((uint32_t)(uintptr_t)(self + 0x14fcu), arg6, (uint32_t *)(uintptr_t)(out_edx));
    self->field_0x150c = (uint32_t)(arg7);
;
    self->field_0x1510 = (uint32_t)(arg8);
;
    self->field_0x1518 = (uint32_t)(0u);
;
    self->field_0x1514 = (uint32_t)(0u);
;
    self->field_0x151c = (uint32_t)(arg10);
;
    *out_edx = (uint32_t)(uintptr_t)(self) + 0x1520u;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
    fn_10026e90((uint32_t)(uintptr_t)(self + 0x1520u), arg11, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    self->field_0x14b8 = (uint32_t)(0u);
;
    self->field_0x14bc = (uint32_t)(arg2);
;
    if ((self->field_0x14c0) != 0u)
    {
        eax = (self->field_0x14c0);
        edx = t4;
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
        {
            xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-8)));
            (YmResource_AddRef(xi_ld32(XI_PTR(unsigned char *, eax) + (0)), eax, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        }
    }
    return;
}
