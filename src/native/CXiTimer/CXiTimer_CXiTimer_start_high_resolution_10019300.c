/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10019300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiTimer_CXiTimer_start_high_resolution_10019300.h"

void CXiTimer_CXiTimer_start_high_resolution(uint32_t pnx_entry, struct CXiTimer *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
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
    switch (pnx_entry)
    {
    case 0x10019313u: self = XI_CAST(struct CXiTimer *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10019313;
    default: break;
    }

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    pnx_gcall_at((pnx_sp0_src - 0x14u), (XI_GLOBAL(uint32_t, 0x103291acu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)));
    E_10019313: ;
    t1 = xi_ld32(pnx_sp0 + (-8));
    t2 = xi_ld32(pnx_sp0 + (-4));
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(t1));
    t5 = t1 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) - t3 - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
    t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
    t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u));
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
    t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u), (uint32_t)(t5));
    t10 = t6 + t2 - t4 - (t1 < t3) - t7 - (t1 - t3 < t8) + (t1 + t9 - t3 - t8 < t9);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(t10));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(t2));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u), (uint32_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
