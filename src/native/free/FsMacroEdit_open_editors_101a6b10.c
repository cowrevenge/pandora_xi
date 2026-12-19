/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a6b10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroEdit_open_editors_101a6b10.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "FsMacroContainer_setBook_101a2920.h"
#include "FsMacroEdit_open_editors_step_incrementPage_101a2d30.h"
#include "FsMacroEditor_openMacroEditSelect_101a44d0.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"
#include "menu_mcrselop_fn_101a6670_101a6670.h"

void FsMacroEdit_open_editors(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x106627c4u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101a6bed;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x106627c4u));
    if ((uint16_t)arg1 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101a6bed;
    }
    if ((uint32_t)(int16_t)arg2 - 1u > 4u)
    {
        eax = (uint32_t)(int16_t)arg2 - 1u;
        edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (28));
        goto L_101a6bdc;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (28));
    esi = xi_ld32(XI_PTR(unsigned char *, ecx) + (28)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (108)) * 0x14u;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101a6bf4u + (uint32_t)(int16_t)arg2 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x101a6b52u: goto L_101a6b52;
    case 0x101a6b68u: goto L_101a6b68;
    case 0x101a6b6fu: goto L_101a6b6f;
    case 0x101a6b93u: goto L_101a6b93;
    case 0x101a6bb3u: goto L_101a6bb3;
    default: XI_TRAP(0x101a6b4bu, "switch");
    }
    return;
L_101a6b52: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t15 = FsMacroContainer_setBook(XI_CAST(unsigned char *, xi_ld32(self + (20))), esi);
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = (FsMacroEditor_openMacroEditSelect(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627a8u))), 0u, 0u, (*out_edx), esi, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
L_101a6bdc: ;
    t19 = xi_ld32(self + (8));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t20 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t19, 1u, eax, (*out_edx), (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
L_101a6bed: ;
    *out_edx = edx;
    return;
L_101a6b68: ;
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t13 = (menu_mcrselop_fn_101a6670(XI_CAST(struct menu_mcrselop *, ecx), 0u, edx, esi, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
    goto L_101a6bdc;
L_101a6b6f: ;
    *out_edx = edx;
    t8 = xi_ld32(self + (20));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    FsMacroEdit_open_editors_step_incrementPage(XI_CAST(unsigned char *, t8), esi, eax, (uint32_t *)(uintptr_t)(out_ecx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (20))) + (9054)) == 0u)
    {
        eax = xi_ld32(self + (20));
        edx = t10;
    }
    else
    {
        eax = xi_ld32(self + (20));
        edx = t10;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t11 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0xbu, 4u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, esi, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
    goto L_101a6bdc;
L_101a6b93: ;
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-24)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(9u, 0xefu);
    t5 = (*out_edx);
    edx = t5;
    loc_1c = t4;
    loc_20 = esi;
    loc_24 = 0x101a6ad0u;
L_101a6bd1: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-8)));
    t6 = menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), loc_24, loc_20, loc_1c, 0u, 0u, 1u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    goto L_101a6bdc;
L_101a6bb3: ;
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-24)));
    t2 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(9u, 0xf0u);
    t3 = (*out_edx);
    edx = t3;
    loc_1c = t2;
    loc_20 = esi;
    loc_24 = 0x101a6af0u;
    goto L_101a6bd1;
}
