/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102016e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OpenPartyMenu_102016e0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkPartyListBase_GetPartyInfo_10203120.h"

void OpenPartyMenu(uint32_t pnx_entry, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x102016edu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); goto E_102016ed;
    case 0x102016fbu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); goto E_102016fb;
    case 0x10201707u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10201707;
    case 0x1020172au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1020172a;
    case 0x10201740u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10201740;
    case 0x10201750u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10201750;
    case 0x10201757u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10201757;
    case 0x10201760u: eax = (*out_eax); edx = (*out_edx); goto E_10201760;
    case 0x1020176bu: eax = (*out_eax); edx = (*out_edx); goto E_1020176b;
    case 0x10201776u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10201776;
    case 0x1020177au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1020177a;
    case 0x1020178au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1020178a;
    case 0x10201799u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10201799;
    default: break;
    }
E_102016e0:
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u) goto L_10201799;
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_102016ed:
    if ((XI_GLOBAL(uint32_t, 0x106643a8u)) == 0u) goto L_10201799;
    ecx = (XI_GLOBAL(uint32_t, 0x106643a8u));
E_102016fb:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (YkPartyListBase_GetPartyInfo((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, t1) + (22)) == 0u)
    {
        eax = t1;
        goto L_1020172a;
    }
    eax = t1;
    edx = t3;
E_10201707:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385400u, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103853ecu, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x103853ecu, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return;
L_1020172a: ;
E_1020172a:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246672)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246672));
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        goto L_10201750;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_10201740:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103853d8u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x103853d8u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return;
L_10201750: ;
E_10201750:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) != ecx)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        goto L_10201776;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
E_10201757:
    if (edx == 0u) goto L_1020176b;
E_10201760:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103853c4u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x103853c4u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return;
L_1020176b: ;
E_1020176b:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103853d8u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x103853d8u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return;
L_10201776: ;
E_10201776:
    if (eax == 0u) goto L_1020178a;
E_1020177a:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103853b0u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x103853b0u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return;
L_1020178a: ;
E_1020178a:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1038539cu, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x1038539cu, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
L_10201799: ;
E_10201799:
    return;
}
