/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d88d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlAuction_YkWndItemCtrlAuction_CloseWindow_101d88d0.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void YkWndItemCtrlAuction_YkWndItemCtrlAuction_CloseWindow(struct YkWndItemCtrlAuction *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t3 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t1, 1u, t1, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t4 = machine_edx;
    *out_edx = t4;
    t5 = (CTkItemInfo_fn_1013bf40(t2), 0u);
    t6 = machine_edx;
    *out_edx = t6;
    t7 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037eea0u, edx, 0u, &pnx_callee_edx), 0u);
    t8 = machine_edx;
    *out_edx = t8;
    t9 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037ee8cu, edx, 0u, &pnx_callee_edx), 0u);
    t10 = machine_edx;
    if ((int16_t)(self->field_0x89a) < 0)
    {
        eax = (t9 & 0xffff0000u) | (self->field_0x89a);
        edx = t10;
    }
    else
    {
        eax = (t9 & 0xffff0000u) | (self->field_0x89a);
        edx = t10;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
        t11 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x101d8140u)((uint32_t)(int16_t)eax, 1u);
        t12 = machine_edx;
        eax = t11;
        edx = t12;
    }
    *out_edx = edx;
    return;
}
