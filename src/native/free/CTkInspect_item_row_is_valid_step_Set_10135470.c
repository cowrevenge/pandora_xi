/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10135470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_item_row_is_valid_step_Set_10135470.h"
#include "YkWndListItem_Set_101f4b20.h"

uint32_t CTkInspect_item_row_is_valid_step_Set(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 0u, 0x40u, 0u, 0x80808080u, in_edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 9u, 0x114u);
    t5 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0xcu;
    t6 = (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 1u, 1u, t4, loc_c, t5, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    t9 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xcu, 0x54u);
    xi_st32(XI_PTR(unsigned char *, arg1) + (76), (uint32_t)(t9));
    xi_st32(XI_PTR(unsigned char *, arg1) + (72), (uint32_t)(0xffffffffu));
    return (t9 & 0xffffff00u) | 1u;
L_1013549f: ;
    loc_c = 0x80909040u;
    goto L_101354a4;
    return eax;
}
