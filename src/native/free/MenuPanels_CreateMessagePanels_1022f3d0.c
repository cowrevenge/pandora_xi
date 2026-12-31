/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022f3d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_CreateMessagePanels_1022f3d0.h"
#include "Allocator_Generic_10311bfb.h"
#include "KaListBox_ctor_102217c0.h"
#include "MenuPanels_LoadStringTable_1022eee0.h"
#include "MenuPanels_Reset_wrapper_102303b0.h"
#include "MenuPanels_wraps_ctor_102340c0.h"
#include "MenuPanels_wraps_ctor_a_10233c00.h"
#include "MenuPanels_wraps_ctor_b_1022f610.h"
#include "Scene_GetTableValue_1025b580.h"

uint32_t MenuPanels_CreateMessagePanels(unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;

    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x38u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x70u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x3cu);
    t1 = Allocator_Generic(0x70u, (pnx_sp0_src - 0x3cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        XI_GLOBAL(uint32_t, 0x10668eccu) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t1;
        edx = t3;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x2cu;
        t4 = (MenuPanels_wraps_ctor_b(eax, (pnx_sp0_src - 0x38u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10668eccu) = (uint32_t)(t4);
;
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x94u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x34u;
    t7 = Allocator_Generic(0x94u, (pnx_sp0_src - 0x3cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 == 0u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        XI_GLOBAL(uint32_t, 0x10668ed0u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t7;
        edx = t9;
        esi = t7;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x2cu;
        t10 = (KaListBox_ctor(esi, esi, (pnx_sp0_src - 0x38u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t11 = (*out_edx);
        *out_edx = t11;
        t12 = (MenuPanels_Reset_wrapper(esi + 0x70u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t13 = (*out_ecx);
        t14 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033c648u));
        XI_GLOBAL(uint32_t, 0x10668ed0u) = (uint32_t)(esi);
;
        eax = t12;
        ecx = t13;
        edx = t14;
    }
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x90u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x34u;
    t15 = Allocator_Generic(0x90u, (pnx_sp0_src - 0x3cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if (t15 == 0u)
    {
        eax = t15;
        ecx = t16;
        edx = t17;
        XI_GLOBAL(uint32_t, 0x10668ed4u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t15;
        edx = t17;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x2cu;
        t18 = (MenuPanels_wraps_ctor_a(eax, (pnx_sp0_src - 0x38u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t19 = (*out_ecx);
        t20 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10668ed4u) = (uint32_t)(t18);
;
        eax = t18;
        ecx = t19;
        edx = t20;
    }
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x6cu));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x34u;
    t21 = Allocator_Generic(0x6cu, (pnx_sp0_src - 0x3cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if (t21 == 0u)
    {
        ecx = t22;
        edx = t23;
        XI_GLOBAL(uint32_t, 0x10668ed8u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t21;
        edx = t23;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x2cu;
        t24 = (MenuPanels_wraps_ctor(eax, (pnx_sp0_src - 0x38u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t25 = (*out_ecx);
        t26 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10668ed8u) = (uint32_t)(t24);
;
        ecx = t25;
        edx = t26;
    }
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x40u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x41u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x42u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x43u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x44u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x45u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x46u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x47u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x48u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x58u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x59u));
    esi = 0x10668380u;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-44));
L_1022f4d7: ;
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-56), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t27 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    pnx_esp = pnx_sp0_src - 0x34u;
    t28 = Scene_GetTableValue(t27, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t29 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t28));
    *out_edx = t29;
    t30 = MenuPanels_LoadStringTable(0u, XI_CAST(unsigned char *, esi), t28, in_af, in_cf, in_df, in_ebp, in_ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if ((int32_t)(esi + 0x94u) < (int32_t)0x106689dcu)
    {
        ecx = t31;
        edx = t32;
        esi = esi + 0x94u;
        edi = edi + 4u;
        goto L_1022f4d7;
    }
    eax = t30;
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    return eax;
}
