/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245ed0 */
#define XI_TYPED
#include "YmSoundElem_shutdown_stream_step_SendCmd6_10245ed0.h"
#include "LobbyThread_QueryChannels_10246180.h"
#include "LobbyThread_SendCmd6_102463e0.h"
#include "SqsSeStop_10246020.h"
#include "XiEvent_CodeMusicControl_shared_step_10246710.h"
#include "sound_stream_thread_stop_10245db0.h"

uint32_t YmSoundElem_shutdown_stream_step_SendCmd6(struct o_10245ed0_0 *self, uintptr_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_10245e00_v3 *esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_10245ed0_0 *t15;
    uintptr_t t16;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10245ed0_0 *t8;
    uintptr_t t9;
    if (self->f_0 != 1u)
    {
        eax = in_eax;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            t1 = (LobbyThread_SendCmd6((struct o_10038330_v30 *)(intptr_t)(int32_t)0xffffffffu, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t2 = (*out_edx);
        *out_edx = t2;
        {
            pnx_callee_eax = (*out_eax);
            t3 = (SqsSeStop(0xffffffffu, 0xffffffffu, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t4 = (*out_edx);
        *out_edx = t4;
        t5 = LobbyThread_QueryChannels(0u, 0xffffffffu, 0xffffffffu, out_edx);
        t6 = (*out_edx);
        *out_ecx = (uintptr_t)self;
        *out_edx = t6;
        {
            pnx_callee_eax = t5;
            t7 = (XiEvent_CodeMusicControl_shared_step(0u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t8 = ((struct o_10245ed0_0 *)(*out_ecx));
        t9 = (*out_edx);
        if ((t5 | (uint32_t)t7) == 0u)
        {
            eax = t7;
            ecx = (uintptr_t)t8;
            edx = t9;
        }
        else
        {
            eax = t7;
            ecx = (uintptr_t)t8;
            edx = t9;
            edi = g_103290f8;
        L_10245f10:;
            *out_eax = eax;
            *out_edx = edx;
            t10 = XI_CALL_AT(-12, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)0x28u);
            t11 = (*out_edx);
            *out_edx = t11;
            t12 = LobbyThread_QueryChannels(0u, 0xffffffffu, 0xffffffffu, out_edx);
            t13 = (*out_edx);
            *out_ecx = (uintptr_t)self;
            *out_edx = t13;
            {
                pnx_callee_eax = t12;
                t14 = (XiEvent_CodeMusicControl_shared_step(0u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t15 = ((struct o_10245ed0_0 *)(*out_ecx));
            t16 = (*out_edx);
            if ((t12 | (uint32_t)t14) != 0u)
            {
                eax = t14;
                ecx = (uintptr_t)t15;
                edx = t16;
                goto L_10245f10;
            }
            eax = t14;
            ecx = (uintptr_t)t15;
            edx = t16;
        }
    }
    if (self->f_c != 0)
    {
        esi = self->f_c;
        if (esi->f_0 != 0)
        {
            {
                l_8.f_0 = in_edi;
                l_4.f_0 = in_esi;
                pnx_callee_eax = (*out_eax);
                ((XI_AT(-16) sound_stream_thread_stop(0u, ((void *)ecx), (struct o_10245db0_2 *)esi, reg_ebx, (uint32_t)reg_edi, edx, (uint32_t)reg_esi, reg_ebx, (uint32_t)reg_edi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
        }
    }
    return 1u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_shutdown_stream_step_SendCmd6(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) YmSoundElem_shutdown_stream_step_SendCmd6((struct o_10245ed0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
