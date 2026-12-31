/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10205570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartySubA_OnInitialUpdatePrimitive_10205570.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuCtrlData_SetButtonHelpString_1011adb0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "get_font_by_index_101c8c30.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

void YkWndPartySubA_OnInitialUpdatePrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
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
    case 0x102055a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102055a2;
    case 0x102055b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102055b4;
    case 0x102055c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102055c8;
    case 0x102055dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102055da;
    case 0x102055e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102055e2;
    case 0x102055f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102055f9;
    case 0x10205612u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205612;
    case 0x10205621u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205621;
    case 0x1020563bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020563b;
    default: break;
    }
E_10205570:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (get_font_by_index(1u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (328));
    xi_st32(self + (32), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (316));
    t4 = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
    t5 = xi_ld32(self + (0));
    xi_st32(self + (36), (uint32_t)(t3));
    *out_edx = t5;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (72))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t6 = (*out_edx);
    if (xi_ld32(self + (20)) == 0xffffffffu)
    {
        eax = xi_ld32(self + (20));
        edx = t6;
    }
    else
    {
        eax = xi_ld32(self + (20));
        edx = t6;
E_102055a2:
        *out_edx = edx;
        t7 = xi_ld32(self + (8));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        (CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, t7), eax, 1u, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        if (xi_ld32(self + (24)) != 0u)
        {
            eax = xi_ld32(self + (24));
            ecx = t8;
            edx = t9;
E_102055c8:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
            t14 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xfu, 0u, pnx_esp, 0xeu, 0xfu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
            t15 = (*out_edx);
            t16 = (t15 & 0xffff0000u) | xi_ld16(self + (20));
            eax = t14;
            edx = t16;
            loc_8 = t14;
            loc_c = t16;
        }
        else
        {
            eax = xi_ld32(self + (24));
            ecx = t8;
            edx = t9;
E_102055b4:
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
            t10 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x10u, 0u, pnx_esp, 0xeu, 0x10u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
            t11 = (*out_ecx);
            t12 = (*out_edx);
            t13 = (t11 & 0xffff0000u) | xi_ld16(self + (20));
            eax = t10;
            edx = t12;
            loc_8 = t10;
            loc_c = t13;
        }
E_102055da:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t17 = (CTkMenuCtrlData_SetButtonHelpString((uint32_t)(uintptr_t)(xi_ld32(self + (8))), loc_c, loc_8, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t18 = (*out_edx);
        eax = t17;
        edx = t18;
    }
E_102055e2:
    xi_st8(self + (41), (uint8_t)(0u));
    xi_st8(self + (42), (uint8_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t19 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, (XI_GLOBAL(uint32_t, 0x1057823cu))), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t20 = (*out_edx);
    if ((uint8_t)t19 == 0u)
    {
        eax = t19;
        edx = t20;
    }
    else
    {
        edx = t20;
E_102055f9:
        xi_st8(self + (41), (uint8_t)(1u));
        t21 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057823cu))) + (8));
        *out_edx = edx;
        t22 = (XI_GLOBAL(uint32_t, 0x1057823cu));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t23 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t21, 1u, t22, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
    }
E_10205612:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t25 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, (XI_GLOBAL(uint32_t, 0x10578468u))), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if ((uint8_t)t25 != 0u)
    {
E_10205621:
        xi_st8(self + (42), (uint8_t)(1u));
        t26 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578468u))) + (8));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t26, 1u, t26, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    }
E_1020563b:
    *out_esi = in_esi;
    return;
}
