/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103182ff */
#define XI_TYPED
#include "free_cftog_103182ff_103182ff.h"
#include "free_cftoe2_10318141_10318141.h"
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
void free_cftog_103182ff(uint32_t pnx_entry, void *self, uintptr_t arg4, double *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct x_menu_conf1 *machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-72)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-44)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_n23005 l_48;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct x_YmMcb l_2c;
    uint32_t l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d1;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t2;
    uintptr_t t3;
    struct x_menu_conf1 *t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebx = l_30.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_10318352;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebx = l_30.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_10318356;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebx = l_30.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_1031835a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebx = l_30.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_10318361;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebx = l_30.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_10318364;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebx = l_30.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_10318378;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_1031838d;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_30.f_0 = in_ebx;
    l_34.f_0 = in_esi;
    l_38.f_0 = in_edi;
    l_3c.f_0 = (uintptr_t)(&l_2c);
    l_40.f_0 = (uintptr_t)(&l_14);
    *(&l_48.f_4) = (uintptr_t)self;
    l_48.f_0 = (uintptr_t)self;
    *(double *)((unsigned char *)&l_48) = (double)(*arg1);
    *out_edx = in_edx;
    d1 = *arg1;
    {
        l_48.f_0 = (uint32_t)cow_dlo(d1);
        *(&l_48.f_4) = (uint32_t)cow_dhi(d1);
        ((uint32_t)free_fltout2_103239dc(-76, (uintptr_t)self, (uintptr_t)(&l_2c), (uintptr_t)(&l_14), 0u, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), out_ecx, out_edx, 0u, 0u, (uintptr_t)(&l_14), (uintptr_t)(&l_2c)));
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    t4 = (struct x_menu_conf1 *)XI_NARROW((uint32_t)arg2 + (l_14 == 0x2du));
    l_4c.f_0 = (uintptr_t)(&l_14);
    l_50.f_0 = arg3;
    l_54.f_0 = (uintptr_t)t4;
    *out_ecx = t2;
    *out_edx = t3;
    t5 = l_10.f_0;
    {
        l_48.f_0 = l_48.f_0;
        *(&l_48.f_4) = *(&l_48.f_4);
        (XI_AT(-88) free_fptostr_10323965(0u, arg3, (uintptr_t)(&l_14), (struct x_menu_conf1 *)(*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (struct x_menu_conf1 *)(*out_esi), (uintptr_t)t4, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (((int32_t)(l_10.f_0 - 1u)) < (-4))
    {
        ecx = ((uint32_t)t6 & 0xffffff00u) | (((int32_t)(t5 - 1u)) < ((int32_t)(l_10.f_0 - 1u)));
        edx = t7;
        goto L_10318378;
    }
    eax = l_10.f_0 - 1u;
    ecx = ((uint32_t)t6 & 0xffffff00u) | (((int32_t)(t5 - 1u)) < ((int32_t)(l_10.f_0 - 1u)));
    edx = t7;
    edi = (uintptr_t)t4;
E_10318352:;
    if (((int32_t)eax) >= ((int32_t)arg3))
    {
        goto L_10318378;
    }
E_10318356:;
    if (((uint8_t)ecx) == 0u)
    {
        goto L_10318364;
    }
L_1031835a:;
E_1031835a:;
    if ((*((uint8_t *)edi)) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)edi));
        edi = (uintptr_t)(((uint8_t *)edi) + (1));
        goto L_1031835a;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)edi));
    edi = (uintptr_t)(((uint8_t *)edi) + (1));
E_10318361:;
    ((uint8_t *)edi)[-2] = (uint8_t)(((uint8_t *)edi)[-2] & ((uint8_t)eax));
L_10318364:;
E_10318364:;
    l_3c.f_0 = 1u;
    l_40.f_0 = (uintptr_t)(&l_14);
    *(&l_48.f_4) = arg3;
    l_48.f_0 = arg2;
    {
        l_38.f_0 = in_edi;
        l_34.f_0 = in_esi;
        (XI_AT(-76) free_cftof2_10318258((void *)(*out_ecx), 1u, (struct o_10318258_2 *)arg2, (struct o_10077cf0_0 *)(&l_14), (*out_edi), (*out_edx), (*out_esi), arg3, out_ecx, out_edx));
    }
L_1031838d:;
E_1031838d:;
    *out_ebx = l_30.f_0;
    *out_esi = l_34.f_0;
    *out_edi = l_38.f_0;
    *out_ebp = l_4.f_0;
    return;
L_10318378:;
E_10318378:;
    l_3c.f_0 = 1u;
    l_40.f_0 = (uintptr_t)(&l_14);
    *(&l_48.f_4) = arg4;
    l_48.f_0 = arg3;
    l_4c.f_0 = arg2;
    {
        l_38.f_0 = in_edi;
        l_34.f_0 = in_esi;
        (XI_AT(-80) free_cftoe2_10318141((struct o_10318141_0 *)(&l_14), 1u, (struct o_10318141_2 *)arg2, arg3, arg4, (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    goto L_1031838d;
    return;
}

#undef free_fltout2_103239dc
#undef l_10
#undef l_14
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_48
#undef l_4c
#undef l_50
#undef l_54

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_cftog_103182ff(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) free_cftog_103182ff(((a0) == 0x10318352u ? 1u : (a0) == 0x10318356u ? 2u : (a0) == 0x1031835au ? 3u : (a0) == 0x10318361u ? 4u : (a0) == 0x10318364u ? 5u : (a0) == 0x10318378u ? 6u : (a0) == 0x1031838du ? 7u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (double *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct x_menu_conf1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
