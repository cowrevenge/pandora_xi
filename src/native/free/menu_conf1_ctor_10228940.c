/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10228940.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_conf1_ctor_10228940.h"
#include "Allocator_Generic_10311bfb.h"
#include "KaListBox_ctor_102217c0.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "cig_dat_filename_10228b10.h"

uint32_t menu_conf1_ctor(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = Allocator_Generic(0x6cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        XI_GLOBAL(uint32_t, 0x106671c0u) = (uint32_t)(0u);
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
        t4 = (KaListBox_ctor(esi, esi, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033c328u));
        XI_GLOBAL(uint32_t, 0x106671c0u) = (uint32_t)(esi);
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
        XI_GLOBAL(uint32_t, 0x106671c4u) = (uint32_t)(0u);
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
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033c2e0u));
        XI_GLOBAL(uint32_t, 0x106671c4u) = (uint32_t)(esi);
;
        eax = t10;
        ecx = t11;
        edx = t12;
    }
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t13 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (t13 == 0u)
    {
        eax = t13;
        ecx = t14;
        edx = t15;
        XI_GLOBAL(uint32_t, 0x106671c8u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t13;
        edx = t15;
        esi = t13;
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t16 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
        xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033c298u));
        XI_GLOBAL(uint32_t, 0x106671c8u) = (uint32_t)(esi);
;
        eax = t16;
        ecx = t17;
        edx = t18;
    }
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t19 = Allocator_Generic(1u, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_edx);
    if (t19 == 0u)
    {
        eax = t19;
        edx = t20;
        goto L_102289fe;
    }
    eax = t19;
    edx = t20;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t21 = cig_dat_filename(XI_CAST(unsigned char *, eax), edx, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x106671ccu) = (uint32_t)(t21);
;
    *out_edx = t22;
    return t21;
L_102289fe: ;
    XI_GLOBAL(uint32_t, 0x106671ccu) = (uint32_t)(0u);
;
    *out_edx = edx;
    return eax;
}
