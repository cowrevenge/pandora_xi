/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ae180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ElemIdle_do_GetGlobalDword_wrapper_100ae180.h"
#include "EventMess_file_load_100ae1e0.h"
#include "XiAtelBuff_empty_a_wrapper_1008a890.h"
#include "XiEvent_GetGlobalDword_100ae350.h"
#include "XiEvent_GetGlobalDword_wrapper_100ae360.h"

uint32_t ElemIdle_do_GetGlobalDword_wrapper(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (XiEvent_GetGlobalDword_wrapper(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    *out_eax = arg1;
    *out_ecx = t1;
    t3 = (EventMess_file_load(0u, arg1, (*out_eax), in_edi, t2, esi, in_edi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    esi = (XI_GLOBAL(uint32_t, 0x103290f8u));
L_100ae199: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t6 = XiEvent_GetGlobalDword();
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 == 0xffffffffu)
    {
        eax = t6;
        edx = t8;
        goto L_100ae1bd;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t9 = XiEvent_GetGlobalDword();
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (t9 == 1u)
    {
        eax = t9;
        goto L_100ae1c1;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t12 = XiEvent_GetGlobalDword();
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 == 2u)
    {
        eax = t12;
        edx = t14;
        goto L_100ae1d7;
    }
    eax = t12;
    ecx = t13;
    edx = t14;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t15 = pnx_gcall((uint32_t)(uintptr_t)(esi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
    goto L_100ae199;
L_100ae1bd: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100ae1c1: ;
    t18 = (XI_GLOBAL(uint32_t, 0x10489908u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t19 = (XiAtelBuff_empty_a_wrapper(t18, (XI_GLOBAL(uint32_t, 0x104897f0u)), eax, t18, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
L_100ae1d7: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
