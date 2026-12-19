/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10210aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndShop_RecvShopSell_10210aa0.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "YkWndShop_add_sell_item_1020fee0.h"
#include "system_message_show_formatted_100a1ab0.h"

uint32_t YkWndShop_RecvShopSell(unsigned char *self, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[172];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 132;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_esi));
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (9)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (9));
        goto L_10210ac9;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t1));
    t2 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (8)));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t2));
    *out_eax = t1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-104), xi_ld32(pnx_sp0 + (-88)));
    t3 = (YkWndShop_add_sell_item(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066451cu))), t2, t1, edi, edx, esi, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    return (t3 & 0xffffff00u) | 1u;
L_10210ac9: ;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_edi));
    t5 = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (8));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-92)));
    t6 = CTkInspect_fn_100eb490(0u, t5, (uint32_t *)(uintptr_t)(out_edx));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg3) + (12));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    eax = 0u;
    ecx = 0x15u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if (t7 <= 1u)
    {
        edx = t6;
        xi_st16(pnx_sp0 + (-76), (uint16_t)(0xe9u));
    }
    else
    {
        edx = t6;
        esi = t7;
        xi_st16(pnx_sp0 + (-76), (uint16_t)(0xe8u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(esi));
    }
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-72), (uint32_t)(xi_ld16(XI_PTR(unsigned char *, edx) + (0))));
    *out_eax = xi_ld16(XI_PTR(unsigned char *, edx) + (0));
    *out_edx = edx;
    t8 = xi_ld16(XI_PTR(unsigned char *, edx) + (0));
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-88)));
    t9 = system_message_show_formatted(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)), in_df, in_ebp, edi, edx, esi, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t10 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edx = t10;
    return (t9 & 0xffffff00u) | 1u;
    return eax;
}
