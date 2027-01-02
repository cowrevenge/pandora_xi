/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f54b0 */
#define XI_TYPED
#include "FFMsg_MsgOperation__PMsg_SaveRecvMessageFile_100f54b0.h"
#include "FFMsg_MsgOperation_fileWrite_100f3f10.h"
#include "sqPlayOnlineGetDirectoryName_1030ff10.h"
#include "sqPlayOnlineGetMessageFileNameBeforeRead_10310422.h"

uint32_t FFMsg_MsgOperation__PMsg_SaveRecvMessageFile(uint32_t pnx_entry, struct o_100f51b0_1 *arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            in_edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f54be;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f54d3;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f54e6;
        case 4:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f54e9;
        case 5:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f54f7;
        default:
            break;
    }
    if (arg2 != 0u)
    {
        edx = in_edx;
    }
    else
    {
    E_100f54be:;
        *out_eax = (uintptr_t)(&arg1->p_c48);
        t1 = sqPlayOnlineGetDirectoryName(((void *)(*out_ecx)), (*out_edx));
        eax = t1;
    E_100f54d3:;
        t2 = (uintptr_t)arg1->f_a0;
        *out_edx = t2;
        sqPlayOnlineGetMessageFileNameBeforeRead(((void *)(*out_ecx)), (*out_edx));
        t3 = (*out_edx);
        edx = t3;
    E_100f54e6:;
    }
E_100f54e9:;
    *out_eax = (uintptr_t)(((unsigned char *)arg1 + 8));
    *out_edx = edx;
    {
        l_10.f_0 = 1u;
        pnx_callee_eax = (*out_eax);
        t4 = (XI_AT(-24) FFMsg_MsgOperation_fileWrite(0u, (struct o_100f3f10_1 *)arg1, arg2, (uintptr_t *)(((unsigned char *)arg1 + 8)), (*out_edi), (*out_edx), (*out_esi), 0u, (uint32_t)(*out_edi), (struct o_100f3f10_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_100f54f7:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (uint32_t)eax;
}

#undef l_10
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation__PMsg_SaveRecvMessageFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) FFMsg_MsgOperation__PMsg_SaveRecvMessageFile(((a0) == 0x100f54beu ? 1u : (a0) == 0x100f54d3u ? 2u : (a0) == 0x100f54e6u ? 3u : (a0) == 0x100f54e9u ? 4u : (a0) == 0x100f54f7u ? 5u : 0u), (struct o_100f51b0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
