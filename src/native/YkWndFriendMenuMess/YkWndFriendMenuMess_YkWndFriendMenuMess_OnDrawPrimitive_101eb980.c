/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101eb980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndFriendMenuMess_YkWndFriendMenuMess_OnDrawPrimitive_101eb980.h"

uint32_t YkWndFriendMenuMess_YkWndFriendMenuMess_OnDrawPrimitive(struct YkWndFriendMenuMess *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, 0x101c9d50u, 0x0u, 0u, 0u, 0u, 5u, 0x6cu, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x14u)), 0x80808080u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    t5 = (t3 & 0xffff0000u) | (uint16_t)((self->field_0x5e) + 0x12u);
    t6 = (t4 & 0xffff0000u) | (uint16_t)((self->field_0x5c) + 2u);
    *out_eax = (uint32_t)(uintptr_t)(self) + 0x28u;
    *out_edx = t6;
    t7 = pnx_gcall_at(pnx_esp, 0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x28u), 0x80808080u, 0x6cu, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), 0x80808080u);
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
    return 0u;
}
