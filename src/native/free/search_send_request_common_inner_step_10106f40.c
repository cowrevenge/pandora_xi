/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10106f40 */
#define XI_TYPED
#include "search_send_request_common_inner_step_10106f40.h"

/* not converted yet: FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo */
#ifdef XI_JUDGE32
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_10104f00.h"
#ifdef XI_STACK
#define FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a21, a22, a23, a24, a25, a26, a27, a28, a29, ...) ((uintptr_t)(uint32_t)(FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29)))
#else
#define FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a21, a22, a23, a24, a25, a26, a27, a28, a29, ...) ((uintptr_t)(uint32_t)(FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29)))
#endif
#else
extern uintptr_t FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo(sp, ...) (FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo)(__VA_ARGS__)
#endif
uintptr_t search_send_request_common_inner_step(uint32_t pnx_entry, struct o_10004f10_18 *arg4, struct o_100ab0f0_2 *arg5, uintptr_t arg6, uint32_t arg7, uintptr_t arg8, uintptr_t arg9, struct o_10106f40_7 *arg1, struct o_100e3180_v2 *arg2, uintptr_t arg3, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10106f65;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10106f73;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10106f81;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10106f8e;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10106f94;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10106f9a;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10106fa8;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10106fb8;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10106fc1;
        default:
            break;
    }
    *out_eax = arg3;
    *out_edx = (uintptr_t)arg4;
    {
        l_8.f_0 = in_edi;
        t1 = FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo(-36, 0x0u, (uintptr_t)arg2, (uintptr_t)arg4, (uintptr_t)arg5, (uintptr_t)arg2, arg3, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), (uintptr_t)arg1, arg6, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)arg1, (uintptr_t)arg2, arg3, (uintptr_t)arg4, (uintptr_t)arg5, arg6);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10106f65:;
    if ((arg1->f_4e & 4u) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | arg1->f_4e;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | arg1->f_4e;
    E_10106f73:;
        *out_eax = eax;
        *out_edx = (uintptr_t)(&arg1->p_6c);
        t4 = XI_CALL_AT(-8, (uintptr_t)arg8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)arg7, (uintptr_t)(&arg1->p_6c), (uintptr_t)0xc8u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    E_10106f81:;
        arg1->f_68 = (uint16_t)((uint16_t)eax);
        if (((uint16_t)eax) > 0xc8u)
        {
        E_10106f8e:;
            arg1->f_68 = (uint16_t)0xc8u;
        }
    }
E_10106f94:;
    t7 = arg1->f_4e;
    if ((t7 & 8u) != 0u)
    {
    E_10106f9a:;
        *out_eax = (uintptr_t)(&arg1->p_390);
        t8 = XI_CALL_AT(-8, (uintptr_t)arg9, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)arg7, (uintptr_t)(&arg1->p_390), (uintptr_t)0x40u);
        eax = t8;
    E_10106fa8:;
        arg1->f_38c = (uint16_t)((uint16_t)eax);
        if (((uint16_t)eax) > 0x40u)
        {
        E_10106fb8:;
            arg1->f_38c = (uint16_t)0x40u;
        }
    }
E_10106fc1:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}

#undef FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define search_send_request_common_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a12) search_send_request_common_inner_step(((a0) == 0x10106f65u ? 1u : (a0) == 0x10106f73u ? 2u : (a0) == 0x10106f81u ? 3u : (a0) == 0x10106f8eu ? 4u : (a0) == 0x10106f94u ? 5u : (a0) == 0x10106f9au ? 6u : (a0) == 0x10106fa8u ? 7u : (a0) == 0x10106fb8u ? 8u : (a0) == 0x10106fc1u ? 9u : 0u), (struct o_10004f10_18 *)(uintptr_t)(a1), (struct o_100ab0f0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10106f40_7 *)(uintptr_t)(a7), (struct o_100e3180_v2 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
