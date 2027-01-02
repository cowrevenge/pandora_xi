/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10114ea0 */
#define XI_TYPED
#include "FDtXi_do_xiGetTime_10114ea0.h"
#include "FDtReportError_1010feb0.h"
#include "xiGetTime_100dbe10.h"

/* not converted yet: FDtXi_fn_10114250 */
#ifdef XI_JUDGE32
#include "FDtXi_fn_10114250_10114250.h"
#ifdef XI_STACK
#define FDtXi_fn_10114250(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16) (FDtXi_fn_10114250)((a0), (struct FDtXi *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
#define FDtXi_fn_10114250(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16) (FDtXi_fn_10114250)((a0), (struct FDtXi *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void FDtXi_fn_10114250(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FDtXi_fn_10114250(sp, ...) (FDtXi_fn_10114250)(__VA_ARGS__)
#endif
uintptr_t FDtXi_do_xiGetTime(uintptr_t self, uintptr_t arg1, uint32_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = in_eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    void *t2;
    uint32_t t3;
    void *t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_14.f_0 = (uint32_t)in_esi;
    if (arg1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if (g_104e1708 == 0)
        {
            ecx = self;
            edx = in_edx;
        }
        else
        {
            *out_edx = in_edx;
            t1 = (XI_AT(-24) xiGetTime(0u, (void *)self, edx, out_ecx, out_edx));
            t2 = ((void *)(*out_ecx));
            t3 = (uint32_t)(*out_edx);
            l_18.f_0 = t1;
            l_1c.f_0 = arg1;
            *out_ecx = (uintptr_t)t2;
            *out_edx = t3;
            (FDtReportError(arg1, t1, eax, out_ecx, out_edx), 0u);
            t4 = ((void *)(*out_ecx));
            t5 = (uint32_t)(*out_edx);
            ecx = (uintptr_t)t4;
            edx = t5;
        }
        if ((*((uintptr_t *)&g_104e1958.a_0[0].p_214)) == 0)
        {
            eax = *((uintptr_t *)&g_104e1958.a_0[0].p_214);
        }
        else
        {
            l_c.f_0 = 0u;
            l_8.f_0 = 0u;
            l_10.f_0 = 0u;
            *out_edx = edx;
            t6 = (XI_AT(-24) xiGetTime(0u, ((void *)ecx), edx, out_ecx, out_edx));
            t7 = (*out_edx);
            l_10.f_0 = t6;
            l_18.f_0 = (uintptr_t)(&l_10);
            *out_eax = (uintptr_t)(&l_10);
            t8 = (FDtXi_fn_10114250(-28, 0x0u, *((uintptr_t *)&g_104e1958.a_0[0].p_214), (uintptr_t)(&l_10), in_edi, t7, in_esi, in_ebx, in_edi, in_esi, (uintptr_t)(&l_10), out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
            t9 = (*out_edx);
            eax = t8;
            edx = t9;
        }
    }
    *out_edx = edx;
    return eax;
}

#undef FDtXi_fn_10114250
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtXi_do_xiGetTime(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) FDtXi_do_xiGetTime((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
