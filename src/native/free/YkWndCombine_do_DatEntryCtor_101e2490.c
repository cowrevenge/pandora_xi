/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e2490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_do_DatEntryCtor_101e2490.h"
#include "FsUserData_dtor_101b9a00.h"
#include "TextInputFiles_DatEntryCtor_101b9880.h"

uint32_t YkWndCombine_do_DatEntryCtor(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[460];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 420;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-356), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (-392), xi_ld32(pnx_sp0 + (-360)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x101e2880u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), arg1);
    xi_st32(pnx_sp0 + (-364), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(0x20u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-384), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-388), (uint32_t)(1u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    t2 = (uint32_t)(uintptr_t)((TextInputFiles_DatEntryCtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288))), 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), (uint32_t)(uintptr_t)(self), 0x20u, 0u, (uint32_t)(uintptr_t)(self), 1u, &pnx_callee_edx), 0u));
    t3 = in_edx;
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0u));
    *out_edx = t3;
    t4 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101b9bc0u)(0u);
    t5 = in_edx;
    t6 = (FsUserData_dtor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288)))), 0u);
    return (t6 & 0xffffff00u) | (uint8_t)t4;
    return 0u;
}
