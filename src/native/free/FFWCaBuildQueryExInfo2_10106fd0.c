/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10106fd0 */
#define XI_TYPED
#include "FFWCaBuildQueryExInfo2_10106fd0.h"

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
void FFWCaBuildQueryExInfo2(struct o_100ab9a0_2 *arg4, uintptr_t arg5, uint32_t arg6, uintptr_t arg7, uintptr_t arg8, struct o_10106f40_7 *arg1, struct o_100e3180_v5 *arg2, uintptr_t arg3, uintptr_t in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = (*out_edx);
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_eax = (uintptr_t)arg2;
    *out_edx = arg3;
    t1 = FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo(-36, 0x0u, (uintptr_t)arg4, 0u, (uintptr_t)arg4, (uintptr_t)arg2, arg3, arg5, in_edi, 0u, in_edi, edx, 0u, 0u, 0u, 0u, 0u, 0u, 0u, in_edi, 0u, (uintptr_t)arg1, arg5, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)arg1, (uintptr_t)arg2, arg3, 0u, (uintptr_t)arg4, arg5);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((arg1->f_4e & 4u) == 0u)
    {
        eax = ((uint32_t)t1 & 0xffffff00u) | arg1->f_4e;
        ecx = t2;
    }
    else
    {
        eax = ((uint32_t)t1 & 0xffffff00u) | arg1->f_4e;
        edx = t3;
        *out_eax = (uint32_t)eax;
        t4 = XI_CALL_AT(-4, (uintptr_t)arg7, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)arg6, (uintptr_t)(&arg1->p_6c), (uintptr_t)0xc8u);
        t5 = (*out_ecx);
        arg1->f_68 = (uint16_t)((uint16_t)t4);
        if (((uint16_t)t4) <= 0xc8u)
        {
            eax = t4;
            ecx = t5;
        }
        else
        {
            eax = t4;
            ecx = t5;
            arg1->f_68 = (uint16_t)0xc8u;
        }
    }
    if ((arg1->f_4e & 8u) != 0u)
    {
        *out_eax = eax;
        t6 = XI_CALL_AT(-8, (uintptr_t)arg8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)arg6, (uintptr_t)(&arg1->p_390), (uintptr_t)0x40u);
        arg1->f_38c = (uint16_t)((uint16_t)t6);
        if (((uint16_t)t6) > 0x40u)
        {
            arg1->f_38c = (uint16_t)0x40u;
        }
    }
    return;
}

#undef FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaBuildQueryExInfo2(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) FFWCaBuildQueryExInfo2((struct o_100ab9a0_2 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10106f40_7 *)(uintptr_t)(a5), (struct o_100e3180_v5 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
