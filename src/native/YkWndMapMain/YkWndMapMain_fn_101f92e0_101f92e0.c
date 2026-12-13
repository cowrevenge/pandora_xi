/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f92e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_fn_101f92e0_101f92e0.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"

void YkWndMapMain_fn_101f92e0(struct YkWndMapMain *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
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
    if (arg1 != 2u)
    {
        t1 = (self->field_0x6b4);
        self->field_0x6b8 = (uint32_t)(0u);
;
        if (t1 == 0u)
        {
            ecx = (uint32_t)(uintptr_t)(self);
            edx = in_edx;
        }
        else
        {
            eax = t1;
            *out_ecx = (uint32_t)(uintptr_t)(self);
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
            operator_delete(eax, eax);
            t2 = in_ecx;
            t3 = machine_edx;
            self->field_0x6b4 = (uint32_t)(0u);
;
            ecx = t2;
            edx = t3;
        }
        if ((self->field_0x6b4) == 0u)
        {
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t4 = Allocator_Generic(0x200u, eax, edx, &pnx_callee_edx);
            t5 = in_ecx;
            t6 = machine_edx;
            self->field_0x6b4 = (uint32_t)(t4);
;
            ecx = t5;
            edx = t6;
        }
        if ((self->field_0x6bc) != 0u)
        {
            eax = (self->field_0x6bc);
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            operator_delete(eax, eax);
            t7 = in_ecx;
            t8 = machine_edx;
            self->field_0x6bc = (uint32_t)(0u);
;
            ecx = t7;
            edx = t8;
        }
        if ((self->field_0x6bc) == 0u)
        {
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t9 = Allocator_Generic(0x3200u, eax, edx, &pnx_callee_edx);
            self->field_0x6bc = (uint32_t)(t9);
;
        }
    }
    return;
}
