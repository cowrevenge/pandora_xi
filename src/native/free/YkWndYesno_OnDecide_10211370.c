/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10211370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndYesno_OnDecide_10211370.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect_10118e90.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"

void YkWndYesno_OnDecide(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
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
    case 0x1021137au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1021137a;
    case 0x1021137fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1021137f;
    case 0x10211386u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10211386;
    case 0x10211398u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10211398;
    case 0x102113a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102113a2;
    case 0x102113aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102113aa;
    case 0x102113b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102113b0;
    case 0x102113c1u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102113c1;
    case 0x102113e4u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102113e4;
    case 0x1021140cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1021140c;
    case 0x10211416u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10211416;
    default: break;
    }
E_10211370:
    if (xi_ld32(self + (64)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (64));
E_1021137a:
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        (CTkMoneyCtrl_fn_10037b90((struct CTkMoneyCtrl *)(uintptr_t)(uintptr_t)(self), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t1 = (*out_edx);
        edx = t1;
    }
E_1021137f:
    if (xi_ld32(self + (20)) != 0u)
    {
        eax = xi_ld32(self + (20));
        goto L_10211398;
    }
E_10211386:
    t2 = xi_ld32(self + (8));
    pnx_esp = pnx_sp0_src - 0x4u;
    (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t2, 1u, t2, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_esi = in_esi;
    return;
L_10211398: ;
E_10211398:
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)) != 1u)
    {
E_102113aa:
        t4 = xi_ld32(self + (24));
        ecx = t4;
    }
    else
    {
        ecx = xi_ld32(self + (8));
E_102113a2:
        t3 = xi_ld32(self + (24));
        edx = t3;
    }
E_102113b0:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t6 = (*out_edx);
    if (xi_ld8(self + (58)) != 0u)
    {
        edx = t6;
        goto L_102113e4;
    }
    eax = (t5 & 0xffffff00u) | xi_ld8(self + (58));
    edx = t6;
E_102113c1:
    xi_st32(self + (20), (uint32_t)(0u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036f618u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t8 = xi_ld32(self + (8));
    (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t8, 1u, t7, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_esi = in_esi;
    return;
L_102113e4: ;
E_102113e4:
    t9 = xi_ld32(self + (8));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t10 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t9, 1u, t9, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = (uint32_t)(uintptr_t)(CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u), 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u), 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t13 = (*out_edx);
    t14 = xi_ld8(self + (59));
    xi_st8(self + (58), (uint8_t)(0u));
    if ((uint8_t)t14 == 0u)
    {
        eax = (t12 & 0xffffff00u) | t14;
        edx = t13;
E_1021140c:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        (CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect(0u, XI_CAST(struct CTkMenuCtrlData *, xi_ld32(self + (8))), 2u, in_af, in_cf, in_df, eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    }
E_10211416:
    *out_esi = in_esi;
    return;
}
