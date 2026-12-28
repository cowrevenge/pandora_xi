/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245d50 */
#define XI_TYPED
#include "YmSoundElem_shutdown_stream_step_sound_stream_thread_stop_10245d50.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: sound_stream_thread_stop */
#ifdef XI_JUDGE32
#include "sound_stream_thread_stop_10245db0.h"
#ifdef XI_STACK
#define sound_stream_thread_stop(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) (sound_stream_thread_stop)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#else
#define sound_stream_thread_stop(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) (sound_stream_thread_stop)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#endif
#else
extern void sound_stream_thread_stop(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sound_stream_thread_stop(sp, ...) (sound_stream_thread_stop)(__VA_ARGS__)
#endif
/* not converted yet: YmSoundElem_do_forward_indirect_a */
#ifdef XI_JUDGE32
#include "YmSoundElem_do_forward_indirect_a_1024be00.h"
#ifdef XI_STACK
#define YmSoundElem_do_forward_indirect_a(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) (YmSoundElem_do_forward_indirect_a)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#else
#define YmSoundElem_do_forward_indirect_a(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) (YmSoundElem_do_forward_indirect_a)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#endif
#else
extern void YmSoundElem_do_forward_indirect_a(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmSoundElem_do_forward_indirect_a(sp, ...) (YmSoundElem_do_forward_indirect_a)(__VA_ARGS__)
#endif
void YmSoundElem_shutdown_stream_step_sound_stream_thread_stop(struct o_10245d50_0 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_n7443 **t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    struct o_100057d0_v235 *t8;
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
            t1 = (sound_stream_thread_stop(-8, 0x0u, (uintptr_t)self, (uintptr_t)((struct o_10245d50_v1 *)eax), in_ebx, in_edi, in_edx, in_esi, in_ebx, in_edi, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), ((struct o_n7443 **)(*out_eax)));
            t2 = (*out_edx);
            eax = (uintptr_t)t1;
            edx = t2;
        }
    }
    if (g_106690b0 == 0)
    {
        ecx = g_106690b0;
    }
    else
    {
        ecx = g_106690b0;
        *out_eax = (uintptr_t)((struct o_n7443 **)eax);
        t3 = (YmSoundElem_do_forward_indirect_a(-8, 0x0u, ecx, (uintptr_t)((struct o_n7443 **)eax), in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        *out_eax = (XI_AT(-12) operator_delete(ecx, out_eax, out_ecx));
        t6 = (uint32_t)(*out_ecx);
        t7 = (*out_edx);
        ecx = t6;
        edx = t7;
    }
    if (g_106690f4 == 0)
    {
        eax = (uintptr_t)g_106690f4;
    }
    else
    {
        eax = (uintptr_t)g_106690f4;
        *out_eax = (uintptr_t)((struct o_100057d0_v235 **)eax);
        t8 = *((struct o_100057d0_v235 **)eax);
        t9 = XI_CALL_AT(-8, (uintptr_t)t8->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t8, (uintptr_t)((struct o_100057d0_v235 **)eax));
        t10 = (*out_ecx);
        g_106690f4 = 0;
        eax = t9;
        ecx = t10;
    }
    t11 = (uintptr_t)self->f_c;
    *out_eax = (XI_AT(-12) operator_delete(t11, out_eax, out_ecx));
    return;
}

#undef sound_stream_thread_stop
#undef YmSoundElem_do_forward_indirect_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_shutdown_stream_step_sound_stream_thread_stop(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) YmSoundElem_shutdown_stream_step_sound_stream_thread_stop((struct o_10245d50_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
