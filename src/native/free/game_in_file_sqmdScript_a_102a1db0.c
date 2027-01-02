/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a1db0 */
#define XI_TYPED
#include "game_in_file_sqmdScript_a_102a1db0.h"
#include "sqMemFree_10276110.h"

uint32_t game_in_file_sqmdScript_a(uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (g_109a2854 == 0u)
    {
        eax = g_109a2854;
    }
    else
    {
        eax = g_109a2854;
        if (((int32_t)eax) <= 0)
        {
            edx = in_edx;
            goto L_102a1dfe;
        }
        edx = in_edx;
        esi = 0u;
    L_102a1dc0:;
        t1 = (uintptr_t)g_109a284c->a_0[(int32_t)esi];
        *out_ecx = t1;
        (XI_AT(-20) sqMemFree(t1, (uintptr_t)(&g_103bc974), 0x157u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t2 = (uint32_t)(*out_ecx);
        ecx = t2;
        t3 = g_109a2850[(int32_t)esi];
        *out_edx = (uintptr_t)g_109a2850;
        t4 = (uintptr_t)g_109a2850;
        (XI_AT(-32) sqMemFree(t3, (uintptr_t)(&g_103bc974), 0x158u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t5 = (uint32_t)(*out_edx);
        edx = t5;
        if (((int32_t)(esi + 1u)) < ((int32_t)g_109a2854))
        {
            esi = esi + 1u;
            goto L_102a1dc0;
        }
        eax = g_109a2854;
    L_102a1dfe:;
        reg_eax = eax;
        *out_ecx = (uintptr_t)g_109a284c;
        t6 = (uintptr_t)g_109a284c;
        t7 = (uint32_t)(XI_AT(-20) sqMemFree(t6, (uintptr_t)(&g_103bc974), 0x15au, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t8 = (uint32_t)(*out_ecx);
        eax = t7;
        ecx = t8;
        reg_eax = eax;
        t9 = (uint32_t)(XI_AT(-32) sqMemFree((uintptr_t)g_109a2850, (uintptr_t)(&g_103bc974), 0x15bu, 0u, &pnx_callee_eax, out_ecx, out_edx));
        eax = t9;
    }
    g_109a2854 = 0u;
    reg_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqmdScript_a(a0, a1, a2, a3) (XI_SP(a1) game_in_file_sqmdScript_a((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
