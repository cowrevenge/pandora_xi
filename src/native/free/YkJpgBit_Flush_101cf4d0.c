/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cf4d0 */
#define XI_TYPED
#include "YkJpgBit_Flush_101cf4d0.h"
#include "YkJpgBit_Flush_step_furniture_kind_table_get_101cf510.h"

uintptr_t YkJpgBit_Flush(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            edx = (*out_edx);
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101cf4f7;
        case 2:
            eax = in_eax;
            edx = (*out_edx);
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101cf506;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = ((XI_AT(-36) YkJpgBit_Flush_step_furniture_kind_table_get(arg1, arg2, arg3, (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (*out_esi), xi_as_f32(0x3f800000u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t2 = (*out_edx);
    if (arg3 != 0x808080ffu)
    {
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
    E_101cf4f7:;
        *out_edx = edx;
        ((XI_AT(-36) YkJpgBit_Flush_step_furniture_kind_table_get(arg1, arg2, arg3, (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (*out_esi), xi_as_f32(0x3f666666u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        t3 = (*out_edx);
        edx = t3;
    }
E_101cf506:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return reg_eax;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkJpgBit_Flush(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a10) YkJpgBit_Flush(((a0) == 0x101cf4f7u ? 1u : (a0) == 0x101cf506u ? 2u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
