/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10135470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_item_row_is_valid_step_Set_10135470.h"
#include "YkWndListItem_Set_101f4b20.h"

uint32_t CTkInspect_item_row_is_valid_step_Set(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 0u, 0x40u, 0u, 0x80808080u, in_edx, &pnx_callee_edx), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if (xi_ld8(self + (4)) == 0u)
    {
        eax = (t1 & 0xffffff00u) | xi_ld8(self + (4));
        ecx = t2;
        edx = t3;
        goto L_1013549f;
    }
    eax = (t1 & 0xffffff00u) | xi_ld8(self + (4));
    ecx = t2;
    edx = t3;
    if (xi_ld8(self + (5)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (5));
        goto L_1013549f;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (5));
    loc_c = 0x80804020u;
L_101354a4: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(9u, 0x114u);
    t5 = machine_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t6 = (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 1u, 1u, t4, loc_c, t5, &pnx_callee_edx), 0u);
    t7 = in_ecx;
    t8 = machine_edx;
    t9 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xcu, 0x54u);
    xi_st32(XI_PTR(unsigned char *, arg1) + (76), (uint32_t)(t9));
    xi_st32(XI_PTR(unsigned char *, arg1) + (72), (uint32_t)(0xffffffffu));
    return (t9 & 0xffffff00u) | 1u;
L_1013549f: ;
    loc_c = 0x80909040u;
    goto L_101354a4;
    return eax;
}
