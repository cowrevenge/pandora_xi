/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d84c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlAuction_fn_101d84c0_101d84c0.h"
#include "CTkItemInfo_CTkItemInfo_open_or_reset_1013e260.h"
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "CTkItemInfo_Open_1013e3b0.h"
#include "YkWndAuctionItem_MakeListOwn_101d7e50.h"
#include "YkWndAuctionItem_update_selection_101d7df0.h"
#include "YkWndSearchList_GetCurData_1020a420.h"

void YkWndItemCtrlAuction_fn_101d84c0(struct YkWndItemCtrlAuction *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (YkWndAuctionItem_MakeListOwn(0u, XI_PTRP(unsigned char *, self), in_ebp, in_ebx, in_edi, in_edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
        t1 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0x4u;
        t2 = (CTkItemInfo_Open(XI_CAST(unsigned char *, ecx), 0u, 1u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t3 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = (YkWndAuctionItem_update_selection((uint32_t)(uintptr_t)(self), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t5 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = (CTkItemInfo_CTkItemInfo_open_or_reset(XI_CAST(struct CTkItemInfo *, ecx), t6, 0u, 0u, 0u, t6, (*out_edx), (pnx_esp - 0x14u), &pnx_callee_eax), pnx_callee_eax);
    t8 = (*out_edx);
    *out_edx = t8;
    return;
L_101d8522: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t9 = YkWndSearchList_GetCurData(XI_PTRP(unsigned char *, self), (pnx_esp - 0x4u));
    t10 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x4u;
    t12 = (CTkItemInfo_CTkItemInfo_open_or_reset(XI_CAST(struct CTkItemInfo *, (XI_GLOBAL(uint32_t, 0x10578204u))), t11, 0u, 0u, 0u, eax, (*out_edx), (pnx_esp - 0x14u), &pnx_callee_eax), pnx_callee_eax);
    t13 = (*out_edx);
    *out_edx = t13;
    return;
L_101d855f: ;
    ecx = (XI_GLOBAL(uint32_t, 0x10578204u));
L_101d8569: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t14 = (CTkItemInfo_CTkItemInfo_show_for_item(XI_CAST(struct CTkItemInfo *, ecx), 0u, 0u, eax, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
L_101d856e: ;
    *out_edx = edx;
    return;
}
