/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101873a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiArea_ctor_P14YmResourceFileUi_101873a0.h"
#include "Env_ApplyRecord_10187050.h"
#include "Time_SetNormalized_1018bbc0.h"
#include "XiArea_SetWeather_101874f0.h"
#include "XiArea_get_weathers_10187460.h"
#include "YmResourceFile_FindResourceUnder_100724c0.h"
#include "ZoneMap_GetCurrent_10188900.h"
#include "ZoneMap_SetRecord_101880c0.h"

uint32_t XiArea_ctor_P14YmResourceFileUi(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    xi_st32(self + (0), (uint32_t)(0x103367b8u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-12)));
    t1 = (uint32_t)(uintptr_t)((Env_ApplyRecord((uint32_t)(uintptr_t)(self), eax, edx), 0u));
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(self + (8), (uint32_t)(arg2));
    if (arg2 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_101873df;
    }
    edx = t3;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t4 = (YmResourceFile_FindResourceUnder(arg1, XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))), 1u, arg2), 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, t4) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
        ecx = t5;
        edx = t6;
        goto L_101873df;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
    ecx = t5;
    edx = t6;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        goto L_101873df;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(self + (20), (uint32_t)(eax));
L_101873e2: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t7 = (ZoneMap_GetCurrent(&pnx_callee_eax), 0u);
    t8 = in_ecx;
    t9 = machine_edx;
    if (t7 == 0u)
    {
        edx = t9;
        goto L_10187427;
    }
    ecx = t8;
    edx = t9;
    esi = t7;
L_101873ed: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == (uint32_t)(uintptr_t)(self)) goto L_101873fc;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    if (eax != 0u)
    {
        esi = eax;
        goto L_101873ed;
    }
L_10187427: ;
    if (xi_ld32(self + (24)) == 0u)
    {
        eax = xi_ld32(self + (24));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1065ca58u));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        (ZoneMap_SetRecord((unsigned char *)(uintptr_t)(uintptr_t)(self), 0x1065ca58u, edx, 0x1065ca58u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    }
    if (arg2 == 0x6c627573u)
    {
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (452), (uint32_t)(uintptr_t)(self));
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return (uint32_t)(uintptr_t)(self);
L_101873df: ;
    xi_st32(self + (20), (uint32_t)(arg1));
    loc_4 = in_ebx;
    loc_8 = in_esi;
    loc_c = in_edi;
    goto L_101873e2;
L_101873fc: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (16)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(ecx));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
        t10 = (Time_SetNormalized((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), 0u, edx, &pnx_callee_eax), 0u);
        t11 = in_ecx;
        t12 = machine_edx;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t11));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        *out_edx = t12;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
        t13 = (Time_SetNormalized((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), 0u, edx, &pnx_callee_eax), 0u);
        t14 = machine_edx;
        *out_edx = t14;
        t15 = (XiArea_get_weathers(XI_CAST(uint32_t *, xi_ld32(XI_PTR(unsigned char *, esi) + (16))), &pnx_callee_eax), 0u);
        t16 = machine_edx;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t15));
        *out_ebx = arg2;
        *out_esi = esi;
        *out_edx = t16;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
        XiArea_SetWeather(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), t15, xi_ld32(pnx_sp0 + (-20)), xi_ld32(pnx_sp0 + (-16)), eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, edx, esi, in_ebp, in_ebx, in_edi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t17 = machine_edx;
        edx = t17;
    }
    goto L_10187427;
    return eax;
}
