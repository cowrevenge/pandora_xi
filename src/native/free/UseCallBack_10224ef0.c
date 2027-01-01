/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10224ef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "UseCallBack_10224ef0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FsWordCategory_do_GetCell_10223a90.h"
#include "XiAtelMess_fn_10223930_10223930.h"
#include "fn_10312031_10312031.h"
#include "menu_abisortw_fn_10224120_10224120.h"

uint32_t UseCallBack(uint32_t arg2, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_84;
    uint32_t loc_8c;
    uint32_t loc_90;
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
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-132), (uint32_t)(in_esi));
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667148u)) + 0x30u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t1));
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = (XI_GLOBAL(uint32_t, 0x10667148u));
    { pnx_callee_eax = (*out_eax); t3 = (menu_abisortw_fn_10224120(XI_CAST(uint32_t *, t2), t1, &pnx_callee_eax), pnx_callee_eax); }
    t4 = (*out_edx);
    if ((int32_t)t3 < 0)
    {
        eax = t3;
        edx = t4;
        esi = t2;
        loc_84 = in_esi;
    }
    else
    {
        edx = t4;
        esi = t2;
        if (xi_ld32(XI_PTR(unsigned char *, esi + 0x64u)) != 3u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x64u));
            goto L_10224f43;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x64u));
        t5 = xi_ld32(XI_PTR(unsigned char *, esi + 0x30u));
        xi_st32(pnx_sp0 + (-136), (uint32_t)(t5));
        *out_eax = eax;
        { pnx_callee_eax = (*out_eax); t6 = (menu_abisortw_fn_10224120(XI_CAST(uint32_t *, esi), t5, &pnx_callee_eax), pnx_callee_eax); }
        t7 = xi_ld32(XI_PTR(unsigned char *, arg2 + 4u));
        xi_st32(pnx_sp0 + (-136), (uint32_t)(t7));
        xi_st32(pnx_sp0 + (-140), (uint32_t)(t6));
        { xi_st32(pnx_sp0 + (-140), (uint32_t)(t6)); xi_st32(pnx_sp0 + (-136), (uint32_t)(t7)); pnx_callee_eax = t6; *out_ecx = t7; *out_edx = arg2; t8 = (XiAtelMess_fn_10223930((pnx_sp0_src - 0x90u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t9 = (*out_edx);
        *out_ecx = t8;
        t10 = FsWordCategory_do_GetCell(XI_CAST(unsigned char *, (*out_ecx)), xi_ld32(pnx_sp0 + (-140)), (*out_esi), (pnx_sp0_src - 0x90u));
        t11 = (*out_ecx);
        xi_st32(pnx_sp0 + (-140), (uint32_t)(t10));
        xi_st32(pnx_sp0 + (-144), (uint32_t)(0x1038621cu));
        eax = t10;
        ecx = t11;
        loc_8c = t10;
        loc_90 = 0x1038621cu;
L_10224fa1: ;
        xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
L_10224fa6: ;
        *out_ecx = ecx;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-140), (uint32_t)(loc_8c)); xi_st32(pnx_sp0 + (-136), (uint32_t)(xi_ld32(pnx_sp0 + (-136)))); xi_st32(pnx_sp0 + (-132), (uint32_t)(xi_ld32(pnx_sp0 + (-132)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), loc_90, reg_ebp, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x98u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t27 = (*out_ecx);
        t28 = (*out_edx);
        xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
        *out_edx = t28;
        t29 = pnx_gcall_at((pnx_sp0_src - 0x84u), 0x10080dc0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0u);
        t30 = (*out_edx);
        eax = t29;
        edx = t30;
        esi = (XI_GLOBAL(uint32_t, 0x10667148u));
        loc_84 = xi_ld32(pnx_sp0 + (-132));
    }
    xi_st32(pnx_sp0 + (-136), (uint32_t)(1u));
    t31 = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(t31));
    *out_edx = edx;
    t32 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t31, 1u, eax, (*out_edx), (pnx_sp0_src - 0x90u), &pnx_callee_eax, out_edx);
    t33 = (*out_edx);
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x1036f5a0u));
    *out_edx = t33;
    t34 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036f5a0u, (*out_esi), (pnx_sp0_src - 0x8cu), out_edx);
    t35 = (*out_edx);
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x1036ff80u));
    *out_edx = t35;
    t36 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036ff80u, (*out_esi), (pnx_sp0_src - 0x8cu), out_edx);
    t37 = (*out_edx);
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x10370248u));
    *out_edx = t37;
    t38 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10370248u, (*out_esi), (pnx_sp0_src - 0x8cu), out_edx);
    t39 = (*out_edx);
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x1037002cu));
    *out_edx = t39;
    t40 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037002cu, (*out_esi), (pnx_sp0_src - 0x8cu), out_edx);
    t41 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-132));
    *out_edx = t41;
    return t40;
L_10224f43: ;
    if (eax != 0x14u) goto L_10224f78;
    t12 = xi_ld32(XI_PTR(unsigned char *, esi + 0x30u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t12));
    *out_eax = t12;
    { pnx_callee_eax = (*out_eax); t13 = (menu_abisortw_fn_10224120(XI_CAST(uint32_t *, esi), t12, &pnx_callee_eax), pnx_callee_eax); }
    t14 = xi_ld32(XI_PTR(unsigned char *, arg2 + 4u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(t13));
    { xi_st32(pnx_sp0 + (-140), (uint32_t)(t13)); xi_st32(pnx_sp0 + (-136), (uint32_t)(t14)); pnx_callee_eax = t13; *out_ecx = arg2; *out_edx = t14; t15 = (XiAtelMess_fn_10223930((pnx_sp0_src - 0x90u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t16 = (*out_edx);
    *out_ecx = t15;
    *out_edx = t16;
    t17 = FsWordCategory_do_GetCell(XI_CAST(unsigned char *, (*out_ecx)), xi_ld32(pnx_sp0 + (-140)), (*out_esi), (pnx_sp0_src - 0x90u));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-140), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0x10386204u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
    ecx = t18;
    edx = t19;
    loc_8c = t17;
    loc_90 = 0x10386204u;
    goto L_10224fa6;
L_10224f78: ;
    t20 = xi_ld32(XI_PTR(unsigned char *, esi + 0x30u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t20));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t21 = (menu_abisortw_fn_10224120(XI_CAST(uint32_t *, esi), t20, &pnx_callee_eax), pnx_callee_eax); }
    t22 = xi_ld32(XI_PTR(unsigned char *, arg2 + 4u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(t21));
    { xi_st32(pnx_sp0 + (-140), (uint32_t)(t21)); xi_st32(pnx_sp0 + (-136), (uint32_t)(t22)); pnx_callee_eax = t21; *out_ecx = t22; *out_edx = arg2; t23 = (XiAtelMess_fn_10223930((pnx_sp0_src - 0x90u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t24 = (*out_edx);
    *out_ecx = t23;
    t25 = FsWordCategory_do_GetCell(XI_CAST(unsigned char *, (*out_ecx)), xi_ld32(pnx_sp0 + (-140)), (*out_esi), (pnx_sp0_src - 0x90u));
    t26 = (*out_ecx);
    xi_st32(pnx_sp0 + (-140), (uint32_t)(t25));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0x103861f0u));
    eax = t25;
    ecx = t26;
    loc_8c = t25;
    loc_90 = 0x103861f0u;
    goto L_10224fa1;
    return 0u;
}
