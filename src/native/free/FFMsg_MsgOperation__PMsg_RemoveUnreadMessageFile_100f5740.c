/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f5740 */
#define XI_TYPED
#include "FFMsg_MsgOperation__PMsg_RemoveUnreadMessageFile_100f5740.h"
#include "FFMsg_MsgOperation__PMsg_CheckLimOnReadFolder_shared_step_100f4250.h"
#include "sqPlayOnlineGetDirectoryName_1030ff10.h"
#include "sqPlayOnlineGetMessageFileNameBeforeRead_10310422.h"

uintptr_t FFMsg_MsgOperation__PMsg_RemoveUnreadMessageFile(uint32_t pnx_entry, struct o_100f5740_1 *arg1, uintptr_t arg2, uintptr_t in_eax, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    void *t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f574e;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5763;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5776;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f5796;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f57a1;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f57a6;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f57b4;
        default:
            break;
    }
    if (arg2 != 0)
    {
        eax = in_eax;
    }
    else
    {
    E_100f574e:;
        *out_eax = (uintptr_t)(&arg1->p_c48);
        t1 = sqPlayOnlineGetDirectoryName((void *)(*out_ecx), (*out_edx));
        eax = t1;
    E_100f5763:;
        t2 = arg1->f_a0;
        *out_ecx = (uintptr_t)(&arg1->p_e48);
        sqPlayOnlineGetMessageFileNameBeforeRead(((void *)(*out_ecx)), (*out_edx));
        t3 = ((void *)(*out_ecx));
        ecx = (uintptr_t)t3;
    E_100f5776:;
        t4 = ((struct o_n22105 *)arg1->f_0)->f_14;
        ((struct o_n22105 *)arg1->f_0)->f_14 = (uint16_t)((uint16_t)(t4 + 1u));
        if ((((struct o_102578d0_v29 *)arg1->f_a0)->f_3e & 0xf80u) != 0xf00u)
        {
            eax = arg1->f_a0;
        }
        else
        {
            ecx = ((struct o_102578d0_v29 *)arg1->f_a0)->f_3e & 0xf80u;
        E_100f5796:;
            if (((struct o_n22105 *)arg1->f_0)->f_10 == 0u)
            {
                eax = arg1->f_0;
            }
            else
            {
                eax = arg1->f_0;
                ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_n22105 *)arg1->f_0)->f_10;
            E_100f57a1:;
                ((struct o_100224d0_v1241 *)eax)->f_10 = (uint16_t)((uint16_t)((uint32_t)ecx - 1u));
            }
        }
    }
E_100f57a6:;
    *out_eax = eax;
    *out_edx = (uintptr_t)(&arg1->p_8);
    {
        l_10.f_0 = 1u;
        l_c.f_0 = (uintptr_t)(&arg1->p_8);
        pnx_callee_eax = (*out_eax);
        t5 = (uint32_t)(XI_AT(-24) FFMsg_MsgOperation__PMsg_CheckLimOnReadFolder_shared_step(0u, (uintptr_t)((void *)(*out_ecx)), arg2, (*out_edx), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_100f57b4:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation__PMsg_RemoveUnreadMessageFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a6) FFMsg_MsgOperation__PMsg_RemoveUnreadMessageFile(((a0) == 0x100f574eu ? 1u : (a0) == 0x100f5763u ? 2u : (a0) == 0x100f5776u ? 3u : (a0) == 0x100f5796u ? 4u : (a0) == 0x100f57a1u ? 5u : (a0) == 0x100f57a6u ? 6u : (a0) == 0x100f57b4u ? 7u : 0u), (struct o_100f5740_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
