/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c2e20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_Init_100c2e20.h"
#include "fn_10312090_10312090.h"
#include "spell_id_is_valid_10086fc0.h"

uint32_t XiEvent_Init(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xbfdu), (uint8_t)((uint8_t)arg2));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0cu), (uint16_t)((XI_GLOBAL(uint16_t, 0x104804ccu))));
    t1 = (XI_GLOBAL(uint16_t, 0x10482f1au));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0eu), (uint16_t)((uint16_t)t1));
    esi = arg1;
    edi = (uint32_t)(uintptr_t)(self) + 0x621u;
    ecx = 0x177u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_ecx = ecx;
    { pnx_callee_eax = (uint16_t)arg3; t2 = (spell_id_is_valid((uint16_t)arg3, &pnx_callee_eax), pnx_callee_eax); }
    t3 = (*out_ecx);
    if ((uint8_t)t2 != 1u)
    {
        eax = t2;
        ecx = t3;
        t4 = (XI_GLOBAL(uint16_t, 0x10485f7au));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xbfeu), (uint16_t)((uint16_t)t4));
        ecx = (ecx & 0xffff0000u) | t4;
    }
    else
    {
        eax = t2;
        ecx = t3;
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xbfeu), (uint16_t)((uint16_t)arg3));
    }
    *out_edx = (uint16_t)arg4;
    { pnx_callee_eax = eax; t5 = (spell_id_is_valid((uint16_t)arg4, &pnx_callee_eax), pnx_callee_eax); }
    t6 = (*out_edx);
    if ((uint8_t)t5 != 1u)
    {
        eax = t5;
        edx = t6;
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc00u), (uint16_t)((XI_GLOBAL(uint16_t, 0x10485f7au))));
    }
    else
    {
        edx = t6;
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc00u), (uint16_t)((uint16_t)arg4));
    }
    if (arg5 != 0u)
    {
        fn_10312090((uint32_t)(uintptr_t)(self) + 0xc10u, arg5, 0x40u, arg5, (*out_edx), out_edx);
    }
    else
    {
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc10u), (uint8_t)((uint8_t)arg5));
    }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc08u), (uint32_t)(arg7));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc04u), (uint32_t)(arg6));
    eax = 0x10487020u;
    ecx = (uint32_t)(uintptr_t)(self) + 0xc50u;
L_100c2f06: ;
    xi_st32(XI_PTR(unsigned char *, ecx), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax))));
    if ((int32_t)(eax + 4u) < (int32_t)0x10487034u)
    {
        eax = eax + 4u;
        ecx = ecx + 4u;
        goto L_100c2f06;
    }
    eax = 0x10488800u;
    ecx = (uint32_t)(uintptr_t)(self) + 0xc64u;
L_100c2f22: ;
    xi_st32(XI_PTR(unsigned char *, ecx), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax))));
    if ((int32_t)(eax + 4u) < (int32_t)0x10488820u)
    {
        eax = eax + 4u;
        ecx = ecx + 4u;
        goto L_100c2f22;
    }
    eax = 0x10488980u;
    ecx = (uint32_t)(uintptr_t)(self) + 0xc84u;
L_100c2f3e: ;
    xi_st32(XI_PTR(unsigned char *, ecx), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax))));
    if ((int32_t)(eax + 4u) < (int32_t)0x10488a00u)
    {
        eax = eax + 4u;
        ecx = ecx + 4u;
        goto L_100c2f3e;
    }
    eax = 0x10488d08u;
    edx = (uint32_t)(uintptr_t)(self) + 0xd04u;
L_100c2f5a: ;
    esi = eax;
    edi = edx;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if ((int32_t)(eax + 0x100u) < (int32_t)0x10489108u)
    {
        eax = eax + 0x100u;
        edx = edx + 0x100u;
        goto L_100c2f5a;
    }
    edx = edx + 0x100u;
    esi = 0x104886f8u;
    edi = (uint32_t)(uintptr_t)(self) + 0x1104u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    esi = 0x10488108u;
    edi = (uint32_t)(uintptr_t)(self) + 0x1204u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
}
