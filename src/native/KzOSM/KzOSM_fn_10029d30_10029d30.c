/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10029d30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzOSM_fn_10029d30_10029d30.h"
#include "CYyMotionQueList_Init_1001abf0.h"
#include "CYySkl_ctor_10034230.h"

uint32_t KzOSM_fn_10029d30(struct KzOSM *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    self->field_0x0 = (void *)(uintptr_t)(0x103299f0u);
;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (CYySkl_ctor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 8u)), 0u);
    t2 = machine_edx;
    eax = t1;
    edx = t2;
    ebx = 7u;
    edi = (uint32_t)(uintptr_t)(self) + 0x24u;
L_10029d4b: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t3 = (CYyMotionQueList_Init(XI_CAST(uint32_t *, edi)), 0u);
    t4 = machine_edx;
    if (ebx != 1u)
    {
        eax = t3;
        edx = t4;
        ebx = ebx - 1u;
        edi = edi + 0x14u;
        goto L_10029d4b;
    }
    self->field_0x0 = (void *)(uintptr_t)(0x1032a710u);
;
    self->field_0x4 = (uint32_t)(0u);
;
    self->field_0x20 = (uint32_t)(0u);
;
    self->field_0xc0 = (uint32_t)(0u);
;
    self->field_0xb0 = (uint32_t)((XI_GLOBAL(uint32_t, 0x103514f4u)));
;
    self->field_0xb4 = (uint32_t)((XI_GLOBAL(uint32_t, 0x103514f8u)));
;
    t5 = (XI_GLOBAL(uint32_t, 0x103514fcu));
    self->field_0xb8 = (uint32_t)(t5);
;
    self->field_0xbc = (uint32_t)(0xbf800000u);
;
    self->field_0xc4 = (uint32_t)(0xffffffffu);
;
    *out_edx = t5;
return (uint32_t)(uintptr_t)(self);
    return eax;
}
