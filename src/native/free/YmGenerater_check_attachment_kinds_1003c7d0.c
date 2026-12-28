/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003c7d0 */
#define XI_TYPED
#include "YmGenerater_check_attachment_kinds_1003c7d0.h"

/* not converted yet: YmAttachments_fn_1003b8b0 */
#ifdef XI_JUDGE32
#include "YmAttachments_fn_1003b8b0_1003b8b0.h"
#ifdef XI_STACK
#define YmAttachments_fn_1003b8b0(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(YmAttachments_fn_1003b8b0)((struct YmAttachments *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define YmAttachments_fn_1003b8b0(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(YmAttachments_fn_1003b8b0)((struct YmAttachments *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t YmAttachments_fn_1003b8b0(uintptr_t, uintptr_t, uintptr_t *);
#define YmAttachments_fn_1003b8b0(sp, ...) (YmAttachments_fn_1003b8b0)(__VA_ARGS__)
#endif
/* not converted yet: YmAttachments_fn_1003b900 */
#ifdef XI_JUDGE32
#include "YmAttachments_fn_1003b900_1003b900.h"
#ifdef XI_STACK
#define YmAttachments_fn_1003b900(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(YmAttachments_fn_1003b900)((struct YmAttachments *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define YmAttachments_fn_1003b900(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(YmAttachments_fn_1003b900)((struct YmAttachments *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t YmAttachments_fn_1003b900(uintptr_t, uintptr_t, uintptr_t *);
#define YmAttachments_fn_1003b900(sp, ...) (YmAttachments_fn_1003b900)(__VA_ARGS__)
#endif
uint32_t YmGenerater_check_attachment_kinds(void *self, uint8_t *arg1, uintptr_t in_eax, uint32_t in_ebx, uintptr_t in_edx, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    XI_ENTER
    double d13;
    double d14;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    struct o_1003c7d0_v16 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_1003c7d0_v16 **t9;
    double x0;
    if (((*arg1) & 2u) != 0u)
    {
        eax = in_eax;
        edx = in_edx;
        ebx = in_ebx & 0xffffff00u;
    }
    else
    {
        *out_edx = in_edx;
        t1 = YmAttachments_fn_1003b8b0(-4, (uintptr_t)self, edx, out_edx);
        t2 = (*out_edx);
        if (t1 == 0)
        {
            eax = t1;
            edx = t2;
            ebx = in_ebx & 0xffffff00u;
        }
        else
        {
            edx = t2;
            t3 = ((uintptr_t *)YmAttachments_fn_1003b8b0(-16, (uintptr_t)self, edx, out_edx));
            *out_edx = *t3;
            t4 = *t3;
            t5 = XI_CALL_AT(-12, (uintptr_t)((struct o_1003c7d0_v16 *)t4)->f_304, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t3);
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
            ebx = (in_ebx & 0xffffff00u) | ((uint8_t)t5);
        }
    }
    if (((*arg1) & 4u) == 0u)
    {
        *out_edx = edx;
        t7 = YmAttachments_fn_1003b900(-16, (uintptr_t)self, edx, out_edx);
        t8 = (*out_edx);
        if (t7 == 0)
        {
            eax = t7;
            edx = t8;
        }
        else
        {
            edx = t8;
            t9 = ((struct o_1003c7d0_v16 **)YmAttachments_fn_1003b900(-16, (uintptr_t)self, edx, out_edx));
            *out_edx = (uintptr_t)(*t9);
            t10 = *t9;
            t11 = XI_CALL_AT(-12, (uintptr_t)t10->f_304, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t9);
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
    return (uint32_t)eax;
}

#undef YmAttachments_fn_1003b8b0
#undef YmAttachments_fn_1003b900

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_check_attachment_kinds(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) YmGenerater_check_attachment_kinds((void *)(uintptr_t)(a0), (uint8_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10)))
