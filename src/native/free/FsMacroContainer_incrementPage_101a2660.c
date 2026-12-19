/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a2660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroContainer_incrementPage_101a2660.h"
#include "FsUserData_dtor_101b9a00.h"
#include "TextInputFiles_DatEntryCtor_101b9880.h"

void FsMacroContainer_incrementPage(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[456];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 416;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-356), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    xi_st32(pnx_sp0 + (-388), xi_ld32(pnx_sp0 + (-356)));
    pnx_gcall(0x101a2610u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-352))), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2));
    t1 = in_edx;
    xi_st32(pnx_sp0 + (-360), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x1db0u));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(1u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    *out_edx = t1;
    t2 = (uint32_t)(uintptr_t)((TextInputFiles_DatEntryCtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288))), 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), 0x1db0u, 0u, 0u, 1u, &pnx_callee_edx), 0u));
    t3 = in_edx;
    *out_edx = t3;
    t4 = pnx_gcall(0x101b9a10u, 0x0u, 0u, 0u, 0u, 0u);
    t5 = in_edx;
    (FsUserData_dtor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288)))), 0u);
    return;
}
