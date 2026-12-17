/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101eb980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndFriendMenuMess_YkWndFriendMenuMess_OnDrawPrimitive_101eb980.h"

uint32_t YkWndFriendMenuMess_YkWndFriendMenuMess_OnDrawPrimitive(struct YkWndFriendMenuMess *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    t1 = ((uint32_t)(uintptr_t)(self) & 0xffff0000u) | (uint16_t)((self->field_0x5e) + 6u);
    t2 = (in_edx & 0xffff0000u) | (uint16_t)((self->field_0x5c) + 2u);
    *out_ecx = t1;
    *out_edx = t2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101c9d50u)(0x6cu, t2, t1, (uint32_t)(uintptr_t)(self + 0x14u), 0x80808080u);
    t3 = in_ecx;
    t4 = machine_edx;
    t5 = (t3 & 0xffff0000u) | (uint16_t)((self->field_0x5e) + 0x12u);
    t6 = (t4 & 0xffff0000u) | (uint16_t)((self->field_0x5c) + 2u);
    *out_eax = (uint32_t)(uintptr_t)(self) + 0x28u;
    *out_edx = t6;
    t7 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101c9780u)(t6, t5, (uint32_t)(uintptr_t)(self) + 0x28u, 0x80808080u, 0x6cu, t2, t1, (uint32_t)(uintptr_t)(self) + 0x14u, 0x80808080u);
    t8 = machine_edx;
    *out_edx = t8;
    return t7;
    return 0u;
}
