/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10229430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuEvitem_ctor_10229430.h"
#include "Allocator_Generic_10311bfb.h"
#include "KaListBox_ctor_102217c0.h"
#include "KaMenuBuffInit_10229670.h"
#include "MenuPanels_FindForIds_1021e480.h"

uint32_t KaMenuEvitem_ctor(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = Allocator_Generic(0x94u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        ecx = t2;
        edx = t3;
        XI_GLOBAL(uint32_t, 0x106671d4u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t1;
        edx = t3;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t4 = (KaMenuBuffInit(eax, esi, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106671d4u) = (uint32_t)(t4);
;
        ecx = t5;
        edx = t6;
    }
    pnx_esp = pnx_sp0_src - 0x0u;
    t7 = Allocator_Generic(0x174u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 == 0u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        XI_GLOBAL(uint32_t, 0x106671d8u) = (uint32_t)(0u);
;
    }
    else
    {
        edx = t9;
        esi = t7;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t10 = (KaListBox_ctor(esi, esi, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033c3b0u));
        XI_GLOBAL(uint32_t, 0x106671d8u) = (uint32_t)(esi);
;
        eax = t10;
        ecx = t11;
        edx = t12;
    }
    pnx_esp = pnx_sp0_src - 0x4u;
    t13 = MenuPanels_FindForIds(XI_CAST(unsigned char *, (*out_ecx)), 0x103862c4u, 0x106671d0u, 0x51u, 0u, eax, 0u, (*out_edx), (pnx_esp - 0x10u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return (uint32_t)(eax);
}
