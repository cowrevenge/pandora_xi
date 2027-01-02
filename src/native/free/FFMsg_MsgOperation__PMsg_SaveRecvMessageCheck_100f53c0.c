/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f53c0 */
#define XI_TYPED
#include "FFMsg_MsgOperation__PMsg_SaveRecvMessageCheck_100f53c0.h"
#include "FFMsg_do_pol_viewer_api_slot_e64_100f3e20.h"
#include "sqPlayOnlineGetDirectoryName_1030ff10.h"
#include "sqPlayOnlineGetMessageFileNameBeforeRead_10310422.h"

uint32_t FFMsg_MsgOperation__PMsg_SaveRecvMessageCheck(uint32_t pnx_entry, struct o_100f53c0_1 *arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            in_edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f53ce;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f53e3;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f53f6;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f53f9;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5405;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f540a;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5414;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f542b;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5436;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f543e;
        default:
            break;
    }
    if (arg2 != 0u)
    {
        edx = in_edx;
    }
    else
    {
    E_100f53ce:;
        *out_eax = (uintptr_t)(&arg1->p_c48);
        t1 = sqPlayOnlineGetDirectoryName((void *)(*out_ecx), (*out_edx));
        eax = t1;
    E_100f53e3:;
        t2 = (uintptr_t)arg1->f_a0;
        *out_edx = t2;
        sqPlayOnlineGetMessageFileNameBeforeRead((void *)(*out_ecx), (*out_edx));
        t3 = (*out_edx);
        edx = t3;
    E_100f53f6:;
    }
E_100f53f9:;
    *out_eax = (uintptr_t)(&arg1->p_8);
    *out_edx = edx;
    {
        l_c.f_0 = (uintptr_t)(&arg1->p_8);
        pnx_callee_eax = (*out_eax);
        t4 = (XI_AT(-20) FFMsg_do_pol_viewer_api_slot_e64(0u, (struct o_100f3e20_1 *)arg1, arg2, (*out_edx), (*out_esi), 0u, (struct o_100f3e20_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_100f5405:;
    if (((uint32_t)eax) != 0x17u)
    {
        goto L_100f543e;
    }
E_100f540a:;
    if (arg1->f_c5 == 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | arg1->f_c5;
        goto L_100f5436;
    }
E_100f5414:;
    if ((arg1->f_a0->f_3e & 0xf80u) != 0xf00u)
    {
        ecx = (uintptr_t)arg1->f_a0;
        edx = arg1->f_a0->f_3e & 0xf80u;
        goto L_100f5436;
    }
    ecx = (uintptr_t)arg1->f_a0;
    edx = arg1->f_a0->f_3e & 0xf80u;
E_100f542b:;
    arg1->f_c6 = (uint8_t)1u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uint32_t)edx;
    return (uint32_t)eax;
L_100f5436:;
E_100f5436:;
    arg1->f_c6 = (uint8_t)0u;
L_100f543e:;
E_100f543e:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (uint32_t)eax;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation__PMsg_SaveRecvMessageCheck(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) FFMsg_MsgOperation__PMsg_SaveRecvMessageCheck(((a0) == 0x100f53ceu ? 1u : (a0) == 0x100f53e3u ? 2u : (a0) == 0x100f53f6u ? 3u : (a0) == 0x100f53f9u ? 4u : (a0) == 0x100f5405u ? 5u : (a0) == 0x100f540au ? 6u : (a0) == 0x100f5414u ? 7u : (a0) == 0x100f542bu ? 8u : (a0) == 0x100f5436u ? 9u : (a0) == 0x100f543eu ? 10u : 0u), (struct o_100f53c0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
