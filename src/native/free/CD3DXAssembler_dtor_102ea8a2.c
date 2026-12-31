/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ea8a2.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXAssembler_dtor_102ea8a2.h"
#include "CD3DXDwStack_dtor_102f5225.h"
#include "CD3DXSzStack_dtor_102f52f0.h"

void CD3DXAssembler_dtor(unsigned char *self, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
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
;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10328567u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x102ea8acu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(7u));
    *out_eax = 0x102ea8acu;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x1cu);
    t2 = (uint32_t)(uintptr_t)((CD3DXSzStack_dtor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x84u), 0u, (*out_edx), (pnx_sp0_src - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (uint32_t)(uintptr_t)((CD3DXDwStack_dtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x74u), 0u, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = (uint32_t)(uintptr_t)((CD3DXDwStack_dtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x64u), 0u, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (uint32_t)(uintptr_t)((CD3DXDwStack_dtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x54u), 0u, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = (uint32_t)(uintptr_t)((CD3DXDwStack_dtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), 0u, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = (uint32_t)(uintptr_t)((CD3DXDwStack_dtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), 0u, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t13 = (*out_edx);
    *out_edx = t13;
    t14 = (uint32_t)(uintptr_t)((CD3DXDwStack_dtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x24u), 0u, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t15 = (*out_edx);
    *out_edx = t15;
    t16 = (uint32_t)(uintptr_t)((CD3DXDwStack_dtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), 0u, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t17 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    (CD3DXSzStack_dtor((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, (*out_edx), (pnx_sp0_src - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t18 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t18));
    return;
}
