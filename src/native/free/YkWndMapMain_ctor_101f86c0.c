/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f86c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_ctor_101f86c0.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "YkWndImage_ctor_101ee230.h"
#include "YkWndMap3_ctor_101fc2c0.h"
#include "YkWndMapMain_init_fields_101fcbc0.h"
#include "YkWndTrack_ctor_101fb710.h"
#include "Yk_ResetSlots_101f92b0.h"

uint32_t YkWndMapMain_ctor(unsigned char *self, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edx = in_edx;
    t1 = YkWndImage_ctor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, 0x3f800000u, 0u, 0u, (pnx_sp0_src - 0x28u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t2 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x1033a8b8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xfcu), (uint32_t)(0xffffffffu));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa44u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6c4u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6c8u), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x108u), (uint16_t)(0xffffu));
    XI_GLOBAL(uint8_t, 0x106637a8u) = (uint8_t)(0u);
    XI_GLOBAL(uint8_t, 0x106637a9u) = (uint8_t)(0u);
    *out_edx = t2;
    Yk_ResetSlots(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)));
    t3 = (*out_edx);
    edi = (uint32_t)(uintptr_t)(self) + 0x174u;
    eax = 0u;
    ecx = 0x140u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if ((XI_GLOBAL(uint32_t, 0x10663884u)) != 0u)
    {
        edx = t3;
    }
    else
    {
        edx = t3;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t4 = Allocator_Generic(0x20u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if (t4 == 0u)
        {
            ecx = t5;
            edx = t6;
            XI_GLOBAL(uint32_t, 0x10663884u) = (uint32_t)(0u);
        }
        else
        {
            eax = t4;
            edx = t6;
            edi = t4;
            *out_edx = edx;
            NetCellFont_ClearWords(XI_CAST(uint32_t *, edi + 4u));
            t7 = (*out_ecx);
            t8 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, edi + 0xeu), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, edi + 0xcu), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(0x1033a870u));
            XI_GLOBAL(uint32_t, 0x10663884u) = (uint32_t)(edi);
            ecx = t7;
            edx = t8;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x1066388cu)) == 0u)
    {
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t9 = Allocator_Generic(0x4cu, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
        t10 = (*out_ecx);
        t11 = (*out_edx);
        if (t9 == 0u)
        {
            ecx = t10;
            edx = t11;
            XI_GLOBAL(uint32_t, 0x1066388cu) = (uint32_t)(0u);
        }
        else
        {
            eax = t9;
            edx = t11;
            edi = t9;
            *out_edx = edx;
            NetCellFont_ClearWords(XI_CAST(uint32_t *, edi + 4u));
            t12 = (*out_ecx);
            t13 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, edi + 0xeu), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, edi + 0xcu), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(0x1033a828u));
            xi_st32(XI_PTR(unsigned char *, edi + 0x38u), (uint32_t)(0u));
            XI_GLOBAL(uint32_t, 0x1066388cu) = (uint32_t)(edi);
            ecx = t12;
            edx = t13;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10663890u)) == 0u)
    {
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t14 = Allocator_Generic(0x20u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
        t15 = (*out_ecx);
        t16 = (*out_edx);
        if (t14 == 0u)
        {
            ecx = t15;
            edx = t16;
            XI_GLOBAL(uint32_t, 0x10663890u) = (uint32_t)(0u);
        }
        else
        {
            eax = t14;
            edx = t16;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t17 = (YkWndMap3_ctor(eax, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t18 = (*out_ecx);
            t19 = (*out_edx);
            XI_GLOBAL(uint32_t, 0x10663890u) = (uint32_t)(t17);
            ecx = t18;
            edx = t19;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10663894u)) == 0u)
    {
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t20 = Allocator_Generic(0x78u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
        t21 = (*out_ecx);
        t22 = (*out_edx);
        if (t20 == 0u)
        {
            ecx = t21;
            edx = t22;
            XI_GLOBAL(uint32_t, 0x10663894u) = (uint32_t)(0u);
        }
        else
        {
            eax = t20;
            edx = t22;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); pnx_callee_esi = reg_esi; t23 = (YkWndTrack_ctor(eax, reg_edi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
            t24 = (*out_ecx);
            t25 = (*out_edx);
            XI_GLOBAL(uint32_t, 0x10663894u) = (uint32_t)(t23);
            ecx = t24;
            edx = t25;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10663898u)) == 0u)
    {
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t26 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
        t27 = (*out_ecx);
        t28 = (*out_edx);
        if (t26 == 0u)
        {
            ecx = t27;
            edx = t28;
            XI_GLOBAL(uint32_t, 0x10663898u) = (uint32_t)(0u);
        }
        else
        {
            eax = t26;
            edx = t28;
            edi = t26;
            *out_edx = edx;
            NetCellFont_ClearWords(XI_CAST(uint32_t *, edi + 4u));
            t29 = (*out_ecx);
            t30 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, edi + 0xeu), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, edi + 0xcu), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(0x1033a7e0u));
            XI_GLOBAL(uint32_t, 0x10663898u) = (uint32_t)(edi);
            ecx = t29;
            edx = t30;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x1066389cu)) != 0u) goto L_101f8863;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t31 = Allocator_Generic(0x70u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
    t32 = (*out_edx);
    if (t31 == 0u) goto L_101f885d;
    eax = t31;
    edx = t32;
    { pnx_callee_eax = (*out_eax); t33 = (YkWndMapMain_init_fields(eax, reg_edi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    XI_GLOBAL(uint32_t, 0x1066389cu) = (uint32_t)(t33);
    return (uint32_t)(uintptr_t)(self);
L_101f885d: ;
    XI_GLOBAL(uint32_t, 0x1066389cu) = (uint32_t)(0u);
L_101f8863: ;
    return (uint32_t)(uintptr_t)(self);
}
