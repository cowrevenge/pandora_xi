/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10134670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_OpenWindows_10134670.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "CTkItemInfo_Open_1013e3b0.h"
#include "CTkMenuMng_CTkMenuMng_IsPropertyWindow_1015ecc0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "FaqHelp_Rebuild_1021c7e0.h"
#include "YkWndItem_Open_101f23a0.h"
#include "item_can_be_placed_check_100fe990.h"

void CTkInspect_OpenWindows(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1013468bu: in_eax = (*out_eax); in_edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1013468b;
    case 0x101346c6u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101346c6;
    case 0x101346dbu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101346db;
    case 0x10134705u: in_eax = (*out_eax); in_edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_10134705;
    case 0x10134718u: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_10134718;
    case 0x10134727u: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_10134727;
    default: break;
    }
E_10134670:
    xi_st8(self + (335), (uint8_t)((uint8_t)arg1));
    xi_st32(self + (336), (uint32_t)(arg2));
    if ((uint8_t)arg1 == 0xffu) goto L_10134705;
E_1013468b:
    *out_eax = in_eax;
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x10666e34u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t2 = FaqHelp_Rebuild(0u, XI_CAST(unsigned char *, t1), 0xffffu, 2u, 0x12u, 0u, in_df, in_ebp, in_ebx, in_edi, esi, in_ebp, in_edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    t5 = (XI_GLOBAL(uint32_t, 0x105781b4u));
    xi_st16(XI_PTR(unsigned char *, t5) + (8), (uint16_t)((uint8_t)arg1));
    xi_st32(XI_PTR(unsigned char *, t5) + (12), (uint32_t)(arg2));
    *out_eax = (t2 & 0xffff0000u) | (uint8_t)arg1;
    *out_edx = t4;
    t6 = CTkInspect_fn_100eb490(arg2, arg1, (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, t5) + (6), (uint8_t)(0u));
    if (t6 == 0u)
    {
        edx = t7;
    }
    else
    {
        eax = t6;
        edx = t7;
        esi = t5;
E_101346c6:
        t8 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
        *out_eax = eax;
        *out_edx = t8;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t9 = (item_can_be_placed_check(t8, 0xeu, XI_CAST(uint32_t *, eax + 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t10 = (*out_edx);
        xi_st8(XI_PTR(unsigned char *, esi) + (6), (uint8_t)((uint8_t)t9));
        edx = t10;
    }
E_101346db:
    *out_ebx = arg1;
    *out_eax = (XI_GLOBAL(uint32_t, 0x105781b4u));
    *out_edx = edx;
    t11 = (XI_GLOBAL(uint32_t, 0x105781b4u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t12 = (YkWndItem_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), t11, in_df, in_ebp, in_ebx, in_edi, esi, in_zf, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t13 = (*out_edx);
    *out_ebx = arg1;
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1036f898u, 1u, 0u, in_edi, esi, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0x10u), 0x1036f898u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10134705: ;
E_10134705:
    *out_eax = in_eax;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t14 = CTkMenuMng_CTkMenuMng_IsPropertyWindow(XI_CAST(struct CTkMenuMng *, 0x10621838u), 0x20000u, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t15 = (*out_edx);
    if ((uint8_t)t14 == 0u)
    {
        eax = t14;
        edx = t15;
        goto L_10134727;
    }
E_10134718:
    XI_GLOBAL(uint32_t, 0x105781c4u) = (uint32_t)(0u);
;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10134727: ;
E_10134727:
    *out_ebx = arg1;
    pnx_esp = pnx_sp0_src - 0x8u;
    t16 = (CTkItemInfo_Open(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))), 0u, 1u, 0u, 0u, 0u, 0u, esi, in_zf, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t17 = (*out_edx);
    *out_ebx = arg1;
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1036f898u, 1u, 0u, in_edi, esi, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0x10u), 0x1036f898u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
