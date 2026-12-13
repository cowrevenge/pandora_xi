/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101be6c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_FillSizeAndThreeDates_101be6c0.h"
#include "TextInputFiles_FillSizeAndThreeDates_step_localtime_101be3a0.h"
#include "TextInputFiles_FillSizeAndThreeDates_step_localtime_a_101be330.h"
#include "TextInputFiles_SetDateAt9_101be2c0.h"
#include "TextInputFiles_SetField4_101be2b0.h"

uint32_t TextInputFiles_FillSizeAndThreeDates(uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-32)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x103124c7u)(arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)), xi_ld32(pnx_sp0 + (-36)));
    t2 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        goto L_101be6f1;
    }
    edx = t2;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    edi = arg2;
    eax = 0u;
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_edx = edx;
    return 0xffffffffu;
L_101be6f1: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    t3 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t3));
    *out_edx = t3;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
    (TextInputFiles_SetField4(XI_CAST(uint32_t *, arg2), t3), 0u);
    t4 = in_ecx;
    t5 = machine_edx;
    t6 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t6));
    *out_eax = t6;
    *out_edx = t5;
    t7 = (TextInputFiles_SetDateAt9(XI_CAST(unsigned char *, t4), edx, 0u, edx, &pnx_callee_edx), 0u);
    t8 = machine_edx;
    t9 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t9));
    t10 = (TextInputFiles_FillSizeAndThreeDates_step_localtime_a(XI_CAST(unsigned char *, arg2), edx, 0u, edx, &pnx_callee_edx), 0u);
    t11 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t11));
    *out_edx = t11;
    (TextInputFiles_FillSizeAndThreeDates_step_localtime(XI_CAST(unsigned char *, arg2), edx, 0u, edx, &pnx_callee_edx), 0u);
    t12 = machine_edx;
    *out_edx = t12;
    return 1u;
    return eax;
}
