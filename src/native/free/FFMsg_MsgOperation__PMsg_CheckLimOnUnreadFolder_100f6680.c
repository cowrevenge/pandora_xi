/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f6680 */
#define XI_TYPED
#include "FFMsg_MsgOperation__PMsg_CheckLimOnUnreadFolder_100f6680.h"
#include "sqPlayOnlineGetDirectoryName_1030ff10.h"
#include "sqPlayOnlineGetMessageFileNameBeforeRead_10310422.h"

/* not converted yet: FFMsg_MsgOperation__PMsg_CheckLimOnReadFolder_shared_step */
#ifdef XI_JUDGE32
#include "FFMsg_MsgOperation__PMsg_CheckLimOnReadFolder_shared_step_100f4250.h"
#define FFMsg_MsgOperation__PMsg_CheckLimOnReadFolder_shared_step(a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(FFMsg_MsgOperation__PMsg_CheckLimOnReadFolder_shared_step)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
extern uintptr_t FFMsg_MsgOperation__PMsg_CheckLimOnReadFolder_shared_step(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: FFMsg_MsgOperation_checkMessageLimit */
#ifdef XI_JUDGE32
#include "FFMsg_MsgOperation_checkMessageLimit_100f6980.h"
#define FFMsg_MsgOperation_checkMessageLimit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, ...) (FFMsg_MsgOperation_checkMessageLimit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#else
extern void FFMsg_MsgOperation_checkMessageLimit(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t FFMsg_MsgOperation__PMsg_CheckLimOnUnreadFolder(struct o_100f6680_0 *arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (((void *)arg_0x8) != 0)
    {
        eax = in_eax;
        edx = in_edx;
        ebx = (uintptr_t)((void *)arg_0x8);
        goto L_100f66d6;
    }
    ebx = (uintptr_t)((void *)arg_0x8);
    if (arg1->f_0->f_a > 0xc8u)
    {
        goto L_100f66a2;
    }
    return 0x17u;
L_100f66a2:;
    arg1->f_e4 = (uint16_t)0u;
    arg1->f_e6 = (uint16_t)0u;
    edi = (uintptr_t)(&arg1->p_c48);
    eax = 0u;
    ecx = 0x80u;
    while ((uint32_t)ecx)
    {
        *((uint32_t *)edi) = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_eax = (uint32_t)eax;
    *out_edx = (uintptr_t)(&arg1->p_c48);
    t1 = (sqPlayOnlineGetDirectoryName(((void *)(*out_ecx)), edx), 0u);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
L_100f66d6:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t3 = (FFMsg_MsgOperation_checkMessageLimit(0x0u, (uintptr_t)arg1, (uintptr_t)((void *)ebx), in_df, in_ebp, (uintptr_t)((void *)ebx), edi, in_esi, in_sf, (uintptr_t)((void *)ebx), edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)((void *)ebx)), (*out_eax));
    t4 = (uint32_t)(*out_edx);
    arg_0x8 = t3;
    if (t3 != 0x17u)
    {
        edx = t4;
    }
    else
    {
        edx = t4;
        if (arg1->f_e4 > 0xc8u)
        {
            ebx = 0u;
            edi = (uintptr_t)(&arg1->p_126);
        L_100f6702:;
            if (((int32_t)((uint32_t)ebx)) >= ((int32_t)(arg1->f_e4 - 0xc8u)))
            {
                goto L_100f6789;
            }
            ecx = arg1->f_e4 - 0xc8u;
            *out_ecx = ecx;
            *out_edx = (uintptr_t)(&arg1->p_e48);
            (sqPlayOnlineGetMessageFileNameBeforeRead((void *)(*out_ecx), (uint32_t)edx), 0u);
            t5 = (*out_ecx);
            t6 = (*out_edx);
            if (arg1->f_0->f_a == 0u)
            {
                ecx = ((uint32_t)t5 & 0xffff0000u) | arg1->f_0->f_a;
                edx = t6;
            }
            else
            {
                eax = (uintptr_t)arg1->f_0;
                ecx = ((uint32_t)t5 & 0xffff0000u) | arg1->f_0->f_a;
                edx = t6;
                ((struct o_100f6680_v65 *)eax)->f_a = (uint16_t)((uint16_t)(((uint32_t)ecx) - 1u));
                ecx = ((uint32_t)ecx) - 1u;
            }
            if ((((struct o_100f6680_v68 *)edi)->f_0 & 0xf80u) == 0xf00u)
            {
                ecx = ((struct o_100f6680_v68 *)edi)->f_0 & 0xf80u;
                if (arg1->f_0->f_10 != 0u)
                {
                    eax = (uintptr_t)arg1->f_0;
                    ecx = (((uint32_t)ecx) & 0xffff0000u) | arg1->f_0->f_10;
                    ((struct o_100f6680_v65 *)eax)->f_10 = (uint16_t)((uint16_t)(((uint32_t)ecx) - 1u));
                }
            }
            *out_edx = edx;
            t7 = ((uint32_t)FFMsg_MsgOperation__PMsg_CheckLimOnReadFolder_shared_step(0x0u, (*out_ecx), 0u, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi));
            t8 = (uint32_t)(*out_edx);
            if (t7 != 0x16u)
            {
                edx = t8;
                goto L_100f677c;
            }
            edx = t8;
        L_100f676a:;
            *out_edx = edx;
            t9 = ((uint32_t)FFMsg_MsgOperation__PMsg_CheckLimOnReadFolder_shared_step(0x0u, (uintptr_t)((void *)(*out_ecx)), 1u, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi));
            t10 = (uint32_t)(*out_edx);
            if (t9 == 0x16u)
            {
                edx = t10;
                goto L_100f676a;
            }
            edx = t10;
        L_100f677c:;
            if (((int32_t)(((uint32_t)ebx) + 1u)) < 4)
            {
                ebx = ((uint32_t)ebx) + 1u;
                edi = (uintptr_t)((((struct o_100f6680_v68 *)edi) + (1)));
                goto L_100f6702;
            }
        }
    }
L_100f6789:;
    *out_edx = (uint32_t)edx;
    return (uint32_t)arg_0x8;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation__PMsg_CheckLimOnUnreadFolder(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) FFMsg_MsgOperation__PMsg_CheckLimOnUnreadFolder((struct o_100f6680_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))
