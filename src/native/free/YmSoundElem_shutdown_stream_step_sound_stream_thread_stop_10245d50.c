/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245d50 */
#define XI_TYPED
#include "YmSoundElem_shutdown_stream_step_sound_stream_thread_stop_10245d50.h"
#include "YmSoundElem_do_forward_indirect_a_1024be00.h"
#include "operator_delete_10311bf0.h"
#include "sound_stream_thread_stop_10245db0.h"

void YmSoundElem_shutdown_stream_step_sound_stream_thread_stop(struct o_10245d50_0 *self, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    struct o_10245d50_v50 *t8;
    uintptr_t t9;
    if (self->f_c == 0)
    {
        eax = (uintptr_t)self->f_c;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)self->f_c;
        if (((struct o_10245d50_v1 *)eax)->f_0 == 0)
        {
            edx = in_edx;
        }
        else
        {
            *out_eax = (uintptr_t)((struct o_10245d50_v1 *)eax);
            t1 = ((XI_AT(-12) sound_stream_thread_stop(0u, (void *)self, (struct o_10245db0_2 *)((struct o_10245d50_v1 *)eax), in_ebx, in_edi, in_edx, in_esi, in_ebx, in_edi, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
            t2 = (*out_edx);
            eax = t1;
            edx = t2;
        }
    }
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_438)) == 0)
    {
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_438);
    }
    else
    {
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_438);
        *out_eax = eax;
        t3 = ((XI_AT(-12) YmSoundElem_do_forward_indirect_a(0u, (void *)ecx, eax, in_ebp, (uint32_t)in_ebx, in_edi, edx, in_esi, in_ebp, (uint32_t)in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        *out_eax = (XI_AT(-16) operator_delete(ecx, out_eax, out_ecx));
        t6 = (uint32_t)(*out_ecx);
        t7 = (*out_edx);
        ecx = t6;
        edx = t7;
    }
    if ((*((struct o_10245d50_v48 **)&g_10668c78.a_0[0].p_47c)) == 0)
    {
        eax = (uintptr_t)(*((struct o_10245d50_v48 **)&g_10668c78.a_0[0].p_47c));
    }
    else
    {
        eax = (uintptr_t)(*((struct o_10245d50_v48 **)&g_10668c78.a_0[0].p_47c));
        *out_eax = (uintptr_t)((struct o_10245d50_v48 *)eax);
        t8 = ((struct o_10245d50_v48 *)eax)->f_0;
        t9 = XI_CALL_AT(-8, (uintptr_t)t8->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t8, (uintptr_t)((struct o_10245d50_v48 *)eax));
        t10 = (*out_ecx);
        *((struct o_10245d50_v48 **)&g_10668c78.a_0[0].p_47c) = 0;
        eax = t9;
        ecx = t10;
    }
    t11 = (uintptr_t)self->f_c;
    *out_eax = (XI_AT(-12) operator_delete(t11, out_eax, out_ecx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_shutdown_stream_step_sound_stream_thread_stop(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) YmSoundElem_shutdown_stream_step_sound_stream_thread_stop((struct o_10245d50_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
