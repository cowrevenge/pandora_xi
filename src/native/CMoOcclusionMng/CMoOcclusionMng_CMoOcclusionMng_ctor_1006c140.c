/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006c140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoOcclusionMng_CMoOcclusionMng_ctor_1006c140.h"
#include "CAcc_ctor_1000cfb0.h"

uint32_t CMoOcclusionMng_CMoOcclusionMng_ctor(struct CMoOcclusionMng *self, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x44u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    self->field_0x0 = (void *)(uintptr_t)(0x103299f0u);
;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x48u);
    (CAcc_ctor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 8u)), 0u);
    self->field_0x0 = (void *)(uintptr_t)(0x1032c1a0u);
;
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (404));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t1));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (60))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), (uint32_t)(uintptr_t)(t1), 0u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    t2 = xi_ld32(pnx_sp0 + (-36));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t2));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t2) + (0))) + (32))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    t3 = (*out_edx);
    t4 = xi_ld32(pnx_sp0 + (-36));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t4));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t4) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (0))), (uint32_t)(uintptr_t)(t4));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    t5 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x10u));
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t6));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772))) + (0))) + (100))), 0x10u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772))) + (0))), (uint32_t)(uintptr_t)(t6), 0x10u, 0x10u, (uint32_t)(uintptr_t)(t5), 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x18u)));
return (uint32_t)(uintptr_t)(self);
    return 0u;
}
