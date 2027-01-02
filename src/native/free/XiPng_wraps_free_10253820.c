/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10253820 */
#define XI_TYPED
#include "XiPng_wraps_free_10253820.h"
#include "fn_10312eed_10312eed.h"

void XiPng_wraps_free(void *self, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    struct o_10253820_4 *t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = ((struct o_10253820_4 *)arg_0x4)->f_1c;
    *out_eax = t1;
    t2 = ((struct o_10253820_4 *)arg_0x4);
    t3 = (uint32_t)(XI_AT(-12) fn_10312eed(self, t1, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
    t4 = (*out_edx);
    t5 = t2->f_20;
    {
        l_8.f_0 = t1;
        l_4.f_0 = in_esi;
        t6 = (uint32_t)(XI_AT(-16) fn_10312eed((void *)t5, t5, reg_ebp, reg_ebx, reg_edi, t4, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
    }
    t7 = (*out_ecx);
    t8 = t2->f_24;
    {
        l_c.f_0 = t5;
        l_8.f_0 = t1;
        (XI_AT(-20) fn_10312eed((void *)t7, t8, reg_ebp, reg_ebx, reg_edi, t8, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
    }
    t9 = (*out_ecx);
    t10 = (uint32_t)(*out_edx);
    t11 = t2->f_28;
    arg_0x4 = t11;
    *out_edx = t10;
    *out_eax = (XI_AT(0) fn_10312eed((void *)t9, arg_0x4, reg_ebp, reg_ebx, reg_edi, t10, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiPng_wraps_free(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a3) XiPng_wraps_free((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8)))
