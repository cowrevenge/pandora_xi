/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245db0 */
#define XI_TYPED
#include "sound_stream_thread_stop_10245db0.h"

void sound_stream_thread_stop(uint32_t pnx_entry, void *self, struct o_10245db0_2 *arg1, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_n17540 **t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_n17540 **t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_n17540 **)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10245dca;
        case 2:
            eax = (uintptr_t)((struct o_n17540 **)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10245dce;
        case 3:
            eax = (uintptr_t)((struct o_n17540 **)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_ebx = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_ebx = l_c;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10245dd5;
        case 4:
            eax = (uintptr_t)((struct o_n17540 **)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_ebx = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_ebx = l_c;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10245dd9;
        case 5:
            eax = (uintptr_t)((struct o_n17540 **)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_ebx = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_ebx = l_c;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10245de0;
        case 6:
            eax = (uintptr_t)((struct o_n17540 **)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_ebx = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_ebx = l_c;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10245de4;
        case 7:
            eax = (uintptr_t)((struct o_n17540 **)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10245de5;
        case 8:
            eax = (uintptr_t)((struct o_n17540 **)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10245dee;
        default:
            break;
    }
E_10245db0:;
    t1 = arg1->f_0;
    t2 = g_103291c8;
    arg1->f_8 = 0u;
    *out_eax = (uintptr_t)t1;
    *out_edx = in_edx;
    t3 = XI_CALL_AT(-8, (uintptr_t)t2, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)self, (uintptr_t)t1, (uintptr_t)0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    edi = t2;
E_10245dca:;
    if (eax != 0)
    {
    E_10245dce:;
        ebx = g_103290f8;
    L_10245dd5:;
    E_10245dd5:;
        *out_eax = eax;
        *out_edx = edx;
        t6 = (struct o_n17540 **)((struct o_n17540 **)(XI_CALL_AT(-12, (uintptr_t)ebx, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u)));
        t7 = (*out_edx);
        eax = (uintptr_t)t6;
        edx = t7;
    E_10245dd9:;
        *out_eax = (uintptr_t)((struct o_n17540 **)eax);
        *out_edx = edx;
        t8 = (uintptr_t)arg1->f_0;
        t9 = XI_CALL_AT(-12, (uintptr_t)edi, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t8, (uintptr_t)t8, (uintptr_t)0u);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        eax = t9;
        ecx = t10;
        edx = t11;
    E_10245de0:;
        if (eax != 0)
        {
            goto L_10245dd5;
        }
    E_10245de4:;
    }
E_10245de5:;
    XI_CALL_AT(-8, (uintptr_t)g_10329104, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg1->f_0);
E_10245dee:;
    arg1->f_0 = 0;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_stream_thread_stop(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) sound_stream_thread_stop(((a0) == 0x10245dcau ? 1u : (a0) == 0x10245dceu ? 2u : (a0) == 0x10245dd5u ? 3u : (a0) == 0x10245dd9u ? 4u : (a0) == 0x10245de0u ? 5u : (a0) == 0x10245de4u ? 6u : (a0) == 0x10245de5u ? 7u : (a0) == 0x10245deeu ? 8u : 0u), (void *)(uintptr_t)(a1), (struct o_10245db0_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
