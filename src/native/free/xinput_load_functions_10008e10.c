/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10008e10 */
#define XI_TYPED
#include "xinput_load_functions_10008e10.h"

uint32_t xinput_load_functions(uint32_t pnx_entry, uintptr_t self, uintptr_t in_eax, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10008e19;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10008e2f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10008e6c;
        default:
            break;
    }
E_10008e10:;
    if (g_10455c38 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | g_10455c38;
        goto L_10008e6c;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | g_10455c38;
E_10008e19:;
    *out_eax = eax;
    *out_ecx = self + 0xca0u;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(0, (uintptr_t)g_10329134, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0xca0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    g_1045654c = t1;
    if (t1 == 0)
    {
        eax = t1;
        goto L_10008e6c;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_10008e2f:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = g_10329138;
    t5 = XI_CALL_AT(-4, (uintptr_t)t4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)(((struct o_1034fb98 *)&g_1034f7e0.f_3b8)));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    g_10456550 = t5;
    *out_eax = g_1045654c;
    *out_edx = t7;
    t8 = g_1045654c;
    t9 = XI_CALL_AT(-4, (uintptr_t)t4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t6, (uintptr_t)t8, (uintptr_t)(((struct o_1034fb88 *)&g_1034f7e0.f_3a8)));
    t10 = (*out_edx);
    t11 = g_1045654c;
    g_10456554 = t9;
    t12 = XI_CALL_AT(-4, (uintptr_t)t4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t11, (uintptr_t)t11, (uintptr_t)(((struct o_1034fb78 *)&g_1034f7e0.f_398)));
    g_10456558 = t12;
    *out_esi = in_esi;
    return ((uint32_t)t12 & 0xffffff00u) | 1u;
L_10008e6c:;
E_10008e6c:;
    *out_esi = in_esi;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define xinput_load_functions(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) xinput_load_functions(((a0) == 0x10008e19u ? 1u : (a0) == 0x10008e2fu ? 2u : (a0) == 0x10008e6cu ? 3u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
