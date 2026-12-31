/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10144d60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMyRoom_ctor_10144d60.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMyRoom_fn_10144f40_10144f40.h"
#include "NetCellFont_ClearWords_10126320.h"

uint32_t CTkMyRoom_ctor(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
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
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (uint32_t)(uintptr_t)((NetCellFont_ClearWords((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u)), 0u));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st16(self + (14), (uint16_t)(0xffffu));
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st8(self + (12), (uint8_t)(1u));
    xi_st32(self + (0), (uint32_t)(0x10334470u));
    xi_st32(self + (24), (uint32_t)(0u));
    xi_st8(self + (22), (uint8_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x105782bcu)) != 0u)
    {
        ecx = t1;
        edx = t2;
    }
    else
    {
        ecx = t1;
        edx = t2;
        pnx_esp = pnx_sp0_src - 0x10u;
        t3 = Allocator_Generic(0x18u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (t3 == 0u)
        {
            ecx = t4;
            edx = t5;
            XI_GLOBAL(uint32_t, 0x105782bcu) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t3;
            edx = t5;
            esi = t3;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            *out_eax = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t6 = (*out_ecx);
            t7 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10334428u));
            XI_GLOBAL(uint32_t, 0x105782bcu) = (uint32_t)(esi);
;
            ecx = t6;
            edx = t7;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x105782c0u)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        t8 = Allocator_Generic(0x38u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        if (t8 == 0u)
        {
            ecx = t9;
            edx = t10;
            XI_GLOBAL(uint32_t, 0x105782c0u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t8;
            edx = t10;
            esi = t8;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            *out_eax = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t11 = (*out_ecx);
            t12 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x103343e0u));
            xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (53), (uint8_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (52), (uint8_t)(0u));
            XI_GLOBAL(uint32_t, 0x105782c0u) = (uint32_t)(esi);
;
            ecx = t11;
            edx = t12;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x105782c4u)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        t13 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t14 = (*out_ecx);
        t15 = (*out_edx);
        if (t13 == 0u)
        {
            ecx = t14;
            edx = t15;
            XI_GLOBAL(uint32_t, 0x105782c4u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t13;
            edx = t15;
            esi = t13;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            *out_eax = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t16 = (*out_ecx);
            t17 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10334398u));
            XI_GLOBAL(uint32_t, 0x105782c4u) = (uint32_t)(esi);
;
            ecx = t16;
            edx = t17;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x105782b8u)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        t18 = Allocator_Generic(0x2cu, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t19 = (*out_ecx);
        t20 = (*out_edx);
        if (t18 == 0u)
        {
            ecx = t19;
            edx = t20;
            XI_GLOBAL(uint32_t, 0x105782b8u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t18;
            edx = t20;
            esi = t18;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            *out_eax = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t21 = (*out_ecx);
            t22 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10334350u));
            XI_GLOBAL(uint32_t, 0x105782b8u) = (uint32_t)(esi);
;
            ecx = t21;
            edx = t22;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x105782c8u)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        t23 = Allocator_Generic(0x18u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t24 = (*out_ecx);
        t25 = (*out_edx);
        if (t23 == 0u)
        {
            ecx = t24;
            edx = t25;
            XI_GLOBAL(uint32_t, 0x105782c8u) = (uint32_t)(0u);
;
        }
        else
        {
            eax = t23;
            edx = t25;
            esi = t23;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            *out_eax = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
            t26 = (*out_ecx);
            t27 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10334308u));
            XI_GLOBAL(uint32_t, 0x105782c8u) = (uint32_t)(esi);
;
            ecx = t26;
            edx = t27;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x105782ccu)) == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        t28 = Allocator_Generic(0x18u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t29 = (*out_ecx);
        t30 = (*out_edx);
        if (t28 == 0u)
        {
            ecx = t29;
            edx = t30;
            XI_GLOBAL(uint32_t, 0x105782ccu) = (uint32_t)(0u);
;
        }
        else
        {
            edx = t30;
            esi = t28;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            *out_eax = (CTkMyRoom_fn_10144f40(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t31 = (*out_ecx);
            t32 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x103342c0u));
            XI_GLOBAL(uint32_t, 0x105782ccu) = (uint32_t)(esi);
;
            ecx = t31;
            edx = t32;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x105782d0u)) != 0u) goto L_10144f39;
    pnx_esp = pnx_sp0_src - 0x10u;
    t33 = Allocator_Generic(0x18u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t34 = (*out_edx);
    if (t33 == 0u) goto L_10144f33;
    edx = t34;
    esi = t33;
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_eax = (CTkMyRoom_fn_10144f40(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x103342c0u));
    XI_GLOBAL(uint32_t, 0x105782d0u) = (uint32_t)(esi);
;
    return (uint32_t)(uintptr_t)(self);
L_10144f33: ;
    XI_GLOBAL(uint32_t, 0x105782d0u) = (uint32_t)(0u);
;
L_10144f39: ;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
