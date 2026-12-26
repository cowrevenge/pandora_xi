/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101984f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextColorConfigMenu_OnKeyDown_101984f0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect_10118e90.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

void FsTextColorConfigMenu_OnKeyDown(uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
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
    if ((uint16_t)arg1 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_10198600;
    }
    if ((uint32_t)(int16_t)arg2 - 1u > 4u)
    {
        eax = (uint32_t)(int16_t)arg2 - 1u;
        edx = in_edx;
        goto L_10198600;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10198604u + (uint32_t)(int16_t)arg2 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x10198512u: goto L_10198512;
    case 0x1019853au: goto L_1019853a;
    case 0x10198562u: goto L_10198562;
    case 0x10198584u: goto L_10198584;
    case 0x101985cdu: goto L_101985cd;
    default: XI_TRAP(0x1019850bu, "switch");
    }
    return;
L_10198512: ;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662730u))) + (20), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662734u))) + (28), (uint32_t)(0u));
    t9 = (XI_GLOBAL(uint32_t, 0x10662738u));
    xi_st32(XI_PTR(unsigned char *, t9) + (24), (uint32_t)(0u));
    edx = t9;
L_101985a4: ;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037a76cu, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x1037a76cu, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037a758u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x1037a758u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = (*out_edx);
    *out_edx = t12;
    return;
L_1019853a: ;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662730u))) + (20), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662734u))) + (28), (uint32_t)(1u));
    t8 = (XI_GLOBAL(uint32_t, 0x10662738u));
    xi_st32(XI_PTR(unsigned char *, t8) + (24), (uint32_t)(1u));
    edx = t8;
    goto L_101985a4;
L_10198562: ;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662730u))) + (20), (uint32_t)(2u));
    t7 = (XI_GLOBAL(uint32_t, 0x10662734u));
    xi_st32(XI_PTR(unsigned char *, t7) + (28), (uint32_t)(2u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662738u))) + (24), (uint32_t)(2u));
    edx = t7;
    goto L_101985a4;
L_10198584: ;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662730u))) + (20), (uint32_t)(3u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662734u))) + (28), (uint32_t)(3u));
    t6 = (XI_GLOBAL(uint32_t, 0x10662738u));
    xi_st32(XI_PTR(unsigned char *, t6) + (24), (uint32_t)(3u));
    edx = t6;
    goto L_101985a4;
L_101985cd: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037a744u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x1037a744u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    t3 = (XI_GLOBAL(uint32_t, 0x1066273cu));
    xi_st32(XI_PTR(unsigned char *, t3) + (20), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066273cu))) + (8)) == 0u)
    {
        eax = t3;
        edx = t2;
    }
    else
    {
        eax = t3;
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066273cu))) + (8));
        edx = t2;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t4 = (CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect(0u, XI_CAST(struct CTkMenuCtrlData *, ecx), 2u, in_af, in_cf, in_df, eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
L_10198600: ;
    *out_edx = edx;
    return;
}
