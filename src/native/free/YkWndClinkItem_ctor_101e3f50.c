/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e3f50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkItem_ctor_101e3f50.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "YkWndClinkItemMenuEq_ctor_101e5ba0.h"
#include "YkWndClinkItem_wraps_ClearWords_101e5750.h"
#include "YkWndClinkItem_wraps_ClearWords_a_101e48f0.h"
#include "YkWndClinkName_ctor_101e51b0.h"
#include "Yk_InitBase_101f67c0.h"

uint32_t YkWndClinkItem_ctor(unsigned char *self, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_esi = in_esi;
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
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edi = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    Yk_InitBase(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, (*out_edx), (pnx_sp0_src - 0x14u), out_ecx, out_edx);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x103394c0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x65u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u), (uint8_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x1066352cu)) != 0u)
    {
        ecx = t1;
        edx = t2;
    }
    else
    {
        ecx = t1;
        edx = t2;
        *out_ecx = ecx;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp)); pnx_callee_eax = reg_eax; t3 = Allocator_Generic(0x1cu, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (t3 == 0u)
        {
            ecx = t4;
            edx = t5;
            XI_GLOBAL(uint32_t, 0x1066352cu) = (uint32_t)(0u);
        }
        else
        {
            eax = t3;
            edx = t5;
            *out_edx = edx;
            { pnx_callee_eax = reg_eax; pnx_callee_esi = reg_esi; t6 = (YkWndClinkItem_wraps_ClearWords(eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
            t7 = (*out_ecx);
            t8 = (*out_edx);
            XI_GLOBAL(uint32_t, 0x1066352cu) = (uint32_t)(t6);
            ecx = t7;
            edx = t8;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10663528u)) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp)); pnx_callee_eax = reg_eax; t9 = Allocator_Generic(0x48u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
        t10 = (*out_ecx);
        t11 = (*out_edx);
        if (t9 == 0u)
        {
            ecx = t10;
            edx = t11;
            XI_GLOBAL(uint32_t, 0x10663528u) = (uint32_t)(0u);
        }
        else
        {
            eax = t9;
            edx = t11;
            *out_edx = edx;
            t12 = (YkWndClinkName_ctor(eax, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            t13 = (*out_ecx);
            t14 = (*out_edx);
            XI_GLOBAL(uint32_t, 0x10663528u) = (uint32_t)(t12);
            ecx = t13;
            edx = t14;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10663530u)) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); pnx_callee_eax = reg_eax; t15 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
        t16 = (*out_ecx);
        t17 = (*out_edx);
        if (t15 == 0u)
        {
            ecx = t16;
            edx = t17;
            XI_GLOBAL(uint32_t, 0x10663530u) = (uint32_t)(0u);
        }
        else
        {
            eax = t15;
            edx = t17;
            esi = t15;
            *out_edx = edx;
            NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u));
            t18 = (*out_ecx);
            t19 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi + 0xeu), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi + 0xcu), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x10339478u));
            XI_GLOBAL(uint32_t, 0x10663530u) = (uint32_t)(esi);
            ecx = t18;
            edx = t19;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10663534u)) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); pnx_callee_eax = reg_eax; t20 = Allocator_Generic(0x28u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
        t21 = (*out_ecx);
        t22 = (*out_edx);
        if (t20 == 0u)
        {
            ecx = t21;
            edx = t22;
            XI_GLOBAL(uint32_t, 0x10663534u) = (uint32_t)(0u);
        }
        else
        {
            edx = t22;
            esi = t20;
            *out_edx = edx;
            (YkWndClinkItemMenuEq_ctor(esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            t23 = (*out_ecx);
            t24 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x10339430u));
            xi_st16(XI_PTR(unsigned char *, esi + 0x14u), (uint16_t)(2u));
            xi_st8(XI_PTR(unsigned char *, esi + 0x24u), (uint8_t)(1u));
            XI_GLOBAL(uint32_t, 0x10663534u) = (uint32_t)(esi);
            ecx = t23;
            edx = t24;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10663538u)) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); pnx_callee_eax = reg_eax; t25 = Allocator_Generic(0x28u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
        t26 = (*out_ecx);
        t27 = (*out_edx);
        if (t25 == 0u)
        {
            ecx = t26;
            edx = t27;
            XI_GLOBAL(uint32_t, 0x10663538u) = (uint32_t)(0u);
        }
        else
        {
            edx = t27;
            esi = t25;
            *out_edx = edx;
            (YkWndClinkItemMenuEq_ctor(esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            t28 = (*out_ecx);
            t29 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x103393e8u));
            xi_st16(XI_PTR(unsigned char *, esi + 0x14u), (uint16_t)(2u));
            xi_st8(XI_PTR(unsigned char *, esi + 0x24u), (uint8_t)(1u));
            XI_GLOBAL(uint32_t, 0x10663538u) = (uint32_t)(esi);
            ecx = t28;
            edx = t29;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x1066353cu)) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); pnx_callee_eax = reg_eax; t30 = Allocator_Generic(0x28u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
        t31 = (*out_ecx);
        t32 = (*out_edx);
        if (t30 == 0u)
        {
            ecx = t31;
            edx = t32;
            XI_GLOBAL(uint32_t, 0x1066353cu) = (uint32_t)(0u);
        }
        else
        {
            edx = t32;
            esi = t30;
            *out_edx = edx;
            (YkWndClinkItemMenuEq_ctor(esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            t33 = (*out_ecx);
            t34 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x103393a0u));
            xi_st16(XI_PTR(unsigned char *, esi + 0x14u), (uint16_t)(2u));
            XI_GLOBAL(uint32_t, 0x1066353cu) = (uint32_t)(esi);
            ecx = t33;
            edx = t34;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10663540u)) == 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); pnx_callee_eax = reg_eax; t35 = Allocator_Generic(0x2cu, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
        t36 = (*out_ecx);
        t37 = (*out_edx);
        if (t35 == 0u)
        {
            ecx = t36;
            edx = t37;
            XI_GLOBAL(uint32_t, 0x10663540u) = (uint32_t)(0u);
        }
        else
        {
            edx = t37;
            esi = t35;
            *out_edx = edx;
            (YkWndClinkItemMenuEq_ctor(esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            t38 = (*out_ecx);
            t39 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x10339358u));
            xi_st16(XI_PTR(unsigned char *, esi + 0x14u), (uint16_t)(1u));
            XI_GLOBAL(uint32_t, 0x10663540u) = (uint32_t)(esi);
            ecx = t38;
            edx = t39;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10663554u)) != 0u) goto L_101e4135;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp)); pnx_callee_eax = reg_eax; t40 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t41 = (*out_edx);
    if (t40 == 0u) goto L_101e412f;
    eax = t40;
    edx = t41;
    { pnx_callee_eax = reg_eax; t42 = (YkWndClinkItem_wraps_ClearWords_a(eax, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    XI_GLOBAL(uint32_t, 0x10663554u) = (uint32_t)(t42);
    *out_edi = in_edi;
    return (uint32_t)(uintptr_t)(self);
L_101e412f: ;
    XI_GLOBAL(uint32_t, 0x10663554u) = (uint32_t)(0u);
L_101e4135: ;
    *out_edi = in_edi;
    return (uint32_t)(uintptr_t)(self);
}
