/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d88d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlAuction_YkWndItemCtrlAuction_CloseWindow_101d88d0.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndAuctionItem_Open_101d8140.h"

uint32_t YkWndItemCtrlAuction_YkWndItemCtrlAuction_CloseWindow(struct YkWndItemCtrlAuction *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))) + (8));
    *out_edx = in_edx;
    t2 = (XI_GLOBAL(uint32_t, 0x10578204u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t1, 1u, t1, (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (CTkItemInfo_fn_1013bf40(t2, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037eea0u, in_esi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037ee8cu, in_esi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    if ((int16_t)(uintptr_t)(self->field_0x89a) < 0)
    {
        eax = (t9 & 0xffff0000u) | (self->field_0x89a);
        edx = t10;
    }
    else
    {
        eax = (t9 & 0xffff0000u) | (self->field_0x89a);
        edx = t10;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t11 = (YkWndAuctionItem_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663428u))), (uint32_t)(int16_t)eax, 1u, in_df, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
    *out_edx = edx;
    return (uint32_t)(eax);
}
