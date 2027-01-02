/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10106fd0 */
#define XI_TYPED
#include "FFWCaBuildQueryExInfo2_10106fd0.h"
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_10104f00.h"

void FFWCaBuildQueryExInfo2(struct o_10054f80_0 *arg4, uintptr_t arg5, uint32_t arg6, uintptr_t arg7, uintptr_t arg8, struct o_10106f40_7 *arg1, struct o_100e3070_v95 **arg2, uintptr_t arg3, uintptr_t in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    t1 = (XI_AT(-36) FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo(0u, (void *)arg4, 0u, (struct o_10052800_0 *)arg4, arg2, arg3, arg5, in_edi, 0u, in_edi, edx, 0u, 0u, 0u, 0u, 0u, 0u, 0u, in_edi, 0, (uintptr_t)arg1, arg5, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((arg1->a_c[66] & 4u) == 0u)
    {
        eax = ((uint32_t)t1 & 0xffffff00u) | arg1->a_c[66];
        ecx = t2;
    }
    else
    {
        eax = ((uint32_t)t1 & 0xffffff00u) | arg1->a_c[66];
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
    if ((arg1->a_c[66] & 8u) != 0u)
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaBuildQueryExInfo2(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) FFWCaBuildQueryExInfo2((struct o_10054f80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10106f40_7 *)(uintptr_t)(a5), (struct o_100e3070_v95 **)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
