/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fd220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapList_fn_101fd220_101fd220.h"
#include "BlueMagicSetListMenu_do_C_101fdb40.h"
#include "YkWndTrackMenu_OnInitialUpdatePrimitive_shared_step_step_OnInitialUpdatePrimitive_shared_step_a_101fdaf0.h"

uint32_t YkWndMapList_fn_101fd220(struct YkWndMapList *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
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
    uint32_t t5;
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x10663aa8u)) > (int32_t)((uint16_t)arg1 - 0x7080u)) goto L_101fd247;
    return arg1 & 0xffffff00u;
L_101fd247: ;
    self->field_0x32 = (uint16_t)((uint16_t)arg1);
;
    self->field_0x1e = (uint8_t)((uint8_t)arg2);
;
    t1 = (arg2 & 0xffffff00u) | arg2 == 2u;
    self->field_0x1c = (uint16_t)(0x60u);
;
    self->field_0x1f = (uint8_t)(8u);
;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = (YkWndTrackMenu_OnInitialUpdatePrimitive_shared_step_step_OnInitialUpdatePrimitive_shared_step_a((uint32_t)(uintptr_t)(self), arg1, t1, eax, (uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u);
    t3 = machine_edx;
    if ((uint8_t)t2 != 0u)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        eax = t2;
        self->field_0x36 = (uint8_t)((uint8_t)eax);
;
        t4 = 0x106638a8u + (uint16_t)arg1 - 0x7080u;
        self->field_0x38 = (uint32_t)(t4);
;
        edx = t4;
    }
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t5 = (BlueMagicSetListMenu_do_C(XI_PTRP(unsigned char *, self), 0u, 0u), 0u);
    return (t5 & 0xffffff00u) | 1u;
    return eax;
}
