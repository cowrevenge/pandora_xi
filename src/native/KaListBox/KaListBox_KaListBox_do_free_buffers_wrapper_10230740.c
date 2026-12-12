/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_KaListBox_do_free_buffers_wrapper_10230740.h"
#include "KaListBox_free_buffers_wrapper_10231c20.h"

void KaListBox_KaListBox_do_free_buffers_wrapper(struct KaListBox *self, uint32_t arg1)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    self->field_0x68 = (uint32_t)(arg1);
;
    if (arg1 > 6u) goto L_102307bd;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x102307ccu + arg1 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10230756u: goto L_10230756;
    case 0x10230774u: goto L_10230774;
    case 0x1023078au: goto L_1023078a;
    case 0x102307a0u: goto L_102307a0;
    case 0x102307b6u: goto L_102307b6;
    default: XI_TRAP(0x1023074fu, "switch");
    }
    return;
L_10230756: ;
    t2 = (uint32_t)(int8_t)(XI_GLOBAL(uint32_t, 0x1047fe8eu));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x102307f0u)(t2);
    self->field_0x64 = (uint32_t)(0u);
;
    self->field_0x90 = (uint8_t)(0u);
;
    return;
L_10230774: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(void))(uintptr_t)0x10231550u)();
    self->field_0x64 = (uint32_t)(0u);
;
    self->field_0x90 = (uint8_t)(0u);
;
    return;
L_1023078a: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(void))(uintptr_t)0x10231610u)();
    self->field_0x64 = (uint32_t)(0u);
;
    self->field_0x90 = (uint8_t)(0u);
;
    return;
L_102307a0: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(void))(uintptr_t)0x102316e0u)();
    self->field_0x64 = (uint32_t)(0u);
;
    self->field_0x90 = (uint8_t)(0u);
;
    return;
L_102307b6: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (KaListBox_free_buffers_wrapper((uint32_t)(uintptr_t)(self), 0u, 0u), 0u);
L_102307bd: ;
    self->field_0x64 = (uint32_t)(0u);
;
    self->field_0x90 = (uint8_t)(0u);
;
    return;
}
