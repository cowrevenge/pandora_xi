/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10227750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_CreateAndLoadEntries_10227750.h"
#include "Allocator_Generic_10311bfb.h"
#include "MenuPanels_ConstructAllocEntries_102271b0.h"
#include "MenuPanels_ConstructBuffersAt8_10228200.h"
#include "MenuPanels_LoadNamedEntries_102271d0.h"
#include "MenuPanels_wraps_ctor_c_102278b0.h"

uint32_t MenuPanels_CreateAndLoadEntries(uint32_t pnx_entry, unsigned char *self, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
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
    case 0x1022775au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1022775a;
    case 0x10227761u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10227761;
    case 0x10227768u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10227768;
    case 0x1022776fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1022776f;
    case 0x10227779u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10227779;
    case 0x10227783u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10227783;
    case 0x1022778au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1022778a;
    case 0x10227791u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10227791;
    case 0x10227798u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10227798;
    case 0x102277a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102277a2;
    case 0x102277a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102277a9;
    case 0x102277b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102277b0;
    case 0x102277b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102277b7;
    case 0x102277c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102277c3;
    default: break;
    }
E_10227750:
    t1 = Allocator_Generic(0x378u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1022775a:
    if (eax == 0u)
    {
E_1022776f:
        XI_GLOBAL(uint32_t, 0x106671b8u) = (uint32_t)(0u);
;
    }
    else
    {
E_10227761:
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t4 = (MenuPanels_wraps_ctor_c(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
E_10227768:
        XI_GLOBAL(uint32_t, 0x106671b8u) = (uint32_t)(eax);
;
    }
E_10227779:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x0u;
    t7 = Allocator_Generic(0x27cu, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_10227783:
    if (eax == 0u)
    {
E_10227798:
        XI_GLOBAL(uint32_t, 0x106671bcu) = (uint32_t)(0u);
;
    }
    else
    {
E_1022778a:
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t10 = MenuPanels_ConstructBuffersAt8(XI_CAST(unsigned char *, eax), 0u, eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
E_10227791:
        XI_GLOBAL(uint32_t, 0x106671bcu) = (uint32_t)(eax);
;
    }
E_102277a2:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x0u;
    t13 = Allocator_Generic(0x20u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_102277a9:
    if (eax == 0u) goto L_102277c3;
E_102277b0:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t15 = (MenuPanels_ConstructAllocEntries(eax, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
E_102277b7:
    XI_GLOBAL(uint32_t, 0x106671b4u) = (uint32_t)(eax);
;
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_edx = edx;
    return MenuPanels_LoadNamedEntries(0u, XI_CAST(unsigned char *, eax), in_cf, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);        
L_102277c3: ;
E_102277c3:
    XI_GLOBAL(uint32_t, 0x106671b4u) = (uint32_t)(0u);
;
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_edx = edx;
    return MenuPanels_LoadNamedEntries(0u, XI_CAST(unsigned char *, 0u), in_cf, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);        
}
