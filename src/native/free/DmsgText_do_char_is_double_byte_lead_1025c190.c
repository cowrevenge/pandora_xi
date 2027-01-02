/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025c190 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "DmsgText_do_char_is_double_byte_lead_1025c190.h"
#include "DmsgText_do_ConvertCharByLanguage_1025c160.h"
#include "TextInputFiles_Append_1018d440.h"
#include "XiString_XiString_clear_1018d3d0.h"
#include "XiString_get_length_1018d490.h"
#include "char_is_double_byte_lead_1011da80.h"

void DmsgText_do_char_is_double_byte_lead(struct o_10003710_t3 *arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (char_is_double_byte_lead(arg2, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    *out_edx = t2;
    XiString_XiString_clear((struct o_1018d3d0_0 *)arg1, reg_eax, (*out_edx), out_ecx, out_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (XI_AT(-24) DmsgText_do_ConvertCharByLanguage((uintptr_t)arg1, arg2, (*out_edx), (uint32_t)reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_esi));
    t6 = (*out_edx);
    *out_edx = t6;
    {
        *out_ecx = (uintptr_t)arg1;
        t7 = ((XI_AT(-20) TextInputFiles_Append((uintptr_t)(((unsigned char *)arg2 + ((int32_t)t1) * XI_BY(1, 5))), 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t8 = (*out_edx);
    *out_edx = t8;
    {
        pnx_callee_eax = t7;
        reg_eax = (XiString_get_length((struct o_10005a40_v6916 *)arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_do_char_is_double_byte_lead(a0, a1, a2, a3, a4, a5) (XI_SP(a3) DmsgText_do_char_is_double_byte_lead((struct o_10003710_t3 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
