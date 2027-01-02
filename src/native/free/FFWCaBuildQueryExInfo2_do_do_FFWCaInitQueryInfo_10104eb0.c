/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10104eb0 */
#define XI_TYPED
#include "FFWCaBuildQueryExInfo2_do_do_FFWCaInitQueryInfo_10104eb0.h"
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_10104f00.h"
#include "FFWCaBuildQueryExInfo2_wraps_do_do_FFWCaInitQueryInfo_shared_step_101041e0.h"

uint32_t FFWCaBuildQueryExInfo2_do_do_FFWCaInitQueryInfo(struct o_10007ef0_v99 *arg1, uintptr_t arg2, uint8_t *arg3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_n22121 *)(uintptr_t)(xi_my + (-104)))
#else
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_100013c0_t3 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_n22121 l_68;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t ecx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    l_6c.f_0 = 0u;
    l_70.f_0 = 0u;
    l_74.f_0 = 0u;
    l_78.f_0 = 0xffffffffu;
    l_7c.f_0 = (uintptr_t)arg1;
    l_80.f_0 = (uintptr_t)(&l_68);
    {
        l_68.f_0 = l_68.f_0;
        (XI_AT(-132) FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo(0u, (void *)(&l_68), 0u, 0, (struct o_100e3070_v95 **)arg1, 0xffffffffu, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (struct o_10104f00_19 *)reg_esi, (uintptr_t)(&l_68), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t1 = (*out_ecx);
    if (arg3 == 0)
    {
        ecx = t1;
    }
    else
    {
        ecx = t1;
        if ((*(&l_68.a_c[66])) & 1u)
        {
            if (((struct o_10105640_v110 *)&l_68.a_c[0])->f_0_1 != 0u)
            {
                ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10105640_v110 *)&l_68.a_c[0])->f_0_1;
            }
            else
            {
                ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10105640_v110 *)&l_68.a_c[0])->f_0_1;
                *arg3 = (uint8_t)1u;
            }
        }
    }
    l_6c.f_0 = arg2;
    l_70.f_0 = (uintptr_t)(&l_68);
    *out_eax = (uintptr_t)(&l_68);
    *out_edx = arg2;
    t2 = (uint32_t)(XI_AT(-116) FFWCaBuildQueryExInfo2_wraps_do_do_FFWCaInitQueryInfo_shared_step((struct o_101041e0_0 *)(&l_68), (struct x_menu_conf1 *)arg2, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, out_ecx, out_edx));
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
}

#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaBuildQueryExInfo2_do_do_FFWCaInitQueryInfo(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) FFWCaBuildQueryExInfo2_do_do_FFWCaInitQueryInfo((struct o_10007ef0_v99 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uint8_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
