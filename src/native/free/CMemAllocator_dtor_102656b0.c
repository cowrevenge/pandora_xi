/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102656b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMemAllocator_dtor_102656b0.h"

void CMemAllocator_dtor(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_edx)
{
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327df8u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    xi_st32(self + (0), (uint32_t)(0x103408fcu));
    xi_st32(self + (12), (uint32_t)(0x103408d0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-20)));
    t2 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t))(uintptr_t)0x102651b0u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu)));
    t3 = machine_edx;
    t4 = ((uint32_t (*)(void))(uintptr_t)0x10265660u)();
    t5 = machine_edx;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    ((uint32_t (*)(void))(uintptr_t)0x10264c60u)();
    t6 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t6));
    return;
}
