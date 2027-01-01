/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100035b0 */
#define XI_TYPED
#include "d3d_present_100035b0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"

void d3d_present(uint32_t pnx_entry, struct o_100035b0_1 *self, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_100035b0_1 *machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uintptr_t t1;
    struct o_100035b0_v27 *t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100035b9;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100035cf;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100035d6;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100035e3;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100035e7;
        default:
            break;
    }
    edx = in_edx;
    esi = 0x64u;
L_100035b9:;
E_100035b9:;
    t1 = (uintptr_t)self->f_8;
    *out_eax = t1;
    *out_edx = edx;
    t2 = *self->f_8;
    t3 = XI_CALL_AT(-8, (uintptr_t)t2->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)0u, 5u, (uintptr_t)t1, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u);
    t4 = (uint32_t)(*out_ecx);
    t5 = (uint32_t)(*out_edx);
    if (t3 == 0)
    {
        goto L_100035e7;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
    esi = esi - 1u;
E_100035cf:;
    if (eax == 0x88760868u)
    {
    E_100035d6:;
        *out_edx = edx;
        ErrorReport_NoOpVarargsA();
        t6 = (uint32_t)(*out_edx);
        edx = t6;
    }
E_100035e3:;
    if (esi != 0u)
    {
        goto L_100035b9;
    }
L_100035e7:;
E_100035e7:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define d3d_present(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) d3d_present(((a0) == 0x100035b9u ? 1u : (a0) == 0x100035cfu ? 2u : (a0) == 0x100035d6u ? 3u : (a0) == 0x100035e3u ? 4u : (a0) == 0x100035e7u ? 5u : 0u), (struct o_100035b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (struct o_100035b0_1 *)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
