/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003c7d0 */
#define XI_TYPED
#include "YmGenerater_check_attachment_kinds_1003c7d0.h"
#include "YmAttachments_fn_1003b8b0_1003b8b0.h"
#include "YmAttachments_fn_1003b900_1003b900.h"

uintptr_t YmGenerater_check_attachment_kinds(void *self, uint8_t *arg1, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edx, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    XI_ENTER
    double d13;
    double d14;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t *t9;
    double x0;
    if (((*arg1) & 2u) != 0u)
    {
        eax = in_eax;
        edx = in_edx;
        ebx = (uint32_t)in_ebx & 0xffffff00u;
    }
    else
    {
        *out_edx = in_edx;
        t1 = (uintptr_t)(XI_AT(-16) YmAttachments_fn_1003b8b0(self, edx, out_edx));
        t2 = (*out_edx);
        if (t1 == 0)
        {
            eax = t1;
            edx = t2;
            ebx = (uint32_t)in_ebx & 0xffffff00u;
        }
        else
        {
            edx = t2;
            t3 = (XI_AT(-16) YmAttachments_fn_1003b8b0(self, edx, out_edx));
            *out_edx = *t3;
            t4 = *t3;
            t5 = XI_CALL_AT(-12, (uintptr_t)((struct o_1003c7d0_v16 *)t4)->f_304, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t3);
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
            ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)t5);
        }
    }
    if (((*arg1) & 4u) == 0u)
    {
        *out_edx = edx;
        t7 = (uintptr_t)(XI_AT(-16) YmAttachments_fn_1003b900(self, edx, out_edx));
        t8 = (*out_edx);
        if (t7 == 0)
        {
            eax = t7;
            edx = t8;
        }
        else
        {
            edx = t8;
            t9 = (XI_AT(-16) YmAttachments_fn_1003b900(self, edx, out_edx));
            *out_edx = *t9;
            t10 = *t9;
            t11 = XI_CALL_AT(-12, (uintptr_t)((struct o_1003c7d0_v16 *)t10)->f_304, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t9);
            t12 = (*out_edx);
            eax = t11;
            edx = t12;
            ebx = (ebx & 0xffffff00u) | ((uint8_t)(ebx | (uint32_t)t11));
        }
    }
    if (!((*arg1) & 1u))
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*arg1);
        x0 = (double)g_1032961c;
        goto L_1003c84c;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*arg1);
    x0 = (double)g_1032961c;
    if (((uint8_t)ebx) == 0u)
    {
        goto L_1003c846;
    }
    d13 = (double)arg_0x8;
    if (d13 == ((double)g_103295d8))
    {
        goto L_1003c846;
    }
L_1003c842:;
    x0 = (double)arg_0x8;
L_1003c846:;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    return (uint32_t)eax;
L_1003c84c:;
    if (((uint8_t)ebx) != 0u)
    {
        goto L_1003c846;
    }
    d14 = (double)arg_0x8;
    if (d14 != ((double)g_103295d8))
    {
        goto L_1003c842;
    }
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, (double)g_10329a08);
    return (uint32_t)eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_check_attachment_kinds(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a5) YmGenerater_check_attachment_kinds((void *)(uintptr_t)(a0), (uint8_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10))))
