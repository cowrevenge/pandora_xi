/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013ac50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_itemyinf_fn_1013ac50_1013ac50.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkItemCtrl_UpdateItemInfoLines_1013cba0.h"
#include "CTkMenuMng_CTkMenuMng_IsHideMode_10160700.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "menu_itemyinf_fn_1013ad50_1013ad50.h"

uint32_t menu_itemyinf_fn_1013ac50(struct menu_itemyinf *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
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

    { xi_st32(pnx_sp0 + (-8), (uint32_t)(arg1)); t1 = (CTkItemCtrl_UpdateItemInfoLines(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, 0u, 0u, arg1, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = menu_itemyinf_fn_1013ad50(XI_CAST(struct menu_itemyinf *, (uint32_t)(uintptr_t)(self)), reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_ebp, out_edx, &pnx_callee_esi);
    t4 = (*out_edx);
    if ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3a8u)) & 3u) == 0u)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3a8u)) & 3u;
        edx = t4;
        goto L_1013acc5;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3a8u)) & 3u;
    edx = t4;
    if (eax == 1u) goto L_1013ac9e;
    eax = eax - 1u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_1013ad34;
    }
    eax = eax - 1u;
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_edx = edx;
    t6 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t5, 1u, eax, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
    t7 = (*out_edx);
    t8 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3a8u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3a8u), (uint8_t)(t8 & 0xfcu));
    *out_edx = t7;
    return (t6 & 0xffffff00u) | (t8 & 0xfcu);
L_1013ac9e: ;
    t9 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x34u)) | 1u;
    t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(XI_PTR(unsigned char *, t10 + 0x34u), (uint32_t)(t9));
    t11 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3a8u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3a8u), (uint8_t)((uint8_t)(((t11 + 1u ^ t11) & 3u) ^ t11)));
    *out_edx = (t9 & 0xffffff00u) | (((t11 + 1u ^ t11) & 3u) ^ t11);
    return (t10 & 0xffffff00u) | t11;
L_1013acc5: ;
    *out_edx = edx;
    { pnx_callee_eax = eax; t12 = (CTkMenuMng_CTkMenuMng_IsHideMode(XI_CAST(uint32_t *, 0x10621838u), &pnx_callee_eax), pnx_callee_eax); }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if ((uint8_t)t12 != 0u)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        goto L_1013ad02;
    }
    eax = t12;
    ecx = t13;
    edx = t14;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3eu)); t15 = CTkInputCtrl_fn_10123a70(4u, eax, reg_ebx, (*out_edx), (pnx_sp0_src - 0x18u), 0x76u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx); }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if ((uint8_t)t15 != 0u)
    {
        eax = t15;
        ecx = t16;
        edx = t17;
        goto L_1013acfe;
    }
    eax = t15;
    ecx = t16;
    edx = t17;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3eu)); t18 = CTkInputCtrl_fn_10123a70(4u, eax, reg_ebx, (*out_edx), (pnx_sp0_src - 0x18u), 0x89u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx); }
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if ((uint8_t)t18 == 0u)
    {
        eax = t18;
        ecx = t19;
        edx = t20;
        goto L_1013ad02;
    }
    eax = t18;
    ecx = t19;
    edx = t20;
L_1013acfe: ;
    eax = (eax & 0xffffff00u) | 1u;
L_1013ad04: ;
    t21 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3a9u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3a9u), (uint8_t)((uint8_t)eax));
    if ((uint8_t)t21 != (uint8_t)eax)
    {
        ecx = ((ecx | t21) & 0xffffff00u) | (uint8_t)t21 != (uint8_t)eax;
        if ((uint8_t)eax != 0u)
        {
            t22 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3a8u));
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3a8u), (uint8_t)((uint8_t)(((t22 + 1u ^ t22) & 3u) ^ t22)));
            eax = (eax & 0xffffff00u) | t22;
        }
    }
L_1013ad34: ;
    *out_edx = edx;
    return eax;
L_1013ad02: ;
    eax = eax & 0xffffff00u;
    goto L_1013ad04;
    return 0u;
}
