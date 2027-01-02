/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025e630 */
#define XI_TYPED
#include "CBaseRenderer_WaitForRenderTime_1025e630.h"
#include "CBaseRenderer_SignalTimerFired_1025ee70.h"

uint32_t CBaseRenderer_WaitForRenderTime(uint32_t pnx_entry, struct o_1025e630_1 *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, struct o_1025e630_1 *machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uintptr_t l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    struct o_10127c00_t32 *t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    struct o_10127c00_t32 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_14.f_0;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_1025e653;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1025e66d;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1025e679;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1025e684;
        default:
            break;
    }
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_edi;
    t1 = self->f_54;
    l_4.f_0 = t1;
    t2 = self->f_58;
    l_8 = t2;
    *out_edx = (uintptr_t)self->f_0;
    t3 = self->f_0;
    XI_CALL_AT(-16, (uintptr_t)t3->f_48, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t4 = (uint32_t)(*out_ecx);
    t5 = (*out_edx);
    l_14.f_0 = in_esi;
    ecx = t4;
    edx = t5;
    edi = g_103291c0;
L_1025e653:;
E_1025e653:;
    l_18.f_0 = 0x2710u;
    l_1c.f_0 = 0u;
    l_20.f_0 = (uintptr_t)(&l_8);
    l_24.f_0 = 2u;
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = edx;
    t6 = XI_CALL_AT(-20, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)2u, (uintptr_t)(&l_8), (uintptr_t)0u, (uintptr_t)0x2710u);
    t7 = (uint32_t)(*out_ecx);
    t8 = (*out_edx);
    if (t6 == 0x102u)
    {
        ecx = t7;
        edx = t8;
        goto L_1025e653;
    }
    eax = t6;
    esi = t6;
E_1025e66d:;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_0;
    t9 = self->f_0;
    t10 = XI_CALL_AT(-20, (uintptr_t)t9->f_4c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t11 = (*out_edx);
    if (esi != 0)
    {
        eax = t10;
        edx = t11;
        esi = l_14.f_0;
        goto L_1025e684;
    }
    edx = t11;
    esi = l_14.f_0;
E_1025e679:;
    *out_ebx = l_c.f_0;
    *out_esi = (uint32_t)esi;
    *out_edi = l_10.f_0;
    *out_edx = edx;
    return 0x80040223u;
L_1025e684:;
E_1025e684:;
    *out_edx = edx;
    CBaseRenderer_SignalTimerFired((struct o_1025ee70_0 *)self);
    t12 = (*out_edx);
    *out_ebx = l_c.f_0;
    *out_esi = (uint32_t)esi;
    *out_edi = l_10.f_0;
    *out_edx = t12;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_WaitForRenderTime(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) CBaseRenderer_WaitForRenderTime(((a0) == 0x1025e653u ? 1u : (a0) == 0x1025e66du ? 2u : (a0) == 0x1025e679u ? 3u : (a0) == 0x1025e684u ? 4u : 0u), (struct o_1025e630_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (struct o_1025e630_1 *)(uintptr_t)(a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
