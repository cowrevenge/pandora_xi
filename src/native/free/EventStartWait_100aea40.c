/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100aea40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EventStartWait_100aea40.h"
#include "EventCharReqDec_Fv_native_100aecc0.h"
#include "EventMess_file_load_100ae1e0.h"
#include "EventStartWait_get_global_helper_100aec60.h"
#include "Event_file_load_100aeb80.h"
#include "InitEvent2_Fv_native_100aeea0.h"
#include "XiAtelBuff_empty_a_wrapper_1008a890.h"
#include "XiEvent_GetGlobalDword_100ae350.h"
#include "XiEvent_XiEventInit_100bcdd0.h"

uint32_t EventStartWait(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = (XI_GLOBAL(uint8_t, 0x10487e48u));
    XI_GLOBAL(uint32_t, 0x1048990cu) = (uint32_t)(0u);
;
    if ((uint8_t)t1 != 0u)
    {
        eax = (in_eax & 0xffffff00u) | t1;
        goto L_100aea56;
    }
    eax = (in_eax & 0xffffff00u) | t1;
    return (eax & 0xffffff00u) | 1u;
L_100aea56: ;
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = EventStartWait_get_global_helper();
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 != 0xffffffffu)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_100aea72;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    t5 = (eax & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x104897e8u));
    *out_eax = t5;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = (Event_file_load(t5, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    eax = t6;
L_100aea6f: ;
    return eax & 0xffffff00u;
L_100aea72: ;
    XI_GLOBAL(uint32_t, 0x1048990cu) = (uint32_t)(1u);
;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t7 = XiEvent_GetGlobalDword();
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 != 0xffffffffu)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        goto L_100aea99;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    t10 = (ecx & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x104886d8u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t11 = (EventMess_file_load(0u, t10, (*out_eax), edi, edx, esi, edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    return t11 & 0xffffff00u;
L_100aea99: ;
    XI_GLOBAL(uint32_t, 0x1048990cu) = (uint32_t)(2u);
;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t12 = XiEvent_GetGlobalDword();
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 != 1u)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
    }
    else
    {
        ecx = t13;
        *out_ecx = ecx;
        t15 = (XI_GLOBAL(uint32_t, 0x10489908u));
        t16 = (XI_GLOBAL(uint32_t, 0x104897f0u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t17 = (XiAtelBuff_empty_a_wrapper(t15, t16, t15, t16, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t18 = (*out_ecx);
        t19 = (*out_edx);
        eax = t17;
        ecx = t18;
        edx = t19;
    }
    XI_GLOBAL(uint32_t, 0x1048990cu) = (uint32_t)(3u);
;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t20 = EventStartWait_get_global_helper();
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (t20 == 0u)
    {
        eax = t20;
        goto L_100aea6f;
    }
    eax = t20;
    ecx = t21;
    edx = t22;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t23 = XiEvent_GetGlobalDword();
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if (t23 == 0u)
    {
        eax = t23;
        goto L_100aea6f;
    }
    eax = t23;
    ecx = t24;
    edx = t25;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t26 = InitEvent2_Fv_native(0u, 0u, 0u, edi, esi, 0u, 0u, edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if ((uint8_t)t26 != 0u) goto L_100aeaef;
    eax = t26;
    ecx = t27;
    edx = t28;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t29 = (EventCharReqDec_Fv_native(XI_CAST(unsigned char *, (*out_ecx)), eax, (*out_edx), (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return t29 & 0xffffff00u;
L_100aeaef: ;
    XI_GLOBAL(uint32_t, 0x1048990cu) = (uint32_t)(4u);
;
    esi = 0x10480af0u;
    edi = 0u;
L_100aeb02: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 7u & 1u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 7u;
            if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (212))) + (603)) == 0u)
            {
                t30 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
                xi_st32(XI_PTR(unsigned char *, eax) + (36), (uint32_t)(t30));
                t31 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                xi_st32(XI_PTR(unsigned char *, eax) + (40), (uint32_t)(t31));
                t32 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
                xi_st32(XI_PTR(unsigned char *, eax) + (44), (uint32_t)(t32));
                *out_eax = eax;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                t33 = (XiEvent_XiEventInit(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (212))), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
                eax = t33;
                edi = edi + 1u;
            }
        }
    }
    if ((int32_t)(esi + 4u) < (int32_t)0x10482ef0u)
    {
        esi = esi + 4u;
        goto L_100aeb02;
    }
    if (edi != 0u) goto L_100aea6f;
    t34 = (XI_GLOBAL(uint8_t, 0x104886b8u));
    XI_GLOBAL(uint8_t, 0x10488b00u) = (uint8_t)(1u);
;
    XI_GLOBAL(uint8_t, 0x10485a70u) = (uint8_t)((uint8_t)t34);
;
    XI_GLOBAL(uint32_t, 0x1048990cu) = (uint32_t)(5u);
;
    return ((eax | t34) & 0xffffff00u) | 1u;
    return eax;
}
