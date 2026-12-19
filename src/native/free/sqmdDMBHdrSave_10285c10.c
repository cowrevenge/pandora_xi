/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10285c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdDMBHdrSave_10285c10.h"
#include "SqScriptRead_ReturnZero_1028a100.h"
#include "fn_10313de9_10313de9.h"
#include "fn_10314d95_10314d95.h"

uint32_t sqmdDMBHdrSave(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (SqScriptRead_ReturnZero(&pnx_callee_eax), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        ecx = t2;
        edx = t3;
    }
    else
    {
        ecx = t2;
        edx = t3;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall(0x10292150u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1 + 4u), 4u, 1u);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    t6 = pnx_gcall(0x103122d6u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(arg1), 1u, 0x10u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
        esi = t6;
    }
    else
    {
        ecx = t7;
        edx = t8;
        esi = t6;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t9 = (fn_10313de9(arg2, 0u, 0u, esi, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t10 = (*out_edx);
        t11 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), (XI_GLOBAL(uint32_t, 0x109a2788u)), 0x103b7ed8u, in_eax, 0u, (*out_ecx), 0u, t10, esi, t10, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        eax = t11;
    }
    return (uint8_t)((esi != 0x10u) - 1u);
    return eax;
}
