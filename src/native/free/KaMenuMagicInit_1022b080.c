/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022b080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMagicInit_1022b080.h"
#include "Allocator_Generic_10311bfb.h"
#include "KaMagicData_ctor_1022bfb0.h"
#include "KaMagicIndex_ctor_1022bd50.h"
#include "KaMenuMagicSel_ctor_1022c350.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "menu_miss00_fn_1022b260_1022b260.h"

void KaMenuMagicInit(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;

    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = Allocator_Generic(0x14u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        XI_GLOBAL(uint32_t, 0x10667a68u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t1;
        edx = t3;
        esi = t1;
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t4 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
        xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033c4c8u));
        XI_GLOBAL(uint32_t, 0x10667a68u) = (uint32_t)(esi);
;
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t7 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 == 0u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        XI_GLOBAL(uint32_t, 0x10667a6cu) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t7;
        edx = t9;
        esi = t7;
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t10 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
        xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033c4c8u));
        XI_GLOBAL(uint32_t, 0x10667a6cu) = (uint32_t)(esi);
;
        eax = t10;
        ecx = t11;
        edx = t12;
    }
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t13 = Allocator_Generic(0xc4u, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (t13 == 0u)
    {
        eax = t13;
        ecx = t14;
        edx = t15;
        XI_GLOBAL(uint32_t, 0x10667a70u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t13;
        edx = t15;
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t16 = (KaMenuMagicSel_ctor(eax, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10667a70u) = (uint32_t)(t16);
;
        eax = t16;
        ecx = t17;
        edx = t18;
    }
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t19 = Allocator_Generic(0x884u, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if (t19 == 0u)
    {
        eax = t19;
        ecx = t20;
        edx = t21;
        XI_GLOBAL(uint32_t, 0x10667a7cu) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t19;
        edx = t21;
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t22 = KaMagicData_ctor(XI_CAST(unsigned char *, eax), edx, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t23 = (*out_ecx);
        t24 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10667a7cu) = (uint32_t)(t22);
;
        eax = t22;
        ecx = t23;
        edx = t24;
    }
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t25 = Allocator_Generic(0x38u, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t26 = (*out_ecx);
    t27 = (*out_edx);
    if (t25 == 0u)
    {
        eax = t25;
        ecx = t26;
        edx = t27;
        goto L_1022b161;
    }
    eax = t25;
    edx = t27;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t28 = KaMagicIndex_ctor(XI_CAST(unsigned char *, eax), edx, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10667a80u) = (uint32_t)(t28);
;
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_edx = t30;
    menu_miss00_fn_1022b260(); return;
L_1022b161: ;
    XI_GLOBAL(uint32_t, 0x10667a80u) = (uint32_t)(0u);
;
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_edx = edx;
    menu_miss00_fn_1022b260(); return;
}
