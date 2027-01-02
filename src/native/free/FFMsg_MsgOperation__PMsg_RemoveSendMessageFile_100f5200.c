/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f5200 */
#define XI_TYPED
#include "FFMsg_MsgOperation__PMsg_RemoveSendMessageFile_100f5200.h"
#include "FFMsg_MsgOperation__PMsg_CheckLimOnReadFolder_shared_step_100f4250.h"
#include "sqPlayOnlineGetDirectoryName_1030ff10.h"
#include "sqPlayOnlineGetMessageFileNameBeforeSend_10310438.h"

uint32_t FFMsg_MsgOperation__PMsg_RemoveSendMessageFile(uint32_t pnx_entry, struct o_100f5200_1 *arg1, uintptr_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            in_edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f520e;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5223;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5236;
        case 4:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f523f;
        case 5:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f524d;
        default:
            break;
    }
    if (arg2 != 0)
    {
        edx = in_edx;
    }
    else
    {
    E_100f520e:;
        *out_eax = (uintptr_t)(&arg1->p_c48);
        t1 = sqPlayOnlineGetDirectoryName(((void *)(*out_ecx)), (*out_edx));
        eax = t1;
    E_100f5223:;
        t2 = arg1->f_a0;
        *out_edx = t2;
        sqPlayOnlineGetMessageFileNameBeforeSend(((void *)(*out_ecx)), (*out_edx));
        t3 = (*out_edx);
        edx = (uint32_t)t3;
    E_100f5236:;
        t4 = arg1->f_0->f_16;
        arg1->f_0->f_16 = (uint16_t)((uint16_t)(t4 + 1u));
    }
E_100f523f:;
    *out_eax = (uintptr_t)(&arg1->p_8);
    *out_edx = edx;
    {
        l_10.f_0 = 0u;
        l_c.f_0 = (uintptr_t)(&arg1->p_8);
        pnx_callee_eax = (*out_eax);
        t5 = (uint32_t)(XI_AT(-24) FFMsg_MsgOperation__PMsg_CheckLimOnReadFolder_shared_step(0u, (uintptr_t)((void *)(*out_ecx)), arg2, (*out_edx), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t6 = (uint32_t)(*out_edx);
    eax = t5;
    edx = t6;
E_100f524d:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (uint32_t)eax;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation__PMsg_RemoveSendMessageFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) FFMsg_MsgOperation__PMsg_RemoveSendMessageFile(((a0) == 0x100f520eu ? 1u : (a0) == 0x100f5223u ? 2u : (a0) == 0x100f5236u ? 3u : (a0) == 0x100f523fu ? 4u : (a0) == 0x100f524du ? 5u : 0u), (struct o_100f5200_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
