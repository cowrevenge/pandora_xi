/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101eb980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndFriendMenuMess_YkWndFriendMenuMess_OnDrawPrimitive_101eb980.h"
#include "draw_string_101c9780.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"

uint32_t YkWndFriendMenuMess_YkWndFriendMenuMess_OnDrawPrimitive(struct YkWndFriendMenuMess *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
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
    YkWndFriendMenuMess_fn_101c9d50(0u, XI_CAST(struct YkWndFriendMenuMess *, (*out_ecx)), (uint32_t)(uintptr_t)(self + 0x14u), t2, t1, (uint32_t)(uintptr_t)(self + 0x14u), 0x80808080u, in_eax, in_ebp, in_ebx, in_edi, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_eax, (pnx_sp0_src - 0x1cu), 0x6cu, t2, t1, (uint32_t)(uintptr_t)(self + 0x14u), 0x80808080u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    t5 = (t3 & 0xffff0000u) | (uint16_t)((self->field_0x5e) + 0x12u);
    t6 = (t4 & 0xffff0000u) | (uint16_t)((self->field_0x5c) + 2u);
    *out_eax = (uint32_t)(uintptr_t)(self) + 0x28u;
    *out_edx = t6;
    t7 = (draw_string(t6, t5, (uint32_t)(uintptr_t)(self) + 0x28u, 0x80808080u, in_ebp, in_ebx, in_edi, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
    return 0u;
}
