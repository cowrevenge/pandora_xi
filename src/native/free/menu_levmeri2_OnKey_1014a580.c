/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014a580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_levmeri2_OnKey_1014a580.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "JobPointCategoryMenu_open_1014af70.h"
#include "StatusMeritPointsMenuSubA_do_GetCurPos_1014a3a0.h"
#include "YkWndList_GetCurPos_101f7100.h"
#include "get_job_level_wrapper_c_1014a550.h"
#include "menu_menu_levmeri_1014a650.h"

uint32_t menu_levmeri2_OnKey(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint32_t)(int16_t)arg1 == 5u) goto L_1014a5bc;
    if ((uint32_t)(int16_t)arg1 != 6u)
    {
        eax = (uint32_t)(int16_t)arg1 - 6u;
        edx = in_edx;
        goto L_1014a5a7;
    }
    if (xi_ld8(self + (84)) != 0u)
    {
        eax = ((uint32_t)(int16_t)arg1 - 6u & 0xffffff00u) | xi_ld8(self + (84));
        goto L_1014a5ad;
    }
    t1 = xi_ld32(self + (8));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t1, 1u, t1, (*out_edx), (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_1014a5a7: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_1014a5ad: ;
    *out_eax = eax;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = (uint32_t)(uintptr_t)((menu_menu_levmeri((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, in_ebx, in_edi, edx, in_esi, in_zf, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4 & 0xffffff00u;
L_1014a5bc: ;
    if (xi_ld8(self + (84)) != 0u)
    {
        eax = ((uint32_t)(int16_t)arg1 - 5u & 0xffffff00u) | xi_ld8(self + (84));
        edx = in_edx;
        goto L_1014a5a7;
    }
    eax = ((uint32_t)(int16_t)arg1 - 5u & 0xffffff00u) | xi_ld8(self + (84));
    *out_eax = eax;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t6 = (uint32_t)(uintptr_t)((StatusMeritPointsMenuSubA_do_GetCurPos((uint32_t)(uintptr_t)(self), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t7 = (*out_edx);
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = t7;
    t8 = get_job_level_wrapper_c(t6, (pnx_esp - 0x8u), out_eax);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if ((uint8_t)t8 == 0u)
    {
        eax = t8;
        edx = t10;
        goto L_1014a5a7;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t11 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = (uint32_t)(uintptr_t)(YkWndList_GetCurPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_ecx)));
    t14 = (*out_edx);
    xi_st8(self + (88), (uint8_t)((uint8_t)t13));
    if ((XI_GLOBAL(uint32_t, 0x1057842cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057842cu));
        edx = t14;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057842cu));
        edx = t14;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
    t15 = (uint32_t)(uintptr_t)((StatusMeritPointsMenuSubA_do_GetCurPos((uint32_t)(uintptr_t)(self), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t16 = (*out_edx);
        *out_edx = t16;
        t17 = (JobPointCategoryMenu_open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057842cu))), t15, in_ebx, in_edi, in_esi, in_zf, (pnx_esp - 0x8u)), 0u);
        t18 = (*out_edx);
        eax = t17;
        edx = t18;
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
