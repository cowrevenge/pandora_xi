/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f5200 */
#define XI_TYPED
#include "FFMsg_MsgOperation__PMsg_RemoveSendMessageFile_100f5200.h"
#include "sqPlayOnlineGetDirectoryName_1030ff10.h"
#include "sqPlayOnlineGetMessageFileNameBeforeSend_10310438.h"

/* not converted yet: FFMsg_MsgOperation__PMsg_CheckLimOnReadFolder_shared_step */
#ifdef XI_JUDGE32
#include "FFMsg_MsgOperation__PMsg_CheckLimOnReadFolder_shared_step_100f4250.h"
#ifdef XI_STACK
#define FFMsg_MsgOperation__PMsg_CheckLimOnReadFolder_shared_step(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(FFMsg_MsgOperation__PMsg_CheckLimOnReadFolder_shared_step)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define FFMsg_MsgOperation__PMsg_CheckLimOnReadFolder_shared_step(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(FFMsg_MsgOperation__PMsg_CheckLimOnReadFolder_shared_step)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t FFMsg_MsgOperation__PMsg_CheckLimOnReadFolder_shared_step(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FFMsg_MsgOperation__PMsg_CheckLimOnReadFolder_shared_step(sp, ...) (FFMsg_MsgOperation__PMsg_CheckLimOnReadFolder_shared_step)(__VA_ARGS__)
#endif
uintptr_t FFMsg_MsgOperation__PMsg_RemoveSendMessageFile(uint32_t pnx_entry, struct o_100f5200_1 *arg1, uintptr_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            in_edx = (uint32_t)(*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_100f520e;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_100f5223;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_100f5236;
        case 4:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_100f523f;
        case 5:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_100f524d;
        default:
            break;
    }
E_100f5200:;
    if (arg2 != 0)
    {
        edx = in_edx;
    }
    else
    {
    E_100f520e:;
        *out_eax = (uintptr_t)(&arg1->p_c48);
        t1 = (sqPlayOnlineGetDirectoryName(((void *)(*out_ecx)), edx), 0u);
        eax = t1;
    E_100f5223:;
        t2 = arg1->f_a0;
        *out_edx = t2;
        (sqPlayOnlineGetMessageFileNameBeforeSend(((void *)(*out_ecx)), (uint32_t)edx), 0u);
        t3 = (uint32_t)(*out_edx);
        edx = t3;
    E_100f5236:;
        t4 = arg1->f_0->f_16;
        arg1->f_0->f_16 = (uint16_t)((uint16_t)(t4 + 1u));
    }
E_100f523f:;
    *out_eax = (uintptr_t)(&arg1->p_8);
    *out_edx = edx;
    t5 = FFMsg_MsgOperation__PMsg_CheckLimOnReadFolder_shared_step(-24, 0x0u, (uintptr_t)((void *)(*out_ecx)), arg2, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi);
    t6 = (uint32_t)(*out_edx);
    eax = t5;
    edx = t6;
E_100f524d:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uint32_t)edx;
    return eax;
}

#undef FFMsg_MsgOperation__PMsg_CheckLimOnReadFolder_shared_step
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation__PMsg_RemoveSendMessageFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a6) FFMsg_MsgOperation__PMsg_RemoveSendMessageFile(((a0) == 0x100f520eu ? 1u : (a0) == 0x100f5223u ? 2u : (a0) == 0x100f5236u ? 3u : (a0) == 0x100f523fu ? 4u : (a0) == 0x100f524du ? 5u : 0u), (struct o_100f5200_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
