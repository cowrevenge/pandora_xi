/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10319c16 */
#define XI_TYPED
#include "free_dosmaperr_10319c16_10319c16.h"
#include "free_doserrno_10319c92_10319c92.h"
#include "free_errno_10319c89_10319c89.h"

uintptr_t free_dosmaperr_10319c16(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_esi = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uint32_t edx;
    uint32_t esi;
    struct o_10005a40_v6732 *t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    struct o_100013c0_t3 *t3;
    uint32_t t4;
    struct o_100013c0_t3 *t5;
    uint32_t t6;
    struct o_100013c0_t3 *t7;
    uint32_t t8;
    struct o_100013c0_t3 *t9;
    {
        pnx_callee_eax = reg_eax;
        *out_ecx = self;
        *out_edx = in_edx;
        t1 = ((XI_AT(-8) free_doserrno_10319c92(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_10005a40_v6732 *)pnx_callee_eax));
    }
    t2 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t1;
    edx = t2;
    ((struct o_10005a40_v6732 *)eax)->f_0 = param_1;
    eax = (uintptr_t)(&g_103d0798);
    esi = 0u;
L_10319c29:;
    if (param_1 == ((struct o_100fde50_v3 *)eax)->f_0)
    {
        goto L_10319c4f;
    }
    if ((uintptr_t)((((struct o_100fde50_v3 *)eax) + (1))) < (uintptr_t)(&g_103d0900))
    {
        eax = (uintptr_t)((((struct o_100fde50_v3 *)eax) + (1)));
        esi = esi + 1u;
        goto L_10319c29;
    }
    eax = (uintptr_t)((((struct o_100fde50_v3 *)eax) + (1)));
    if ((uint32_t)param_1 < 0x13u)
    {
        goto L_10319c5f;
    }
    if ((uint32_t)param_1 > 0x24u)
    {
        goto L_10319c5f;
    }
    reg_eax = eax;
    {
        pnx_callee_eax = reg_eax;
        *out_ecx = param_1;
        *out_edx = edx;
        t3 = ((XI_AT(-8) free_errno_10319c89(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t4 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t3;
    edx = t4;
    ((struct o_100013c0_t3 *)eax)->f_0 = 0xdu;
    reg_esi = in_esi;
    *out_edx = edx;
    return (uintptr_t)((struct o_100013c0_t3 *)eax);
L_10319c4f:;
    reg_eax = (uintptr_t)((struct o_100fde50_v3 *)eax);
    {
        pnx_callee_eax = reg_eax;
        *out_ecx = param_1;
        *out_edx = edx;
        t9 = ((XI_AT(-8) free_errno_10319c89(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t10 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t9;
    edx = t10;
    t11 = ((struct o_103d079c *)&g_103d0798.p_4)->a_0[(int32_t)esi].f_0;
    ((struct o_100013c0_t3 *)eax)->f_0 = t11;
    reg_esi = in_esi;
    *out_edx = edx;
    return (uintptr_t)((struct o_100013c0_t3 *)eax);
L_10319c5f:;
    if ((uint32_t)param_1 < 0xbcu)
    {
        goto L_10319c7c;
    }
    if ((uint32_t)param_1 > 0xcau)
    {
        goto L_10319c7c;
    }
    reg_eax = eax;
    {
        pnx_callee_eax = reg_eax;
        *out_ecx = param_1;
        *out_edx = edx;
        t5 = ((XI_AT(-8) free_errno_10319c89(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t6 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t5;
    edx = t6;
    ((struct o_100013c0_t3 *)eax)->f_0 = 8u;
    reg_esi = in_esi;
    *out_edx = edx;
    return (uintptr_t)((struct o_100013c0_t3 *)eax);
L_10319c7c:;
    reg_eax = eax;
    {
        pnx_callee_eax = reg_eax;
        *out_ecx = param_1;
        *out_edx = edx;
        t7 = ((XI_AT(-8) free_errno_10319c89(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t8 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t7;
    edx = t8;
    ((struct o_100013c0_t3 *)eax)->f_0 = 0x16u;
    reg_esi = in_esi;
    *out_edx = edx;
    return (uintptr_t)((struct o_100013c0_t3 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_dosmaperr_10319c16(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) free_dosmaperr_10319c16((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
