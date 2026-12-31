/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e0a90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_ctor_101e0a90.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "Yk_ClearEntries_101e1a00.h"
#include "menu_tskill2_fn_101e06c0_101e06c0.h"
#include "menu_tskill2_fn_101e0700_101e0700.h"
#include "menu_tskill2_fn_101e15f0_101e15f0.h"

uint32_t YkWndCombine_ctor(unsigned char *self, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (uint32_t)(uintptr_t)((NetCellFont_ClearWords((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u)), 0u));
    xi_st32(self + (0), (uint32_t)(0x10333360u));
    xi_st16(self + (14), (uint16_t)(0xffffu));
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st8(self + (12), (uint8_t)(1u));
    xi_st8(self + (20), (uint8_t)(0u));
    xi_st16(self + (32), (uint16_t)(0u));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x36u);
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x22u);
L_101e0ac8: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (-33), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, edx) + (0), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(0u));
    if ((int32_t)(uintptr_t)(eax - (uint32_t)(uintptr_t)(self) - 0x35u) < 10)
    {
        eax = eax + 1u;
        edx = edx + 2u;
        goto L_101e0ac8;
    }
    ecx = (uint32_t)(uintptr_t)(eax - (uint32_t)(uintptr_t)(self) - 0x35u);
    eax = eax + 1u;
    edx = edx + 2u;
    xi_st32(self + (0), (uint32_t)(0x10339250u));
    xi_st32(self + (76), (uint32_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x106634b0u)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0xcu;
        t1 = Allocator_Generic(0x80u, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (t1 == 0u)
        {
            eax = t1;
            ecx = t2;
            edx = t3;
            XI_GLOBAL(uint32_t, 0x106634b0u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t1;
            edx = t3;
            edi = t1;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            t4 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, edi + 4u)), 0u);
            t5 = (*out_ecx);
            t6 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, edi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, edi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0x10339208u));
            XI_GLOBAL(uint32_t, 0x106634b0u) = (uint32_t)(edi);
;
            eax = t4;
            ecx = t5;
            edx = t6;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106634b4u)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0xcu;
        t7 = Allocator_Generic(0x50u, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        if (t7 == 0u)
        {
            eax = t7;
            ecx = t8;
            edx = t9;
            XI_GLOBAL(uint32_t, 0x106634b4u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t7;
            edx = t9;
            edi = t7;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            t10 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, edi + 4u)), 0u);
            t11 = (*out_ecx);
            t12 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, edi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, edi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0x103391c0u));
            XI_GLOBAL(uint32_t, 0x106634b4u) = (uint32_t)(edi);
;
            eax = t10;
            ecx = t11;
            edx = t12;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106634d0u)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0xcu;
        t13 = Allocator_Generic(8u, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t14 = (*out_edx);
        if (t13 == 0u)
        {
            eax = t13;
            edx = t14;
            XI_GLOBAL(uint32_t, 0x106634d0u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t13;
            edx = t14;
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x10339158u));
            XI_GLOBAL(uint32_t, 0x106634d0u) = (uint32_t)(eax);
;
        }
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t15 = (uint32_t)(uintptr_t)((menu_tskill2_fn_101e06c0((uint32_t)(uintptr_t)(self)), 0u));
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = (uint32_t)(uintptr_t)((menu_tskill2_fn_101e0700((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x106634b8u)) != 0u)
    {
        eax = t17;
        edx = t19;
        goto L_101e0bd9;
    }
    ecx = t18;
    edx = t19;
    pnx_esp = pnx_sp0_src - 0xcu;
    t20 = Allocator_Generic(0x16cu, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_edx);
    if (t20 == 0u)
    {
        eax = t20;
        edx = t21;
        goto L_101e0bd3;
    }
    eax = t20;
    edx = t21;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t22 = (Yk_ClearEntries(eax), 0u);
    t23 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x106634b8u) = (uint32_t)(t22);
;
    *out_eax = (uint32_t)(uintptr_t)((menu_tskill2_fn_101e15f0((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    return (uint32_t)(uintptr_t)(self);
L_101e0bd3: ;
    XI_GLOBAL(uint32_t, 0x106634b8u) = (uint32_t)(0u);
;
L_101e0bd9: ;
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_eax = (uint32_t)(uintptr_t)((menu_tskill2_fn_101e15f0((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
