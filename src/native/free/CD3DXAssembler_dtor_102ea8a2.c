/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ea8a2.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXAssembler_dtor_102ea8a2.h"
#include "CD3DXDwStack_dtor_102f5225.h"
#include "CD3DXSzStack_dtor_102f52f0.h"

void CD3DXAssembler_dtor(unsigned char *self, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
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
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10328567u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base));
    xi_st32(XI_PTR(unsigned char *, in_fs_base), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x102ea8acu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(7u));
    *out_eax = 0x102ea8acu;
    *out_edx = in_edx;
    t2 = (CD3DXSzStack_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x84u), (*out_eax), (*out_edx), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = CD3DXDwStack_dtor((uint32_t)(uintptr_t)(self) + 0x74u, (*out_eax), (pnx_sp0_src - 0x1cu), out_edx);
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = CD3DXDwStack_dtor((uint32_t)(uintptr_t)(self) + 0x64u, (*out_eax), (pnx_sp0_src - 0x1cu), out_edx);
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = CD3DXDwStack_dtor((uint32_t)(uintptr_t)(self) + 0x54u, (*out_eax), (pnx_sp0_src - 0x1cu), out_edx);
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = CD3DXDwStack_dtor((uint32_t)(uintptr_t)(self) + 0x44u, (*out_eax), (pnx_sp0_src - 0x1cu), out_edx);
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = CD3DXDwStack_dtor((uint32_t)(uintptr_t)(self) + 0x34u, (*out_eax), (pnx_sp0_src - 0x1cu), out_edx);
    t13 = (*out_edx);
    *out_edx = t13;
    t14 = CD3DXDwStack_dtor((uint32_t)(uintptr_t)(self) + 0x24u, (*out_eax), (pnx_sp0_src - 0x1cu), out_edx);
    t15 = (*out_edx);
    *out_edx = t15;
    t16 = CD3DXDwStack_dtor((uint32_t)(uintptr_t)(self) + 0x14u, (*out_eax), (pnx_sp0_src - 0x1cu), out_edx);
    t17 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    (CD3DXSzStack_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_eax), (*out_edx), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t18 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(XI_PTR(unsigned char *, in_fs_base), (uint32_t)(t18));
    return;
}
