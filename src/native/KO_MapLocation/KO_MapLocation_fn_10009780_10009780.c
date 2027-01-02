/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10009780 */
#define XI_TYPED
#include "KO_MapLocation_fn_10009780_10009780.h"

void KO_MapLocation_fn_10009780(struct o_10009780_0 *self, uintptr_t in_edx, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    struct o_10009780_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    if (g_10456bf8 == 0)
    {
        goto L_100097b3;
    }
    t1 = arg_0x4;
    t2 = (uintptr_t)self->f_c;
    *out_eax = t2;
    *out_edx = (uint8_t)t1;
    t3 = self->f_c->f_0;
    t4 = XI_CALL_AT(-4, (uintptr_t)t3->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 2u, (uintptr_t)t2, (uintptr_t)((uint8_t)t1));
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t4;
        edx = t6;
        goto L_100097e5;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    arg_0x4 = 0u;
    *out_edx = (uint32_t)edx;
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)g_10329380, 0x17u, (uintptr_t)eax, (uintptr_t)ecx, (uintptr_t)((uint32_t)edx), 1u, (uintptr_t)arg_0x4);
        return;
    }
L_100097b3:;
    if (g_10456a7c != 3u)
    {
        eax = ((uint32_t)g_10456a7c & 0xffffff00u) | ((uint8_t)arg_0x4);
        goto L_100097d3;
    }
    eax = ((uint32_t)g_10456a7c & 0xffffff00u) | ((uint8_t)arg_0x4);
    if (((uint8_t)eax) != 0u)
    {
        edx = in_edx;
        goto L_100097e5;
    }
    arg_0x4 = 0u;
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)g_10329380, 0x17u, (uintptr_t)eax, (uintptr_t)self, (uintptr_t)in_edx, 1u, (uintptr_t)arg_0x4);
        return;
    }
L_100097d3:;
    if (((uint8_t)eax) == 0u)
    {
        edx = in_edx;
        goto L_100097e5;
    }
    arg_0x4 = 0u;
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)g_10329380, 0x17u, (uintptr_t)eax, (uintptr_t)self, (uintptr_t)in_edx, 1u, (uintptr_t)arg_0x4);
        return;
    }
L_100097e5:;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_10009780(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) KO_MapLocation_fn_10009780((struct o_10009780_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
