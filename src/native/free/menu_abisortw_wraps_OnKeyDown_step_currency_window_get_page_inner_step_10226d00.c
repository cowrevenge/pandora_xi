/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10226d00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_inner_step_10226d00.h"
#include "menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_inner_step_inner_step_10226ce0.h"

uint32_t menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_inner_step(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t of;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t zf;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)(menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_inner_step_inner_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1));
    t2 = machine_edx;
    t3 = (uint32_t)(uintptr_t)(menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_inner_step_inner_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2));
    t4 = machine_edx;
    if (t1 == 0xffffffffu)
    {
        eax = t3;
        goto L_10226d74;
    }
    eax = t3;
    edx = t4;
    ebp = t1;
    if (eax == 0xffffffffu) goto L_10226d74;
    if (ebp == eax) goto L_10226d74;
    zf = ebp == eax;
    sf = (int32_t)(ebp - eax) < 0;
    of = ((ebp ^ eax) & (ebp ^ ebp - eax)) >> 0x1fu;
    if (zf || sf != of) goto L_10226d52;
    if ((int32_t)eax >= (int32_t)ebp) goto L_10226d64;
    esi = (uint32_t)(uintptr_t)(eax * 2u + (uint32_t)(uintptr_t)(self) + 2u);
    edi = (uint32_t)(uintptr_t)(eax * 2u + (uint32_t)(uintptr_t)(self));
    ecx = ebp - eax;
    while (ecx) { xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-2 : 2u); edi += (in_df ? (uint32_t)-2 : 2u); ecx--; }
    xi_st16(XI_PTRP(unsigned char *, ebp * 2u + (uint32_t)(uintptr_t)(self)), (uint16_t)((uint16_t)arg2));
    return (((eax & 0xffff0000u) | (uint16_t)arg2) & 0xffffff00u) | 1u;
L_10226d52: ;
    if ((int32_t)eax <= (int32_t)ebp) goto L_10226d64;
L_10226d56: ;
    t5 = xi_ld16(XI_PTRP(unsigned char *, eax * 2u + (uint32_t)(uintptr_t)(self) - 2u));
    xi_st16(XI_PTRP(unsigned char *, eax * 2u + (uint32_t)(uintptr_t)(self)), (uint16_t)((uint16_t)t5));
    if ((int32_t)(eax - 1u) > (int32_t)ebp)
    {
        eax = eax - 1u;
        edx = (edx & 0xffff0000u) | t5;
        goto L_10226d56;
    }
    eax = eax - 1u;
L_10226d64: ;
    xi_st16(XI_PTRP(unsigned char *, ebp * 2u + (uint32_t)(uintptr_t)(self)), (uint16_t)((uint16_t)arg2));
    return (((eax & 0xffff0000u) | (uint16_t)arg2) & 0xffffff00u) | 1u;
L_10226d74: ;
    return eax & 0xffffff00u;
    return eax;
}
