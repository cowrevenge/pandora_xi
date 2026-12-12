/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101af7f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsSkb_pasteShape_101af7f0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "FsSkb_FsSkb_paste_shape_item_101af6f0.h"

void FsSkb_pasteShape(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    t1 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_ebx = arg1;
    *out_edi = (in_edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, t1) + (76));
    *out_edx = in_edx;
    t2 = xi_ld16(XI_PTR(unsigned char *, t1) + (76));
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-20)));
    (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, t1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), arg1, 1u, 1u, 0u, 0u, 0u, 0u, &pnx_callee_edx), 0u);
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x80808080u));
    t4 = (t3 & 0xffffff00u) | (uint32_t)(int16_t)t2 == arg1;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg2 * 4u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (0))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t5));
    t6 = xi_ld32(pnx_sp0 + (-6)) + 1u;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t6));
    t7 = xi_ld32(pnx_sp0 + (-8)) + 1u;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t7));
    (FsSkb_FsSkb_paste_shape_item(t7, t6, t5, t4, 0x80808080u), 0u);
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return;
}
