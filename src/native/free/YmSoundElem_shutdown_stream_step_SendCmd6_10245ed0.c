/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10245ed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSoundElem_shutdown_stream_step_SendCmd6_10245ed0.h"
#include "LobbyThread_QueryChannels_10246180.h"
#include "LobbyThread_SendCmd6_102463e0.h"
#include "SqsSeStop_10246020.h"
#include "XiEvent_CodeMusicControl_shared_step_10246710.h"
#include "sound_stream_thread_stop_10245db0.h"

uint32_t YmSoundElem_shutdown_stream_step_SendCmd6(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (0)) != 1u)
    {
        eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = (LobbyThread_SendCmd6(0xffffffffu, eax, 0u, ecx, edi, edx, esi), 0u);
        t2 = (*out_edx);
        *out_edx = t2;
        t3 = (SqsSeStop(0xffffffffu, 0xffffffffu, eax, 0u, ecx, edi, edx, esi), 0u);
        t4 = (*out_edx);
        *out_edx = t4;
        t5 = LobbyThread_QueryChannels(0u, 0xffffffffu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_edx);
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = t6;
        t7 = (XiEvent_CodeMusicControl_shared_step(0u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        if ((t5 | t7) == 0u)
        {
            eax = t7;
            ecx = t8;
            edx = t9;
        }
        else
        {
            eax = t7;
            ecx = t8;
            edx = t9;
            edi = (XI_GLOBAL(uint32_t, 0x103290f8u));
L_10245f10: ;
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
            t10 = pnx_gcall((uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0x28u);
            t11 = (*out_edx);
            *out_edx = t11;
            t12 = LobbyThread_QueryChannels(0u, 0xffffffffu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_edx));
            t13 = (*out_edx);
            *out_ecx = (uint32_t)(uintptr_t)(self);
            *out_edx = t13;
            t14 = (XiEvent_CodeMusicControl_shared_step(0u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax)), 0u);
            t15 = (*out_ecx);
            t16 = (*out_edx);
            if ((t12 | t14) != 0u)
            {
                eax = t14;
                ecx = t15;
                edx = t16;
                goto L_10245f10;
            }
            eax = t14;
            ecx = t15;
            edx = t16;
        }
    }
    if (xi_ld32(self + (12)) != 0u)
    {
        esi = xi_ld32(self + (12));
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
        {
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
            (sound_stream_thread_stop(0u, XI_CAST(unsigned char *, ecx), esi, in_ebx, edi, edx, esi, in_ebx, edi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        }
    }
    return 1u;
    return eax;
}
