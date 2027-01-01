/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102afd50 */
#define XI_TYPED
#include "sqmdParseSkeletonTag_step_sqmdParseFloat_102afd50.h"
#include "sqmdParseFloat_102afce0.h"

uint32_t sqmdParseSkeletonTag_step_sqmdParseFloat(uint32_t pnx_entry, struct o_100da750_v752 *self, uintptr_t arg1, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102afd62;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102afd72;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102afd82;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102afd92;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102afd96;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = (XI_AT(-12) sqmdParseFloat(arg1, (*out_eax), (uintptr_t)self, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        goto L_102afd96;
    }
    ecx = t2;
    edx = t3;
E_102afd62:;
    *out_eax = arg1 + 4u;
    *out_edx = edx;
    t4 = (XI_AT(-12) sqmdParseFloat(arg1 + 4u, (*out_eax), ecx, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t5 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        eax = t4;
        goto L_102afd96;
    }
    eax = t4;
    edx = t5;
E_102afd72:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t6 = (XI_AT(-12) sqmdParseFloat(arg1 + 8u, (*out_eax), arg1 + 8u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        eax = t6;
        goto L_102afd96;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
E_102afd82:;
    *out_eax = (uint32_t)eax;
    t9 = (XI_AT(-12) sqmdParseFloat(arg1 + 0xcu, (*out_eax), ecx, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    if (((uint8_t)t9) == 0u)
    {
        eax = t9;
        goto L_102afd96;
    }
    eax = t9;
E_102afd92:;
    *out_esi = in_esi;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
L_102afd96:;
E_102afd96:;
    *out_esi = in_esi;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdParseSkeletonTag_step_sqmdParseFloat(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) sqmdParseSkeletonTag_step_sqmdParseFloat(((a0) == 0x102afd62u ? 1u : (a0) == 0x102afd72u ? 2u : (a0) == 0x102afd82u ? 3u : (a0) == 0x102afd92u ? 4u : (a0) == 0x102afd96u ? 5u : 0u), (struct o_100da750_v752 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
