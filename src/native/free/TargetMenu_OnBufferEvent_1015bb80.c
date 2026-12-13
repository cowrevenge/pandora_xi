/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015bb80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_OnBufferEvent_1015bb80.h"
#include "TargetMenu_ResetState_1015afa0.h"
#include "TargetMenu_RotateBufferOnce_1015b3c0.h"

void TargetMenu_OnBufferEvent(uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    if (arg2 != 0x1400u) goto L_1015bbab;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (TargetMenu_RotateBufferOnce(XI_CAST(unsigned char *, arg3), arg3, in_edx, in_edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    *out_edx = t3;
    t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10159ff0u)(arg3, 1u);
    t5 = machine_edx;
    xi_st8(XI_PTR(unsigned char *, arg3) + (5545), (uint8_t)(1u));
    *out_edx = t5;
    return;
L_1015bbab: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (5388)) == 0u)
    {
        eax = arg2;
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg3) + (5388));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = in_edx;
        t6 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t7 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (24))))(ecx, 1u);
        t8 = machine_edx;
        eax = t7;
        edx = t8;
    }
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t9 = (TargetMenu_ResetState(XI_CAST(unsigned char *, arg3), 0u, &pnx_callee_edx), 0u);
    t10 = machine_edx;
    xi_st8(XI_PTR(unsigned char *, arg3) + (5545), (uint8_t)(1u));
    *out_edx = t10;
    return;
}
