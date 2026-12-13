/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a2780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroContainer_LoadPage_101a2780.h"
#include "FsMacroContainer_fn_101a2610_101a2610.h"
#include "FsUserData_dtor_101b9a00.h"
#include "TextInputFiles_DatEntryCtor_101b9880.h"

void FsMacroContainer_LoadPage(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[452];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 412;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-356), (uint32_t)(0x103d3c84u));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    xi_st32(pnx_sp0 + (-384), xi_ld32(pnx_sp0 + (-352)));
    (FsMacroContainer_fn_101a2610((uint32_t)(uintptr_t)(pnx_sp0 + (-352)), arg2, 0x103d3c84u, 0u, 0u, 0u, 0u, 0u), 0u);
    t1 = in_edx;
    xi_st32(pnx_sp0 + (-356), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0x17cu));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-376), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(1u));
    *out_eax = arg1;
    *out_edx = t1;
    t2 = (TextInputFiles_DatEntryCtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288))), 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), arg1, 0x17cu, 0u, 0u, 1u, &pnx_callee_edx), 0u);
    t3 = in_edx;
    xi_st32(pnx_sp0 + (-356), (uint32_t)(0u));
    *out_edx = t3;
    t4 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101b9bc0u)(0u);
    t5 = in_edx;
    *out_edx = t5;
    t6 = (FsUserData_dtor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288)))), 0u);
    t7 = in_edx;
    *out_edx = t7;
    return;
}
