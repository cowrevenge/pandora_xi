/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102375a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwRaceMenu_DispRace_102375a0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void CIwRaceMenu_DispRace(uint32_t *param_1, uint32_t param_2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_esi = in_esi;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edx = in_edx;
    t1 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103880b4u, reg_esi, (pnx_sp0_src - 0x10u), out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    t3 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103880a0u, reg_esi, (pnx_sp0_src - 0x10u), out_edx);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_eax = eax;
    *out_edx = edx;
    t5 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1038808cu, reg_esi, (pnx_sp0_src - 0x10u), out_edx);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    *out_eax = eax;
    *out_edx = edx;
    t7 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10388078u, reg_esi, (pnx_sp0_src - 0x10u), out_edx);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    *out_eax = eax;
    *out_edx = edx;
    t9 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10388064u, reg_esi, (pnx_sp0_src - 0x10u), out_edx);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    *out_eax = eax;
    *out_edx = edx;
    t11 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10388050u, reg_esi, (pnx_sp0_src - 0x10u), out_edx);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
    *out_eax = eax;
    *out_edx = edx;
    t13 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1038803cu, reg_esi, (pnx_sp0_src - 0x10u), out_edx);
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
    *out_eax = eax;
    *out_edx = edx;
    t15 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10388028u, reg_esi, (pnx_sp0_src - 0x10u), out_edx);
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
    if (param_2 > 7u) goto L_10237700;
    switch (param_2)
    {
    case 0: goto L_10237630;
    case 1: goto L_1023764b;
    case 2: goto L_10237666;
    case 3: goto L_10237681;
    case 4: goto L_1023769c;
    case 5: goto L_102376b7;
    case 6: goto L_102376d2;
    case 7: goto L_102376ed;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_10237630: ;
    { pnx_callee_eax = (*out_eax); CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, (*out_edi), reg_esi, in_zf, reg_ebx, (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), 0x103880b4u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x1cu), (uint32_t)(param_2));
    reg_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1023764b: ;
    { pnx_callee_eax = (*out_eax); CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, (*out_edi), reg_esi, in_zf, reg_ebx, (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), 0x103880a0u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x1cu), (uint32_t)(param_2));
    reg_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10237666: ;
    { pnx_callee_eax = (*out_eax); CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, (*out_edi), reg_esi, in_zf, reg_ebx, (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), 0x1038808cu, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x1cu), (uint32_t)(param_2));
    reg_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10237681: ;
    { pnx_callee_eax = (*out_eax); CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, (*out_edi), reg_esi, in_zf, reg_ebx, (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), 0x10388078u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x1cu), (uint32_t)(param_2));
    reg_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1023769c: ;
    { pnx_callee_eax = (*out_eax); CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, (*out_edi), reg_esi, in_zf, reg_ebx, (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), 0x10388064u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x1cu), (uint32_t)(param_2));
    reg_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102376b7: ;
    { pnx_callee_eax = (*out_eax); CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, (*out_edi), reg_esi, in_zf, reg_ebx, (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), 0x10388050u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x1cu), (uint32_t)(param_2));
    reg_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102376d2: ;
    { pnx_callee_eax = (*out_eax); CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, (*out_edi), reg_esi, in_zf, reg_ebx, (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), 0x1038803cu, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x1cu), (uint32_t)(param_2));
    reg_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102376ed: ;
    { pnx_callee_eax = (*out_eax); CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, (*out_edi), reg_esi, in_zf, reg_ebx, (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), 0x10388028u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
L_10237700: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x1cu), (uint32_t)(param_2));
    reg_esi = in_esi;
    *out_edi = in_edi;
    return;
}
