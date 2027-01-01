/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ea7f9.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXAssembler_ctor_102ea7f9.h"
#include "CD3DXDwStack_ctor_102f5215.h"
#include "CD3DXSzStack_ctor_102f52dd.h"

uint32_t CD3DXAssembler_ctor(unsigned char *self, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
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

    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10328508u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base));
    xi_st32(XI_PTR(unsigned char *, in_fs_base), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x102ea803u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)(self)));
    *out_eax = 0x102ea803u;
    *out_edx = in_edx;
    CD3DXSzStack_ctor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self))); t2 = 0u;
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    *out_edx = t3;
    { pnx_callee_eax = (*out_eax); t4 = (CD3DXDwStack_ctor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x14u), &pnx_callee_eax, &reg_ecx), pnx_callee_eax); }
    t5 = (*out_edx);
    *out_edx = t5;
    { pnx_callee_eax = (*out_eax); t6 = (CD3DXDwStack_ctor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x24u), &pnx_callee_eax, &reg_ecx), pnx_callee_eax); }
    t7 = (*out_edx);
    *out_edx = t7;
    { pnx_callee_eax = (*out_eax); t8 = (CD3DXDwStack_ctor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x34u), &pnx_callee_eax, &reg_ecx), pnx_callee_eax); }
    t9 = (*out_edx);
    *out_edx = t9;
    { pnx_callee_eax = (*out_eax); t10 = (CD3DXDwStack_ctor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x44u), &pnx_callee_eax, &reg_ecx), pnx_callee_eax); }
    t11 = (*out_edx);
    *out_edx = t11;
    { pnx_callee_eax = (*out_eax); t12 = (CD3DXDwStack_ctor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x54u), &pnx_callee_eax, &reg_ecx), pnx_callee_eax); }
    t13 = (*out_edx);
    *out_edx = t13;
    { pnx_callee_eax = (*out_eax); t14 = (CD3DXDwStack_ctor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x64u), &pnx_callee_eax, &reg_ecx), pnx_callee_eax); }
    t15 = (*out_edx);
    *out_edx = t15;
    { pnx_callee_eax = (*out_eax); t16 = (CD3DXDwStack_ctor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x74u), &pnx_callee_eax, &reg_ecx), pnx_callee_eax); }
    t17 = (*out_edx);
    CD3DXSzStack_ctor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x84u));
    t18 = xi_ld32(pnx_sp0 + (-16));
    XI_GLOBAL(uint32_t, 0x109b2628u) = (uint32_t)((uint32_t)(uintptr_t)(self));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x98u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa4u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, in_fs_base), (uint32_t)(t18));
    return (uint32_t)(uintptr_t)(self);
}
