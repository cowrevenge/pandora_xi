/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dbcb0 */
#define XI_TYPED
#include "ntGameEnd_inner_step_100dbcb0.h"

uintptr_t ntGameEnd_inner_step(uintptr_t self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    if (g_10492db4 != 0)
    {
        eax = g_10492db4;
        goto L_100dbcbc;
    }
    eax = g_10492db4;
    return (uint32_t)eax & 0xffffff00u;
L_100dbcbc:;
    ((struct o_100dbc70_v6 *)eax)->f_2ee1 = (uint8_t)3u;
    if (((struct o_100dbc70_v6 *)g_10492db4)->f_2ee0 == 0u)
    {
        eax = g_10492db4;
    }
    else
    {
        eax = g_10492db4;
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((struct o_100dbc70_v6 *)g_10492db4)->f_2ee0));
        edx = in_edx;
        ebx = g_10329104;
        esi = 0u;
        edi = g_103291c8;
    L_100dbce3:;
        t1 = ((uint32_t *)eax)[(int32_t)esi];
        *out_eax = t1;
        t2 = XI_CALL_AT(0, (uintptr_t)edi, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)ecx, (uintptr_t)t1, (uintptr_t)0x1388u);
        t3 = ((struct o_100dbc70_v6 *)g_10492db4)->a_0[(int32_t)esi];
        *out_edx = t3;
        XI_CALL_AT(0, (uintptr_t)ebx, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)g_10492db4, (uintptr_t)t3);
        t4 = (uint32_t)(*out_edx);
        if (((int32_t)(esi + 1u)) < ((int32_t)((struct o_100dbc70_v6 *)g_10492db4)->f_2ee0))
        {
            eax = g_10492db4;
            ecx = ((struct o_100dbc70_v6 *)g_10492db4)->f_2ee0;
            edx = t4;
            esi = esi + 1u;
            goto L_100dbce3;
        }
        eax = g_10492db4;
    }
    g_10492db4 = 0u;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntGameEnd_inner_step(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) ntGameEnd_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
