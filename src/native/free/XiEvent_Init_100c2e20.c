/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c2e20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_Init_100c2e20.h"
#include "fn_10312090_10312090.h"
#include "spell_id_is_valid_10086fc0.h"

uint32_t XiEvent_Init(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st32(self + (0), (uint32_t)(0u));
    xi_st8(self + (4), (uint8_t)(0u));
    xi_st8(self + (3069), (uint8_t)((uint8_t)arg2));
    xi_st16(XI_PTRP(unsigned char *, self) + (3084), (uint16_t)((XI_GLOBAL(uint32_t, 0x104804ccu))));
    t1 = (XI_GLOBAL(uint32_t, 0x10482f1au));
    xi_st16(self + (3086), (uint16_t)((uint16_t)t1));
    esi = arg1;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x621u);
    ecx = 0x177u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t2 = (spell_id_is_valid((uint16_t)arg3, (uint16_t)arg3, &pnx_callee_eax), 0u);
    t3 = in_ecx;
    if ((uint8_t)t2 != 1u)
    {
        eax = t2;
        ecx = t3;
        t4 = (XI_GLOBAL(uint32_t, 0x10485f7au));
        xi_st16(self + (3070), (uint16_t)((uint16_t)t4));
        ecx = (ecx & 0xffff0000u) | t4;
    }
    else
    {
        eax = t2;
        ecx = t3;
        xi_st16(self + (3070), (uint16_t)((uint16_t)arg3));
    }
    *out_edx = (uint16_t)arg4;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t5 = (spell_id_is_valid((uint16_t)arg4, eax, &pnx_callee_eax), 0u);
    t6 = in_edx;
    if ((uint8_t)t5 != 1u)
    {
        eax = t5;
        edx = t6;
        xi_st16(XI_PTRP(unsigned char *, self) + (3072), (uint16_t)((XI_GLOBAL(uint32_t, 0x10485f7au))));
    }
    else
    {
        edx = t6;
        xi_st16(self + (3072), (uint16_t)((uint16_t)arg4));
    }
    if (arg5 != 0u)
    {
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        fn_10312090((uint32_t)(uintptr_t)(self + 0xc10u), arg5, 0x40u, arg5, in_edx, &pnx_callee_edx);
    }
    else
    {
        xi_st8(self + (3088), (uint8_t)((uint8_t)arg5));
    }
    xi_st32(self + (3080), (uint32_t)(arg7));
    xi_st32(self + (3076), (uint32_t)(arg6));
    eax = 0x10487020u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc50u);
L_100c2f06: ;
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    if ((int32_t)(eax + 4u) < (int32_t)0x10487034u)
    {
        eax = eax + 4u;
        ecx = ecx + 4u;
        goto L_100c2f06;
    }
    eax = 0x10488800u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc64u);
L_100c2f22: ;
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    if ((int32_t)(eax + 4u) < (int32_t)0x10488820u)
    {
        eax = eax + 4u;
        ecx = ecx + 4u;
        goto L_100c2f22;
    }
    eax = 0x10488980u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc84u);
L_100c2f3e: ;
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    if ((int32_t)(eax + 4u) < (int32_t)0x10488a00u)
    {
        eax = eax + 4u;
        ecx = ecx + 4u;
        goto L_100c2f3e;
    }
    eax = 0x10488d08u;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd04u);
L_100c2f5a: ;
    esi = eax;
    edi = edx;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if ((int32_t)(eax + 0x100u) < (int32_t)0x10489108u)
    {
        eax = eax + 0x100u;
        edx = edx + 0x100u;
        goto L_100c2f5a;
    }
    edx = edx + 0x100u;
    esi = 0x104886f8u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1104u);
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    esi = 0x10488108u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1204u);
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
