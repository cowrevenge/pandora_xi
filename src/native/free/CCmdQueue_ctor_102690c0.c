/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102690c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CCmdQueue_ctor_102690c0.h"
#include "CBaseList_ctor_QAEPBDZ_10269aa0.h"
#include "FitFont_CreateEvent_10265b90.h"

uint32_t CCmdQueue_ctor(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327f81u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x20u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329184u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u)));   /* kernel32.dll!InitializeCriticalSection */
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    *out_edx = t3;
    t4 = (uint32_t)(uintptr_t)((CBaseList_ctor_QAEPBDZ((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u)), 0u));
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st8(pnx_sp0 + (-4), (uint8_t)(1u));
    *out_edx = t5;
    t6 = (uint32_t)(uintptr_t)((CBaseList_ctor_QAEPBDZ((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38u)), 0u));
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st8(pnx_sp0 + (-4), (uint8_t)(2u));
    FitFont_CreateEvent((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x50u), 1u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_esi);
    t8 = (*out_edx);
    t9 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(self + (84), (uint32_t)(0u));
    xi_st32(self + (88), (uint32_t)(0u));
    xi_st32(self + (92), (uint32_t)(0u));
    xi_st32(self + (96), (uint32_t)(0u));
    xi_st32(self + (100), (uint32_t)(0u));
    xi_st32(self + (104), (uint32_t)(0u));
    xi_st32(self + (108), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t9));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t8;
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
