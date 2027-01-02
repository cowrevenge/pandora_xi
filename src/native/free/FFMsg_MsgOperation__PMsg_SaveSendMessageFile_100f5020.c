/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f5020 */
#define XI_TYPED
#include "FFMsg_MsgOperation__PMsg_SaveSendMessageFile_100f5020.h"
#include "FFMsg_MsgOperation_fileWrite_100f3f10.h"
#include "sqPlayOnlineGetMessageFileNameBeforeSend_10310438.h"

uintptr_t FFMsg_MsgOperation__PMsg_SaveSendMessageFile(uint32_t pnx_entry, struct o_100f5020_1 *arg1, uint32_t arg2, uintptr_t in_eax, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f502e;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5041;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5044;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5052;
        default:
            break;
    }
    if (arg2 != 0u)
    {
        eax = in_eax;
    }
    else
    {
    E_100f502e:;
        t1 = (uintptr_t)arg1->f_a0;
        *out_eax = (uintptr_t)(&arg1->p_e48);
        t2 = sqPlayOnlineGetMessageFileNameBeforeSend(((void *)(*out_ecx)), (*out_edx));
        eax = t2;
    E_100f5041:;
    }
E_100f5044:;
    *out_eax = eax;
    *out_edx = (uintptr_t)(((unsigned char *)arg1 + 8));
    {
        l_10.f_0 = 0u;
        pnx_callee_eax = (*out_eax);
        t3 = (XI_AT(-24) FFMsg_MsgOperation_fileWrite(0u, (struct o_100f3f10_1 *)arg1, arg2, (uintptr_t *)(((unsigned char *)arg1 + 8)), (*out_edi), (*out_edx), (*out_esi), 0u, (uint32_t)(*out_edi), (struct o_100f3f10_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_100f5052:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation__PMsg_SaveSendMessageFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a6) FFMsg_MsgOperation__PMsg_SaveSendMessageFile(((a0) == 0x100f502eu ? 1u : (a0) == 0x100f5041u ? 2u : (a0) == 0x100f5044u ? 3u : (a0) == 0x100f5052u ? 4u : 0u), (struct o_100f5020_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
