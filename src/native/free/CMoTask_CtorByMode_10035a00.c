/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10035a00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoTask_CtorByMode_10035a00.h"
#include "CMoTask_Constructor_10074740.h"

uint32_t CMoTask_CtorByMode(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    CMoTask_Constructor((unsigned char *)(uintptr_t)(uintptr_t)(self), in_eax, in_edx, in_edx, &pnx_callee_eax, &pnx_callee_edx);
    t1 = machine_edx;
    xi_st32(self + (0), (uint32_t)(0x1032a904u));
    xi_st32(self + (52), (uint32_t)(arg3));
    if (arg3 - 1u > 7u) goto L_10035aa3;
    edx = t1;
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x10035abcu + arg3 * 4u - 4u));
    switch (t2 - XI_RD)
    {
    case 0x10035a26u: goto L_10035a26;
    case 0x10035a48u: goto L_10035a48;
    case 0x10035a66u: goto L_10035a66;
    case 0x10035a84u: goto L_10035a84;
    case 0x10035aa3u: goto L_10035aa3;
    default: XI_TRAP(0x10035a1fu, "switch");
    }
    return 0;
L_10035a26: ;
    if ((XI_GLOBAL(uint32_t, 0x1046392cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1046392cu));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
    }
    t6 = (XI_GLOBAL(uint32_t, 0x10351700u));
    XI_GLOBAL(uint32_t, 0x1046392cu) = (uint32_t)(uintptr_t)(self);
;
    xi_st32(self + (64), (uint32_t)(t6));
L_10035aa3: ;
    xi_st32(self + (68), (uint32_t)(arg1));
    xi_stf32(self + (56), (float)((float)(double)(int32_t)arg2));
    xi_stf32(self + (60), (float)((float)(double)(int32_t)arg2));
    return (uint32_t)(uintptr_t)(self);
L_10035a48: ;
    if ((XI_GLOBAL(uint32_t, 0x10463928u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10463928u));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
    }
    t5 = (XI_GLOBAL(uint32_t, 0x10351704u));
    XI_GLOBAL(uint32_t, 0x10463928u) = (uint32_t)(uintptr_t)(self);
;
    eax = t5;
L_10035aa0: ;
    xi_st32(self + (64), (uint32_t)(eax));
    goto L_10035aa3;
L_10035a66: ;
    if ((XI_GLOBAL(uint32_t, 0x10463930u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10463930u));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
    }
    t4 = (XI_GLOBAL(uint32_t, 0x10351708u));
    XI_GLOBAL(uint32_t, 0x10463930u) = (uint32_t)(uintptr_t)(self);
;
    eax = t4;
    goto L_10035aa0;
L_10035a84: ;
    if ((XI_GLOBAL(uint32_t, 0x10463934u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10463934u));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
    }
    t3 = (XI_GLOBAL(uint32_t, 0x1035170cu));
    XI_GLOBAL(uint32_t, 0x10463934u) = (uint32_t)(uintptr_t)(self);
;
    eax = t3;
    goto L_10035aa0;
    return eax;
}
