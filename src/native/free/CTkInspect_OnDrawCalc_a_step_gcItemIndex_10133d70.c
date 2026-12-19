/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10133d70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_OnDrawCalc_a_step_gcItemIndex_10133d70.h"
#include "CTkInspect_OnDrawCalc_a_step_gcItemIndex_shared_step_100fe910.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuCtrlData_set_button_state_1011ae50.h"
#include "equip_slot_index_from_id_10131680.h"
#include "get_font_by_index_101c8c30.h"

void CTkInspect_OnDrawCalc_a_step_gcItemIndex(unsigned char *self, uint32_t in_eax, uint32_t in_edi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_20;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = (in_eax & 0xffffff00u) | xi_ld8(self + (335));
    t2 = xi_ld32(self + (336));
    *out_ecx = t2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t3 = CTkInspect_fn_100eb490(t2, t1, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    if (t3 == 0u) goto L_10133e4a;
    ecx = t4;
    ebx = t3;
    loc_4 = t3;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (88)) < 1)
    {
        edx = xi_ld32(self + (8));
        ebp = 0u;
        goto L_10133df1;
    }
    edx = xi_ld32(self + (8));
    ebp = 0u;
    edi = 1u;
    loc_8 = 1u;
L_10133db1: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    t5 = equip_slot_index_from_id(edi, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if ((int16_t)t5 < 0)
    {
        edx = t7;
    }
    else
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        t8 = (CTkInspect_OnDrawCalc_a_step_gcItemIndex_shared_step(ebx + 0x10u, (uint32_t)(int16_t)eax, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t9 = (*out_edx);
        xi_st8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)eax + 0x22u), (uint8_t)((uint8_t)t8));
        edx = t9;
        ebx = loc_4;
        ebp = ebp + (uint8_t)t8;
        edi = loc_8;
    }
    if ((int32_t)(edi + 1u) <= (int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (88)))
    {
        loc_8 = edi + 1u;
        edi = edi + 1u;
        goto L_10133db1;
    }
    ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (88));
L_10133df1: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t10 = (get_font_by_index(1u, &pnx_callee_eax), 0u);
    t11 = (*out_edx);
    if (ebp == 0u)
    {
        eax = t10;
        ecx = xi_ld32(self + (8));
        edx = t11;
        edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (2184));
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        loc_20 = 5u;
    }
    else
    {
        eax = t10;
        ecx = xi_ld32(self + (8));
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (2180));
        loc_20 = 0xbu;
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t12 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, ecx), loc_20, 0x11u, eax, ecx, edi, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t13 = (*out_edx);
    *out_edi = edi;
    (CTkMenuCtrlData_set_button_state((uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0x11u, edi, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if (xi_ld32(self + (28)) != 2u) goto L_10133e43;
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (97), (uint8_t)(1u));
    *out_edi = in_edi;
    return;
L_10133e43: ;
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (97), (uint8_t)(0u));
L_10133e4a: ;
    *out_edi = in_edi;
    return;
}
