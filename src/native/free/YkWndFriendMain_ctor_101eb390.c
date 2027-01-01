/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101eb390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndFriendMain_ctor_101eb390.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "YkWndFriendMenuMess_ctor_101eb7e0.h"
#include "Yk_InitBase_101f67c0.h"

uint32_t YkWndFriendMain_ctor(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edi = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    Yk_InitBase(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, (*out_edx), (pnx_sp0_src - 0x18u), out_ecx, out_edx);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x10339d78u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa4u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa8u), (uint8_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x10663688u)) != 0u)
    {
        ecx = t1;
        edx = t2;
    }
    else
    {
        ecx = t1;
        edx = t2;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t3 = Allocator_Generic(0x60u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (t3 == 0u)
        {
            ecx = t4;
            edx = t5;
            XI_GLOBAL(uint32_t, 0x10663688u) = (uint32_t)(0u);
        }
        else
        {
            eax = t3;
            edx = t5;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); pnx_callee_esi = reg_esi; t6 = (YkWndFriendMenuMess_ctor(XI_CAST(uint32_t *, eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
            t7 = (*out_ecx);
            t8 = (*out_edx);
            XI_GLOBAL(uint32_t, 0x10663688u) = (uint32_t)(t6);
            ecx = t7;
            edx = t8;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x1066368cu)) == 0u)
    {
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t9 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
        t10 = (*out_ecx);
        t11 = (*out_edx);
        if (t9 == 0u)
        {
            ecx = t10;
            edx = t11;
            XI_GLOBAL(uint32_t, 0x1066368cu) = (uint32_t)(0u);
        }
        else
        {
            eax = t9;
            edx = t11;
            esi = t9;
            *out_edx = edx;
            NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u));
            t12 = (*out_ecx);
            t13 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi + 0xeu), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi + 0xcu), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x10339d30u));
            XI_GLOBAL(uint32_t, 0x1066368cu) = (uint32_t)(esi);
            ecx = t12;
            edx = t13;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10663690u)) == 0u)
    {
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t14 = Allocator_Generic(0x1cu, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
        t15 = (*out_ecx);
        t16 = (*out_edx);
        if (t14 == 0u)
        {
            ecx = t15;
            edx = t16;
            XI_GLOBAL(uint32_t, 0x10663690u) = (uint32_t)(0u);
        }
        else
        {
            eax = t14;
            edx = t16;
            esi = t14;
            *out_edx = edx;
            NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u));
            t17 = (*out_ecx);
            t18 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi + 0xeu), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi + 0xcu), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x10339ce8u));
            XI_GLOBAL(uint32_t, 0x10663690u) = (uint32_t)(esi);
            ecx = t17;
            edx = t18;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10663694u)) != 0u) goto L_101eb4ae;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t19 = Allocator_Generic(0x1cu, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
    t20 = (*out_edx);
    if (t19 == 0u) goto L_101eb4a8;
    eax = t19;
    edx = t20;
    esi = t19;
    NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u));
    xi_st16(XI_PTR(unsigned char *, esi + 0xeu), (uint16_t)(0xffffu));
    xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, esi + 0xcu), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x10339ca0u));
    XI_GLOBAL(uint32_t, 0x10663694u) = (uint32_t)(esi);
    *out_edi = in_edi;
    return (uint32_t)(uintptr_t)(self);
L_101eb4a8: ;
    XI_GLOBAL(uint32_t, 0x10663694u) = (uint32_t)(0u);
L_101eb4ae: ;
    *out_edi = in_edi;
    return (uint32_t)(uintptr_t)(self);
}
