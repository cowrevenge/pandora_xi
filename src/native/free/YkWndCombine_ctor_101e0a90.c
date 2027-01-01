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
    uint32_t pnx_callee_eax = 0u;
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

    NetCellFont_ClearWords(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x10333360u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeu), (uint16_t)(0xffffu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint16_t)(0u));
    eax = (uint32_t)(uintptr_t)(self) + 0x36u;
    edx = (uint32_t)(uintptr_t)(self) + 0x22u;
L_101e0ac8: ;
    xi_st8(XI_PTR(unsigned char *, eax - 0x21u), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, edx), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)(0u));
    if ((int32_t)(eax - (uint32_t)(uintptr_t)(self) - 0x35u) < 10)
    {
        eax = eax + 1u;
        edx = edx + 2u;
        goto L_101e0ac8;
    }
    ecx = eax - (uint32_t)(uintptr_t)(self) - 0x35u;
    eax = eax + 1u;
    edx = edx + 2u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x10339250u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu), (uint32_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x106634b0u)) == 0u)
    {
        { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t1 = Allocator_Generic(0x80u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (t1 == 0u)
        {
            eax = t1;
            ecx = t2;
            edx = t3;
            XI_GLOBAL(uint32_t, 0x106634b0u) = (uint32_t)(0u);
        }
        else
        {
            eax = t1;
            edx = t3;
            edi = t1;
            *out_eax = eax;
            *out_edx = edx;
            t4 = NetCellFont_ClearWords(XI_CAST(uint32_t *, edi + 4u));
            t5 = (*out_ecx);
            t6 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, edi + 0xeu), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, edi + 0xcu), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(0x10339208u));
            XI_GLOBAL(uint32_t, 0x106634b0u) = (uint32_t)(edi);
            eax = t4;
            ecx = t5;
            edx = t6;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106634b4u)) == 0u)
    {
        { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t7 = Allocator_Generic(0x50u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
        t8 = (*out_ecx);
        t9 = (*out_edx);
        if (t7 == 0u)
        {
            eax = t7;
            ecx = t8;
            edx = t9;
            XI_GLOBAL(uint32_t, 0x106634b4u) = (uint32_t)(0u);
        }
        else
        {
            eax = t7;
            edx = t9;
            edi = t7;
            *out_eax = eax;
            *out_edx = edx;
            t10 = NetCellFont_ClearWords(XI_CAST(uint32_t *, edi + 4u));
            t11 = (*out_ecx);
            t12 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, edi + 0xeu), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, edi + 0xcu), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(0x103391c0u));
            XI_GLOBAL(uint32_t, 0x106634b4u) = (uint32_t)(edi);
            eax = t10;
            ecx = t11;
            edx = t12;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106634d0u)) == 0u)
    {
        { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t13 = Allocator_Generic(8u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
        t14 = (*out_edx);
        if (t13 == 0u)
        {
            eax = t13;
            edx = t14;
            XI_GLOBAL(uint32_t, 0x106634d0u) = (uint32_t)(0u);
        }
        else
        {
            eax = t13;
            edx = t14;
            xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(0x10339158u));
            XI_GLOBAL(uint32_t, 0x106634d0u) = (uint32_t)(eax);
        }
    }
    *out_eax = eax;
    *out_edx = edx;
    t15 = menu_tskill2_fn_101e06c0((uint32_t)(uintptr_t)(self));
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = menu_tskill2_fn_101e0700(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)));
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
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t20 = Allocator_Generic(0x16cu, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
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
    t22 = Yk_ClearEntries(eax);
    t23 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x106634b8u) = (uint32_t)(t22);
    menu_tskill2_fn_101e15f0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), (*out_eax));
    return (uint32_t)(uintptr_t)(self);
L_101e0bd3: ;
    XI_GLOBAL(uint32_t, 0x106634b8u) = (uint32_t)(0u);
L_101e0bd9: ;
    menu_tskill2_fn_101e15f0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), (*out_eax));
    return (uint32_t)(uintptr_t)(self);
}
