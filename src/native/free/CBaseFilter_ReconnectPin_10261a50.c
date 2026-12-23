/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10261a50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseFilter_ReconnectPin_10261a50.h"

uint32_t CBaseFilter_ReconnectPin(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if (xi_ld32(self + (64)) == 0u) goto L_10261aa8;
    eax = xi_ld32(self + (64));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1033e768u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x18u);
    t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax), 0x1033e768u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    if ((int32_t)t1 < 0) goto L_10261a95;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    t2 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t2));
    *out_eax = t2;
    *out_edx = arg1;
    pnx_esp = pnx_sp0_src - 0x8u;
    t3 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4))) + (0))) + (76))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4))) + (0))), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2));
    t4 = (*out_edx);
    t5 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t5));
    *out_edx = t4;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (0))), (uint32_t)(uintptr_t)(t5));
    t6 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edx = t6;
    return t3;
L_10261a95: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
    t7 = xi_ld32(self + (64));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t7));
    *out_eax = t7;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t7) + (0));
    t8 = xi_ld32(XI_PTR(unsigned char *, t7) + (0));
    pnx_esp = pnx_sp0_src - 0x8u;
    t9 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (32))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(arg1));
    t10 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edx = t10;
    return t9;
L_10261aa8: ;
    return 0x80004002u;
    return eax;
}
