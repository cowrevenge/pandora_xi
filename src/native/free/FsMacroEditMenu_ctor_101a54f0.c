/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a54f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroEditMenu_ctor_101a54f0.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "XiTextInputContext_ctor_101c5be0.h"

uint32_t FsMacroEditMenu_ctor(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (uint32_t)(uintptr_t)((NetCellFont_ClearWords((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u)), 0u));
    xi_st16(self + (14), (uint16_t)(0xffffu));
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st8(self + (12), (uint8_t)(1u));
    xi_st32(self + (0), (uint32_t)(0x10337460u));
    xi_st32(self + (20), (uint32_t)(arg1));
    xi_st32(self + (24), (uint32_t)(arg2));
    xi_st8(self + (28), (uint8_t)(0u));
    xi_st32(self + (32), (uint32_t)(1u));
    pnx_esp = pnx_sp0_src - 0xcu;
    t1 = Allocator_Generic(0x6b4u, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        ecx = t2;
        edx = t3;
        eax = 0u;
    }
    else
    {
        eax = t1;
        edx = t3;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
    t4 = (uint32_t)(uintptr_t)(XiTextInputContext_ctor(XI_CAST(unsigned char *, eax), 0x101a5450u, 0x103d3c84u, 0x14au, 0xfu, 0x114u, 8u, 8u, (uint32_t)(uintptr_t)(self), 0u, (pnx_sp0_src - 0x30u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    xi_st32(self + (68), (uint32_t)(eax));
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2cu);
    edi = 0x92u;
L_101a556f: ;
    pnx_esp = pnx_sp0_src - 0xcu;
    t7 = Allocator_Generic(0x6b4u, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 == 0u)
    {
        ecx = t8;
        edx = t9;
        eax = 0u;
    }
    else
    {
        eax = t7;
        edx = t9;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
    t10 = (uint32_t)(uintptr_t)(XiTextInputContext_ctor(XI_CAST(unsigned char *, eax), 0x101a5450u, 0x103d3c84u, 0x145u, 0x29u, edi, 9u, 0x3cu, (uint32_t)(uintptr_t)(self), 0u, (pnx_sp0_src - 0x30u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
    }
    xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(eax));
    if ((int32_t)(edi + 0x1eu) < 236)
    {
        ebp = ebp + 4u;
        edi = edi + 0x1eu;
        goto L_101a556f;
    }
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38u);
    edi = 0x44u;
L_101a55bb: ;
    pnx_esp = pnx_sp0_src - 0xcu;
    t13 = Allocator_Generic(0x6b4u, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (t13 == 0u)
    {
        ecx = t14;
        edx = t15;
        eax = 0u;
    }
    else
    {
        eax = t13;
        edx = t15;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
    t16 = (uint32_t)(uintptr_t)(XiTextInputContext_ctor(XI_CAST(unsigned char *, eax), 0x101a5450u, 0x103d3c84u, 0x145u, 0x29u, edi, 9u, 0x3cu, (uint32_t)(uintptr_t)(self), 0u, (pnx_sp0_src - 0x30u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)));
        t17 = (*out_ecx);
        t18 = (*out_edx);
        eax = t16;
        ecx = t17;
        edx = t18;
    }
    xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(eax));
    if ((int32_t)(edi + 0x1eu) < 158)
    {
        ebp = ebp + 4u;
        edi = edi + 0x1eu;
        goto L_101a55bb;
    }
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
