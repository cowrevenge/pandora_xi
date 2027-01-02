/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10318203 */
#define XI_TYPED
#include "free_cftof_10318203_10318203.h"
#include "free_cftof2_10318258_10318258.h"
#include "free_fptostr_10323965_10323965.h"

/* not converted yet: free_fltout2_103239dc */
#ifdef XI_JUDGE32
#include "free_fltout2_103239dc_103239dc.h"
#ifdef XI_STACK
#define free_fltout2_103239dc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, ...) ((uintptr_t)(uint32_t)(free_fltout2_103239dc)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define free_fltout2_103239dc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, ...) ((uintptr_t)(uint32_t)(free_fltout2_103239dc)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t free_fltout2_103239dc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define free_fltout2_103239dc(sp, ...) (free_fltout2_103239dc)(__VA_ARGS__)
#endif
uintptr_t free_cftof_10318203(void *self, double *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-64)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-44)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_100013c0_t3 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_n23005 l_40;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct x_YmMcb l_2c;
    uint32_t l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double d1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    l_4.f_0 = in_ebp;
    l_30.f_0 = in_esi;
    l_34.f_0 = (uintptr_t)(&l_2c);
    l_38.f_0 = (uintptr_t)(&l_14);
    *(&l_40.f_4) = (uintptr_t)self;
    l_40.f_0 = (uintptr_t)self;
    *(double *)((unsigned char *)&l_40) = (double)(*arg1);
    *out_edx = in_edx;
    d1 = *arg1;
    {
        l_40.f_0 = (uint32_t)cow_dlo(d1);
        *(&l_40.f_4) = (uint32_t)cow_dhi(d1);
        ((uint32_t)free_fltout2_103239dc(-68, (uintptr_t)self, (uintptr_t)(&l_2c), (uintptr_t)(&l_14), 0u, reg_ebp, reg_edi, (*out_edx), reg_esi, out_ecx, out_edx, 0u, 0u, (uintptr_t)(&l_14), (uintptr_t)(&l_2c)));
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    l_44.f_0 = (uintptr_t)(&l_14);
    t4 = (uint32_t)arg3 + l_10.f_0;
    l_48.f_0 = t4;
    t5 = (uint32_t)arg2 + (l_14 == 0x2du);
    l_4c.f_0 = t5;
    *out_ecx = t2;
    *out_edx = t3;
    {
        l_40.f_0 = l_40.f_0;
        *(&l_40.f_4) = *(&l_40.f_4);
        (XI_AT(-80) free_fptostr_10323965(0u, t4, (uintptr_t)(&l_14), (struct x_menu_conf1 *)reg_eax, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebx, reg_edi, (struct x_menu_conf1 *)reg_esi, t5, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    l_50.f_0 = 0u;
    l_54.f_0 = (uintptr_t)(&l_14);
    l_58.f_0 = arg3;
    l_5c.f_0 = arg2;
    {
        l_4c.f_0 = l_4c.f_0;
        l_48.f_0 = l_48.f_0;
        (XI_AT(-96) free_cftof2_10318258((void *)(*out_ecx), 0u, (struct o_10318258_2 *)arg2, (struct o_10077cf0_0 *)(&l_14), reg_edi, (*out_edx), reg_esi, arg3, out_ecx, out_edx));
    }
    return arg2;
}

#undef free_fltout2_103239dc
#undef l_10
#undef l_14
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_cftof_10318203(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) free_cftof_10318203((void *)(uintptr_t)(a0), (double *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
