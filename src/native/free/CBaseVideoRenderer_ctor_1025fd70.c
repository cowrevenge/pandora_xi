/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025fd70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseVideoRenderer_ctor_1025fd70.h"
#include "CBaseRenderer_ctor_1025e280.h"
#include "CBaseVideoRenderer_ResetStreamingTimes_1025fe60.h"

uint32_t CBaseVideoRenderer_ctor(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327858u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-20)));
    CBaseRenderer_ctor((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, arg2, arg3, 0u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t2 = in_edx;
    xi_st32(self + (224), (uint32_t)(0x1034073cu));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(self + (236), (uint32_t)(0u));
    xi_st32(self + (288), (uint32_t)(0u));
    xi_st32(self + (292), (uint32_t)(0u));
    xi_st32(self + (0), (uint32_t)(0x10340678u));
    xi_st32(self + (12), (uint32_t)(0x10340638u));
    xi_st32(self + (16), (uint32_t)(0x10340624u));
    xi_st32(self + (224), (uint32_t)(0x10340600u));
    xi_st32(self + (228), (uint32_t)(0x103405ecu));
    (CBaseVideoRenderer_ResetStreamingTimes((unsigned char *)(uintptr_t)(uintptr_t)(self)), 0u);
    t3 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t3));
    *out_esi = in_esi;
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
