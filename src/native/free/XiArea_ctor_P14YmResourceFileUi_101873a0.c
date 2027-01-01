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

uint32_t XiArea_ctor_P14YmResourceFileUi(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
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

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x103367b8u));
    *out_edx = in_edx;
    { pnx_callee_ebx = (*out_ebx); pnx_callee_esi = (*out_esi); t1 = Env_ApplyRecord((uint32_t)(uintptr_t)(self), (*out_eax), &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(arg2));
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
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    *out_edx = edx;
    { pnx_callee_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(8)); t4 = (YmResourceFile_FindResourceUnder(arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(8)), 1u, arg2, &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t4));
        ecx = t5;
        edx = t6;
        goto L_101873df;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t4));
    ecx = t5;
    edx = t6;
    if (xi_ld32(XI_PTR(unsigned char *, eax)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax));
        goto L_101873df;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(eax));
L_101873e2: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t7 = (ZoneMap_GetCurrent(&pnx_callee_eax), pnx_callee_eax); }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 == 0u)
    {
        edx = t9;
        goto L_10187427;
    }
    ecx = t8;
    edx = t9;
    esi = t7;
L_101873ed: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 4u)) == (uint32_t)(uintptr_t)(self)) goto L_101873fc;
    eax = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
    if (eax != 0u)
    {
        esi = eax;
        goto L_101873ed;
    }
L_10187427: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1065ca58u));
        ZoneMap_SetRecord(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (pnx_sp0_src - 0x14u), 0x1065ca58u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    }
    if (arg2 == 0x6c627573u)
    {
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u)) + 0x1c4u), (uint32_t)((uint32_t)(uintptr_t)(self)));
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return (uint32_t)(uintptr_t)(self);
L_101873df: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(arg1));
    loc_4 = in_ebx;
    loc_8 = in_esi;
    loc_c = in_edi;
    goto L_101873e2;
L_101873fc: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x10u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x10u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(ecx));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t10 = (Time_SetNormalized((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0u, &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t11 = (*out_ecx);
        t12 = (*out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t11));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        *out_edx = t12;
        { pnx_callee_eax = (*out_eax); t13 = (Time_SetNormalized((uint32_t)(pnx_sp0_src + (uint32_t)(-20)), 0u, &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t14 = (*out_edx);
        *out_edx = t14;
        { pnx_callee_eax = (*out_eax); t15 = (XiArea_get_weathers(XI_CAST(uint32_t *, xi_ld32(XI_PTR(unsigned char *, esi + 0x10u))), &pnx_callee_eax), pnx_callee_eax); }
        t16 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t15));
        *out_ebx = arg2;
        *out_esi = esi;
        *out_edx = t16;
        { pnx_callee_eax = (*out_eax); XiArea_SetWeather(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t15, xi_ld32(pnx_sp0 + (-20)), xi_ld32(pnx_sp0 + (-16)), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t17 = (*out_edx);
        edx = t17;
    }
    goto L_10187427;
    return 0u;
}
