/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100af800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_set_work_100af800.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "XiEvent_eventgetcode_100afa90.h"

void XiEvent_set_work(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_eax = arg1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((XiEvent_eventgetcode((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, &pnx_callee_eax), 0u));
    t2 = in_ecx;
    t3 = machine_edx;
    if ((int8_t)((arg3 + t1) >> 8u) < 0)
    {
        eax = arg3 + t1;
        ecx = t2;
        edx = t3;
        goto L_100af942;
    }
    eax = arg3 + t1;
    ecx = t2;
    edx = t3;
    if ((int32_t)eax >= 2048) goto L_100af85e;
    if ((int32_t)eax < 64) goto L_100af837;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    (ErrorReport_NoOpVarargsA(), 0u);
    return;
L_100af837: ;
    t4 = xi_ld32(self + (608));
    xi_st32(XI_PTR(unsigned char *, eax * 4u + t4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    xi_st32(XI_PTR(unsigned char *, eax * 4u + t4 + 4u), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    xi_st32(XI_PTR(unsigned char *, eax * 4u + t4 + 8u), (uint32_t)(t6));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
    xi_st32(XI_PTR(unsigned char *, eax * 4u + t4 + 0xcu), (uint32_t)(t7));
    return;
L_100af85e: ;
    if ((int32_t)eax >= 4352) goto L_100af8aa;
    if ((int32_t)(eax - 0x1000u) >= 80)
    {
        eax = eax - 0x1000u;
        goto L_100af898;
    }
    eax = eax - 0x1000u;
    if ((int32_t)eax < 0) goto L_100af898;
    xi_st32(XI_PTR(unsigned char *, 0x104887f8u + eax * 4u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    xi_st32(XI_PTR(unsigned char *, 0x104887fcu + eax * 4u), (uint32_t)(t8));
    t9 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    xi_st32(XI_PTR(unsigned char *, 0x10488800u + eax * 4u), (uint32_t)(t9));
    t10 = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
    xi_st32(XI_PTR(unsigned char *, 0x10488804u + eax * 4u), (uint32_t)(t10));
    return;
L_100af898: ;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (ErrorReport_NoOpVarargsA(), 0u);
    return;
L_100af8aa: ;
    if ((int32_t)eax >= 4608) goto L_100af8f6;
    if ((int32_t)(eax - 0x1100u) >= 48)
    {
        eax = eax - 0x1100u;
        goto L_100af8e4;
    }
    eax = eax - 0x1100u;
    if ((int32_t)eax < 0) goto L_100af8e4;
    xi_st32(XI_PTR(unsigned char *, 0x10488a00u + eax * 4u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    t11 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    xi_st32(XI_PTR(unsigned char *, 0x10488a04u + eax * 4u), (uint32_t)(t11));
    t12 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    xi_st32(XI_PTR(unsigned char *, 0x10488a08u + eax * 4u), (uint32_t)(t12));
    t13 = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
    xi_st32(XI_PTR(unsigned char *, 0x10488a0cu + eax * 4u), (uint32_t)(t13));
    return;
L_100af8e4: ;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (ErrorReport_NoOpVarargsA(), 0u);
    return;
L_100af8f6: ;
    if ((int32_t)eax >= 6144) goto L_100af942;
    if ((int32_t)(eax - 0x1700u) >= 16)
    {
        eax = eax - 0x1700u;
        goto L_100af930;
    }
    eax = eax - 0x1700u;
    if ((int32_t)eax < 0) goto L_100af930;
    xi_st32(XI_PTR(unsigned char *, 0x10488980u + eax * 4u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    t14 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    xi_st32(XI_PTR(unsigned char *, 0x10488984u + eax * 4u), (uint32_t)(t14));
    t15 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    xi_st32(XI_PTR(unsigned char *, 0x10488988u + eax * 4u), (uint32_t)(t15));
    t16 = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
    xi_st32(XI_PTR(unsigned char *, 0x1048898cu + eax * 4u), (uint32_t)(t16));
    return;
L_100af930: ;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (ErrorReport_NoOpVarargsA(), 0u);
    return;
L_100af942: ;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (ErrorReport_NoOpVarargsA(), 0u);
    return;
}
