/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10244aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "save_data_show_progress_menu_10244aa0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "LobbyUi_WaitForState1_1023e4d0.h"
#include "pol_viewer_api_slot_744_10310934.h"

uint32_t save_data_show_progress_menu(uint32_t pnx_entry, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
double d12;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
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
    case 0x10244abfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10244abf;
    case 0x10244ad2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10244ad2;
    case 0x10244adfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10244adf;
    case 0x10244ae9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10244ae9;
    case 0x10244af5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10244af5;
    case 0x10244b02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10244b02;
    case 0x10244b09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10244b09;
    case 0x10244b23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10244b23;
    case 0x10244b29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10244b29;
    case 0x10244b36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10244b36;
    case 0x10244b38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10244b38;
    case 0x10244b3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10244b3a;
    case 0x10244b49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10244b49;
    case 0x10244b58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10244b58;
    default: break;
    }
E_10244aa0:
    t1 = (XI_GLOBAL(uint32_t, 0x1066905cu));
    xi_st32(XI_PTR(unsigned char *, t1) + (20), (uint32_t)(0u));
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10388354u, 1u, 0u, in_edi, esi, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0x10u), 0x10388354u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_10244abf:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10388340u, 1u, 0u, in_edi, esi, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0x10u), 0x10388340u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t4;
E_10244ad2:
    ecx = arg_0x8;
    edx = (XI_GLOBAL(uint32_t, 0x10669058u)) + 0x14u;
L_10244adf: ;
E_10244adf:
    t5 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t5));
    if ((uint8_t)t5 != 0u)
    {
        eax = (eax & 0xffffff00u) | t5;
        ecx = ecx + 1u;
        edx = edx + 1u;
        goto L_10244adf;
    }
    eax = (eax & 0xffffff00u) | t5;
    ecx = ecx + 1u;
    edx = edx + 1u;
E_10244ae9:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t6 = (pol_viewer_api_slot_744(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_10244af5:
    arg_0x8 = (uint32_t)(eax);
    if ((int32_t)eax < 0)
    {
        esi = eax;
        goto L_10244b3a;
    }
    esi = eax;
L_10244b02: ;
E_10244b02:
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    LobbyUi_WaitForState1(XI_CAST(unsigned char *, (*out_ecx)), 0u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    ecx = t9;
    edx = t10;
E_10244b09:
    t11 = (XI_GLOBAL(uint32_t, 0x1066905cu));
    d12 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)(XI_GLOBAL(float, 0x10329a18u)));
    xi_stf32(XI_PTR(unsigned char *, t11) + (20), (float)((float)d12));
    if (esi == 0x64u)
    {
        eax = t11;
        goto L_10244b38;
    }
    eax = t11;
E_10244b23:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t13 = (pol_viewer_api_slot_744(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
E_10244b29:
    arg_0x8 = (uint32_t)(eax);
    if ((int32_t)eax >= 0)
    {
        esi = eax;
        goto L_10244b02;
    }
    esi = eax;
E_10244b36:
L_10244b3a: ;
E_10244b3a:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t16 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10388340u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
E_10244b49:
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10388354u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10244b58:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return esi;
L_10244b38: ;
E_10244b38:
    esi = 0u;
    goto L_10244b3a;
    return eax;
}
