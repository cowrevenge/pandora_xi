/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100af970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_get_work_100af970.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "XiEvent_eventgetcode_100afa90.h"

uint32_t XiEvent_get_work(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    *out_eax = arg1;
    *out_edx = in_edx;
    t1 = (XiEvent_eventgetcode(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), arg1, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((int8_t)((arg2 + t1) >> 8u) < 0) goto L_100afa7c;
    eax = arg2 + t1;
    ecx = t2;
    edx = t3;
    if ((int32_t)eax >= 2048) goto L_100af9b7;
    if ((int32_t)eax < 80) goto L_100af9a9;
    ErrorReport_NoOpVarargsA();
    return 0u;
L_100af9a9: ;
    edx = eax * 4u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u));
L_100afa37: ;
    XI_GLOBAL(uint32_t, 0x10487fccu) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edx)));
    t4 = xi_ld32(XI_PTR(unsigned char *, edx + 4u));
    XI_GLOBAL(uint32_t, 0x10487fd0u) = (uint32_t)(t4);
    t5 = xi_ld32(XI_PTR(unsigned char *, edx + 8u));
    XI_GLOBAL(uint32_t, 0x10487fd4u) = (uint32_t)(t5);
    t6 = xi_ld32(XI_PTR(unsigned char *, edx + 0xcu));
    XI_GLOBAL(uint32_t, 0x10487fd8u) = (uint32_t)(t6);
    XI_GLOBAL(uint8_t, 0x10487fdbu) = (uint8_t)(0u);
    return 0x10487fccu;
L_100af9b7: ;
    if ((int32_t)eax >= 4352) goto L_100af9e9;
    if ((int32_t)(eax - 0x1000u) >= 96)
    {
        eax = eax - 0x1000u;
        goto L_100af9d5;
    }
    eax = eax - 0x1000u;
    if ((int32_t)eax < 0) goto L_100af9d5;
    edx = 0x104887f8u + eax * 4u;
    goto L_100afa37;
L_100af9d5: ;
    ErrorReport_NoOpVarargsA();
    return 0u;
L_100af9e9: ;
    if ((int32_t)eax >= 4608) goto L_100afa1b;
    if ((int32_t)(eax - 0x1100u) >= 64)
    {
        eax = eax - 0x1100u;
        goto L_100afa07;
    }
    eax = eax - 0x1100u;
    if ((int32_t)eax < 0) goto L_100afa07;
    edx = 0x10488a00u + eax * 4u;
    goto L_100afa37;
L_100afa07: ;
    ErrorReport_NoOpVarargsA();
    return 0u;
L_100afa1b: ;
    if ((int32_t)eax >= 6144) goto L_100afa7c;
    if ((int32_t)(eax - 0x1700u) >= 32)
    {
        eax = eax - 0x1700u;
        goto L_100afa68;
    }
    eax = eax - 0x1700u;
    if ((int32_t)eax < 0) goto L_100afa68;
    edx = 0x10488980u + eax * 4u;
    goto L_100afa37;
L_100afa68: ;
    ErrorReport_NoOpVarargsA();
    return 0u;
L_100afa7c: ;
    return 0x103d3c84u;
}
