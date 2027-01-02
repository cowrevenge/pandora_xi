/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10038930 */
#define XI_TYPED
#include "Post_CreateScreenEffectTargets_10038930.h"
#include "KO_MapLocation_fn_1000a6e0_1000a6e0.h"

uintptr_t Post_CreateScreenEffectTargets(uint32_t pnx_entry, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10025260_v42 **t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10025260_v42 **)(*out_eax));
            edx = (*out_edx);
            goto E_10038969;
        case 2:
            eax = (uintptr_t)((struct o_10025260_v42 **)(*out_eax));
            edx = (*out_edx);
            goto E_10038977;
        case 3:
            eax = (uintptr_t)((struct o_10025260_v42 **)(*out_eax));
            edx = (*out_edx);
            goto E_1003897d;
        case 4:
            eax = (uintptr_t)((struct o_10025260_v42 **)(*out_eax));
            edx = (*out_edx);
            goto E_100389a1;
        default:
            break;
    }
E_10038930:;
    t1 = g_1045666c;
    g_1047b960 = 0;
    *out_edx = in_edx;
    t2 = (XI_AT(-24) KO_MapLocation_fn_1000a6e0((struct o_1000a6e0_0 *)t1, 1u, 0u, 0x100u, 0x100u, (struct o_100013c0_t3 *)(&g_1047b960), 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t3 = (*out_edx);
    g_1047b958 = t2;
    if (((struct o_1000bb90_v17 *)g_104566e8)->f_18 == 0u)
    {
        eax = g_104566e8;
        goto L_100389a1;
    }
    edx = t3;
E_10038969:;
    t4 = g_10456d5c;
    g_1047b964 = (struct o_100030c0_v5 **)t4;
    if (t4 == 0)
    {
        eax = (uintptr_t)t4;
    }
    else
    {
        eax = (uintptr_t)t4;
    E_10038977:;
        *out_eax = (uintptr_t)((struct o_10025260_v42 **)eax);
        *out_edx = edx;
        t5 = XI_CALL_AT(0, (uintptr_t)(*((struct o_10025260_v42 **)eax))->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*((struct o_10025260_v42 **)eax)), (uintptr_t)((struct o_10025260_v42 **)eax));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
E_1003897d:;
    *out_eax = eax;
    t7 = (XI_AT(-24) KO_MapLocation_fn_1000a6e0((struct o_1000a6e0_0 *)g_1045666c, 1u, 0u, 0x100u, 0x100u, (struct o_100013c0_t3 *)(&g_1047b964), 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    g_1047b95c = t7;
    return t7;
L_100389a1:;
E_100389a1:;
    g_1047b95c = 0u;
    g_1047b964 = 0;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Post_CreateScreenEffectTargets(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) Post_CreateScreenEffectTargets(((a0) == 0x10038969u ? 1u : (a0) == 0x10038977u ? 2u : (a0) == 0x1003897du ? 3u : (a0) == 0x100389a1u ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
