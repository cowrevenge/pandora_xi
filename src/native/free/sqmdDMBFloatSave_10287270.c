/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10287270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdDMBFloatSave_10287270.h"
#include "SqScriptRead_ReturnZero_1028a100.h"
#include "fn_103122d6_103122d6.h"
#include "fn_10313de9_10313de9.h"
#include "fn_10314d95_10314d95.h"

uint32_t sqmdDMBFloatSave(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, float arg_0x4, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
double d8;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(arg1));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-16)));
    t1 = (SqScriptRead_ReturnZero(&pnx_callee_eax), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t3;
    }
    else
    {
        ecx = t2;
        edx = t3;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10292150u)((uint32_t)(uintptr_t)(pnx_sp0 + (-4)), 4u, 1u);
        t4 = (*out_edx);
        edx = t4;
    }
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t5 = (fn_103122d6((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), 1u, 4u, arg2, 0u, edi, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
    {
        edi = t5;
    }
    else
    {
        ecx = t6;
        edx = t7;
        edi = t5;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(arg1));
        d8 = (double)arg_0x4;
        xi_stf64(pnx_sp0 + (-28), (double)(d8));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(arg2));
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
        t9 = (fn_10313de9(arg2, 0u, edi, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t10 = (*out_ecx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t9));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103b86c8u));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-40), (uint32_t)((XI_GLOBAL(uint32_t, 0x109a2788u))));
        *out_ebx = arg1;
        fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), (XI_GLOBAL(uint32_t, 0x109a2788u)), 0x103b86c8u, in_eax, 0u, (*out_ecx), edi, (XI_GLOBAL(uint32_t, 0x109a2788u)), 0u, (XI_GLOBAL(uint32_t, 0x109a2788u)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    return (uint8_t)((edi != 4u) - 1u);
    return 0u;
}
