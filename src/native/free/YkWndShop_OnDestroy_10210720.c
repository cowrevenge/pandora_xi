/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10210720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndShop_OnDestroy_10210720.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkItemCtrl_CTkItemCtrl_Close_1013a8d0.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "TargetMenu_SetText_10150ce0.h"

uint32_t YkWndShop_OnDestroy(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10210796u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10210796;
    case 0x1021079eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1021079e;
    case 0x102107a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102107a8;
    case 0x102107b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102107b0;
    default: break;
    }

    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u))));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u))));
    t2 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t1 + 8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)), 0u, 0u);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = CTkItemCtrl_CTkItemCtrl_Close(0u, XI_CAST(struct CTkItemCtrl *, (XI_GLOBAL(uint32_t, 0x10578200u))), 0xffffffffu, (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x10u), out_edx, &pnx_callee_esi);
    t5 = (*out_edx);
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u)) + 8u));
    *out_edx = t5;
    t7 = (XI_GLOBAL(uint32_t, 0x10578204u));
    t8 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t6, 1u, t4, (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx);
    t9 = (*out_edx);
    (CTkItemInfo_fn_1013bf40(t7, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t10 = (XI_GLOBAL(uint32_t, 0x10664514u));
    t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664514u)) + 8u));
    xi_st8(XI_PTR(unsigned char *, t10 + 0x3au), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t10 + 0x14u), (uint32_t)(0u));
    *out_edx = t11;
    CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t11, 1u, t10, (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx);
    t12 = (*out_edx);
    t13 = (XI_GLOBAL(uint32_t, 0x10664510u));
    xi_st8(XI_PTR(unsigned char *, t13 + 0x3au), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t13 + 0x14u), (uint32_t)(0u));
    t14 = xi_ld32(XI_PTR(unsigned char *, t13 + 8u));
    *out_edx = t12;
    t15 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t14, 1u, t14, (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx);
    t16 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x1057847cu)) == 0u)
    {
        eax = t15;
        edx = t16;
    }
    else
    {
        eax = t15;
        ecx = (XI_GLOBAL(uint32_t, 0x1057847cu));
        edx = t16;
    E_10210796: ;
        *out_eax = eax;
        *out_edx = edx;
        t17 = TargetMenu_SetText(XI_CAST(unsigned char *, ecx), 0u, 2u, (*out_eax), (*out_edx), (*out_esi), (pnx_sp0_src - 0x14u), out_edx);
        t18 = (*out_edx);
        eax = t17;
        edx = t18;
    }
    E_1021079e: ;
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105781f8u));
    E_102107a8: ;
        *out_eax = eax;
        *out_edx = edx;
        { *out_ecx = ecx; t19 = CTkHelp_SetHelpString((*out_eax), (pnx_sp0_src - 0x14u), 0u, 2u, out_ecx, out_edx); }
        t20 = (*out_edx);
        eax = t19;
        edx = t20;
    }
    E_102107b0: ;
    *out_eax = eax;
    *out_edx = edx;
    t21 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036f718u, (*out_esi), (pnx_sp0_src - 0x10u), out_edx);
    t22 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t22;
    return t21;
}
