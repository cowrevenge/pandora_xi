/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245e00 */
#define XI_TYPED
#include "sound_stream_thread_start_10245e00.h"
#include "sound_stream_thread_stop_10245db0.h"

uint32_t sound_stream_thread_start_10245e00(struct o_10245e00_0 *self, uintptr_t in_edx, uint32_t in_ebx, uint32_t in_esi, uintptr_t in_edi, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t *out_esi, uintptr_t *out_edi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    struct o_10245e00_v3 *ecx;
    uintptr_t edx;
    struct o_10245e00_v3 *esi;
    struct o_10245e00_v3 *t1;
    struct o_10245e00_v3 *t10;
    uintptr_t t11;
    struct o_10245e00_v3 *t12;
    uintptr_t t13;
    struct o_10245d50_v50 *t14;
    uintptr_t t15;
    struct o_10245e00_v3 *t16;
    struct o_10245e00_v3 *t17;
    uintptr_t t18;
    struct o_10245e00_v3 *t2;
    uintptr_t t3;
    struct o_10245e00_v3 *t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_10245e00_v3 *t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg_0x4 == 0)
    {
        goto L_10245e58;
    }
    if (self->f_0 == 0u)
    {
        goto L_10245e58;
    }
    t1 = self->f_c;
    t1->f_8 = 1u;
    t1->f_c = 0u;
    t2 = self->f_c;
    reg_eax = (uintptr_t)(&t1->p_4);
    *out_ecx = (uintptr_t)t2;
    *out_edx = in_edx;
    t3 = XI_CALL_AT(-12, (uintptr_t)g_10329100, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)c_10245c40, (uintptr_t)t2, (uintptr_t)0u, (uintptr_t)(&t1->p_4));
    t4 = ((struct o_10245e00_v3 *)(*out_ecx));
    t5 = (*out_edx);
    t1->f_0 = t3;
    if (t3 == 0)
    {
        goto L_10245e58;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
    esi = t1;
    reg_eax = eax;
    *out_ecx = (uintptr_t)ecx;
    *out_edx = edx;
    t6 = XI_CALL_AT(-12, (uintptr_t)g_10329210, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)2u);
    t7 = ((struct o_10245e00_v3 *)(*out_ecx));
    t8 = (*out_edx);
    if (t6 != 0)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        goto L_10245e60;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = reg_eax;
        ((XI_AT(-20) sound_stream_thread_stop(0u, (void *)ecx, (struct o_10245db0_2 *)esi, (*out_ebx), (uint32_t)(*out_edi), edx, (uint32_t)(*out_esi), (*out_ebx), (uint32_t)(*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
L_10245e58:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_10245e60:;
    reg_eax = eax;
    *out_ecx = (uintptr_t)ecx;
    *out_edx = edx;
    t9 = XI_CALL_AT(-12, (uintptr_t)c_1026a8b0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)0u, (uintptr_t)(((struct o_10245d50_v48 **)&g_10668c78.a_0[0].p_47c)), (uintptr_t)0u);
    t10 = ((struct o_10245e00_v3 *)(*out_ecx));
    t11 = (*out_edx);
    if (((int32_t)t9) >= 0)
    {
        edx = t11;
        goto L_10245e86;
    }
    eax = t9;
    ecx = t10;
    t12 = self->f_c;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = reg_eax;
        ((XI_AT(-20) sound_stream_thread_stop(0u, (void *)ecx, (struct o_10245db0_2 *)t12, (*out_ebx), (uint32_t)(*out_edi), (uintptr_t)t12, (uint32_t)(*out_esi), (*out_ebx), (uint32_t)(*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_10245e86:;
    reg_eax = (uintptr_t)(*((struct o_10245d50_v48 **)&g_10668c78.a_0[0].p_47c));
    t13 = (uintptr_t)(*((struct o_10245d50_v48 **)&g_10668c78.a_0[0].p_47c));
    t14 = (*((struct o_10245d50_v48 **)&g_10668c78.a_0[0].p_47c))->f_0;
    t15 = XI_CALL_AT(-12, (uintptr_t)t14->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)t14, (uintptr_t)0u, 3u, (uintptr_t)t13, (uintptr_t)arg_0x4, (uintptr_t)2u);
    t16 = ((struct o_10245e00_v3 *)(*out_ecx));
    if (((int32_t)t15) >= 0)
    {
        goto L_10245ec5;
    }
    eax = t15;
    ecx = t16;
    t17 = self->f_c;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = reg_eax;
        ((XI_AT(-20) sound_stream_thread_stop(0u, (void *)ecx, (struct o_10245db0_2 *)t17, (*out_ebx), (uint32_t)(*out_edi), (uintptr_t)t17, (uint32_t)(*out_esi), (*out_ebx), (uint32_t)(*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t18 = (*out_edx);
    if ((*((struct o_10245d50_v48 **)&g_10668c78.a_0[0].p_47c)) == 0)
    {
        goto L_10245e58;
    }
    eax = (uintptr_t)(*((struct o_10245d50_v48 **)&g_10668c78.a_0[0].p_47c));
    edx = t18;
    XI_CALL_AT(-12, (uintptr_t)((struct o_10245d50_v48 *)eax)->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10245d50_v48 *)eax)->f_0, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10245d50_v48 *)eax));
    *((struct o_10245d50_v48 **)&g_10668c78.a_0[0].p_47c) = 0;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_10245ec5:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_stream_thread_start_10245e00(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) sound_stream_thread_start_10245e00((struct o_10245e00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
