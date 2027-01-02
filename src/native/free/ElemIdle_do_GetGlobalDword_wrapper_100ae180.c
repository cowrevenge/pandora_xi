/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ae180 */
#define XI_TYPED
#include "ElemIdle_do_GetGlobalDword_wrapper_100ae180.h"
#include "EventMess_file_load_100ae1e0.h"
#include "XiAtelBuff_empty_a_wrapper_1008a890.h"
#include "XiEvent_GetGlobalDword_100ae350.h"
#include "XiEvent_GetGlobalDword_wrapper_100ae360.h"

uint32_t ElemIdle_do_GetGlobalDword_wrapper(void *self, uintptr_t arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_10003710_t3 *t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    (XI_AT(-8) XiEvent_GetGlobalDword_wrapper((uint32_t)(*out_eax), out_ecx, out_edx));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    *out_eax = arg1;
    *out_ecx = t1;
    t3 = (XI_AT(-12) EventMess_file_load(0u, arg1, (*out_eax), reg_edi, t2, reg_esi, reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    esi = g_103290f8;
L_100ae199:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t6 = (uint32_t)XiEvent_GetGlobalDword();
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
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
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
    t12 = (uint32_t)XiEvent_GetGlobalDword();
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
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t15 = XI_CALL_AT(-4, (uintptr_t)esi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
    goto L_100ae199;
L_100ae1bd:;
    *out_edx = edx;
    return ((uint32_t)eax) & 0xffffff00u;
L_100ae1c1:;
    t18 = g_10489908;
    {
        l_4.f_0 = in_esi;
        t19 = XiAtelBuff_empty_a_wrapper((struct o_1008a890_0 *)t18, g_104897f0, eax, (uintptr_t)t18, &pnx_callee_eax);
    }
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
L_100ae1d7:;
    *out_edx = edx;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemIdle_do_GetGlobalDword_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) ElemIdle_do_GetGlobalDword_wrapper((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
