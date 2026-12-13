/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d84c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlAuction_fn_101d84c0_101d84c0.h"
#include "CTkItemInfo_CTkItemInfo_open_or_reset_1013e260.h"
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "CTkItemInfo_Open_1013e3b0.h"
#include "YkWndAuctionItem_update_selection_101d7df0.h"
#include "YkWndSearchList_GetCurData_1020a420.h"

void YkWndItemCtrlAuction_fn_101d84c0(struct YkWndItemCtrlAuction *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((self->field_0x898) != 1u)
    {
        edx = in_edx;
    }
    else
    {
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        ((uint32_t (*)(void))(uintptr_t)0x101d7e50u)();
        t1 = machine_edx;
        edx = t1;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))) + (8)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))) + (8));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))) + (8));
        ecx = (XI_GLOBAL(uint32_t, 0x10578204u));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t2 = (CTkItemInfo_Open(XI_CAST(unsigned char *, ecx), 0u, 1u, 0u, 0u, 0u, 0u, edx, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t3 = machine_edx;
        eax = t2;
        edx = t3;
    }
    if ((uint8_t)arg1 == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg1;
        goto L_101d856e;
    }
    eax = (eax & 0xffffff00u) | (uint8_t)arg1;
    if ((self->field_0x898) != 1u) goto L_101d8522;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = (YkWndAuctionItem_update_selection((uint32_t)(uintptr_t)(self), eax, edx, &pnx_callee_eax), 0u);
    t5 = machine_edx;
    if (t4 == 0u)
    {
        eax = t4;
        ecx = (XI_GLOBAL(uint32_t, 0x10578204u));
        edx = t5;
        goto L_101d8569;
    }
    eax = t4;
    ecx = (XI_GLOBAL(uint32_t, 0x10578204u));
    edx = t5;
    t6 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (20));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t7 = (CTkItemInfo_CTkItemInfo_open_or_reset(XI_CAST(struct CTkItemInfo *, ecx), t6, 0u, 0u, 0u, t6, machine_edx, &pnx_callee_eax), 0u);
    t8 = machine_edx;
    *out_edx = t8;
    return;
L_101d8522: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t9 = YkWndSearchList_GetCurData(XI_PTRP(unsigned char *, self));
    t10 = machine_edx;
    if ((self->field_0x38) == 0u)
    {
        eax = t9;
        edx = t10;
        goto L_101d855f;
    }
    eax = t9;
    edx = t10;
    if ((int16_t)(uintptr_t)(self->field_0x20) <= 0) goto L_101d855f;
    if (eax == 0u) goto L_101d855f;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 3u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        goto L_101d8545;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    if (ecx != 4u) goto L_101d855f;
L_101d8545: ;
    t11 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (4));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t12 = (CTkItemInfo_CTkItemInfo_open_or_reset(XI_CAST(struct CTkItemInfo *, (XI_GLOBAL(uint32_t, 0x10578204u))), t11, 0u, 0u, 0u, eax, machine_edx, &pnx_callee_eax), 0u);
    t13 = machine_edx;
    *out_edx = t13;
    return;
L_101d855f: ;
    ecx = (XI_GLOBAL(uint32_t, 0x10578204u));
L_101d8569: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t14 = (CTkItemInfo_CTkItemInfo_show_for_item(XI_CAST(struct CTkItemInfo *, ecx), 0u, 0u, eax, ecx, machine_edx, machine_edx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t15 = machine_edx;
    eax = t14;
    edx = t15;
L_101d856e: ;
    *out_edx = edx;
    return;
}
