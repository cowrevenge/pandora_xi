/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f6890 */
#define XI_TYPED
#include "FFMsg_MsgOperation__PMsg_CheckLimOnSendFolder_100f6890.h"
#include "FFMsg_MsgOperation__PMsg_CheckLimOnReadFolder_shared_step_100f4250.h"
#include "sqPlayOnlineGetDirectoryName_1030ff10.h"
#include "sqPlayOnlineGetMessageFileNameAfterSend_10310443.h"

/* not converted yet: FFMsg_MsgOperation_checkMessageLimit */
#ifdef XI_JUDGE32
#include "FFMsg_MsgOperation_checkMessageLimit_100f6980.h"
#ifdef XI_STACK
#define FFMsg_MsgOperation_checkMessageLimit(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, ...) (FFMsg_MsgOperation_checkMessageLimit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#else
#define FFMsg_MsgOperation_checkMessageLimit(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, ...) (FFMsg_MsgOperation_checkMessageLimit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#endif
#else
extern void FFMsg_MsgOperation_checkMessageLimit(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define FFMsg_MsgOperation_checkMessageLimit(sp, ...) (FFMsg_MsgOperation_checkMessageLimit)(__VA_ARGS__)
#endif
uintptr_t FFMsg_MsgOperation__PMsg_CheckLimOnSendFolder(uint32_t pnx_entry, struct o_100f6890_1 *arg1, uint32_t in_df, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, void *machine_ebx, uint32_t machine_edi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f689f;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f68a9;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f68b2;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f68e6;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f68f7;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f6902;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f690a;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f691d;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f693f;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f6951;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f695c;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f6961;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f696a;
        default:
            break;
    }
    if (((void *)arg_0x8) != 0)
    {
        eax = in_eax;
        edx = in_edx;
        ebx = (uintptr_t)((void *)arg_0x8);
        goto L_100f68e6;
    }
    ebx = (uintptr_t)((void *)arg_0x8);
E_100f689f:;
    if (((struct o_n18117 *)arg1->f_0)->f_16 > 0xc8u)
    {
        goto L_100f68b2;
    }
E_100f68a9:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x17u;
L_100f68b2:;
E_100f68b2:;
    arg1->f_e4 = (uint16_t)0u;
    arg1->f_e6 = (uint16_t)0u;
    edi = (uintptr_t)(&arg1->p_c48);
    eax = 0u;
    ecx = 0x80u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_eax = (uint32_t)eax;
    *out_edx = (uintptr_t)(&arg1->p_c48);
    t1 = sqPlayOnlineGetDirectoryName((void *)(*out_ecx), (*out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
L_100f68e6:;
E_100f68e6:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (FFMsg_MsgOperation_checkMessageLimit(-20, 0x0u, (uintptr_t)arg1, (uintptr_t)((void *)ebx), in_df, reg_ebp, (*out_ebx), (*out_edi), (uint32_t)(*out_esi), in_sf, (*out_ebx), (*out_edi), (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)((void *)ebx)), pnx_callee_eax);
    }
    t4 = (*out_edx);
    arg_0x8 = t3;
    if (t3 != 0x17u)
    {
        edx = t4;
    }
    else
    {
        eax = t3;
        edx = t4;
    E_100f68f7:;
        if (arg1->f_e4 > 0xc8u)
        {
        E_100f6902:;
            ebx = (uintptr_t)(&arg1->p_e8);
            edi = 0u;
        L_100f690a:;
        E_100f690a:;
            if (((int32_t)((uint32_t)edi)) >= ((int32_t)(arg1->f_e4 - 0xc8u)))
            {
                goto L_100f696a;
            }
            ecx = arg1->f_e4 - 0xc8u;
        E_100f691d:;
            *out_eax = eax;
            *out_edx = (uintptr_t)(&arg1->p_e48);
            sqPlayOnlineGetMessageFileNameAfterSend(((void *)(*out_ecx)), (*out_edx));
            t5 = 0u;
            t6 = (*out_edx);
            *out_ecx = (uintptr_t)arg1;
            *out_edx = t6;
            {
                l_14.f_0 = 0u;
                l_10.f_0 = 0u;
                pnx_callee_eax = (*out_eax);
                t7 = (XI_AT(-28) FFMsg_MsgOperation__PMsg_CheckLimOnReadFolder_shared_step(0u, (uintptr_t)((struct o_100f6890_1 *)(*out_ecx)), 0u, (*out_edx), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
            }
            t8 = (*out_ecx);
            t9 = (*out_edx);
            if (t7 != 0x16u)
            {
                ecx = t8;
                edx = t9;
                goto L_100f6951;
            }
            eax = t7;
            edx = t9;
        L_100f693f:;
        E_100f693f:;
            *out_eax = eax;
            *out_ecx = (uintptr_t)arg1;
            *out_edx = edx;
            {
                l_14.f_0 = 0u;
                l_10.f_0 = 0u;
                pnx_callee_eax = (*out_eax);
                t10 = (XI_AT(-28) FFMsg_MsgOperation__PMsg_CheckLimOnReadFolder_shared_step(0u, (uintptr_t)((struct o_100f6890_1 *)(*out_ecx)), 1u, (*out_edx), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
            }
            t11 = (*out_ecx);
            t12 = (*out_edx);
            if (t10 == 0x16u)
            {
                eax = t10;
                edx = t12;
                goto L_100f693f;
            }
            ecx = t11;
            edx = t12;
        L_100f6951:;
        E_100f6951:;
            if (((struct o_n18117 *)arg1->f_0)->f_16 == 0u)
            {
                eax = arg1->f_0;
            }
            else
            {
                eax = arg1->f_0;
                ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_n18117 *)arg1->f_0)->f_16;
            E_100f695c:;
                ((struct o_10076ab0_v1449 *)eax)->f_16 = (uint16_t)((uint16_t)((uint32_t)ecx - 1u));
            }
        E_100f6961:;
            if (((int32_t)(((uint32_t)edi) + 1u)) < 4)
            {
                ebx = (uint32_t)ebx + 0x48u;
                edi = ((uint32_t)edi) + 1u;
                goto L_100f690a;
            }
        }
    }
L_100f696a:;
E_100f696a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return arg_0x8;
}

#undef FFMsg_MsgOperation_checkMessageLimit
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation__PMsg_CheckLimOnSendFolder(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) FFMsg_MsgOperation__PMsg_CheckLimOnSendFolder(((a0) == 0x100f689fu ? 1u : (a0) == 0x100f68a9u ? 2u : (a0) == 0x100f68b2u ? 3u : (a0) == 0x100f68e6u ? 4u : (a0) == 0x100f68f7u ? 5u : (a0) == 0x100f6902u ? 6u : (a0) == 0x100f690au ? 7u : (a0) == 0x100f691du ? 8u : (a0) == 0x100f693fu ? 9u : (a0) == 0x100f6951u ? 10u : (a0) == 0x100f695cu ? 11u : (a0) == 0x100f6961u ? 12u : (a0) == 0x100f696au ? 13u : 0u), (struct o_100f6890_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (a9), (void *)(uintptr_t)(a10), (a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
