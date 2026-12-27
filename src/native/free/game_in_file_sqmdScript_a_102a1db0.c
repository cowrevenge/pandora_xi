/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a1db0 */
#define XI_TYPED
#include "game_in_file_sqmdScript_a_102a1db0.h"

/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#ifdef XI_STACK
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemFree(sp, ...) (sqMemFree)(__VA_ARGS__)
#endif
void game_in_file_sqmdScript_a(uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uint32_t t2;
    struct o_102795c0_v21 *t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    if (g_109a2854 != 0u)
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
        t1 = (uintptr_t)g_109a284c[(int32_t)esi];
        *out_ecx = t1;
        ((uint32_t)sqMemFree(-16, t1, (uintptr_t)(&g_103bc974), 0x157u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t2 = (uint32_t)(*out_ecx);
        t3 = g_109a2850[(int32_t)esi];
        *out_edx = (uintptr_t)g_109a2850;
        t4 = (uintptr_t)g_109a2850;
        ((uint32_t)sqMemFree(-20, (uintptr_t)t3, (uintptr_t)(&g_103bc974), 0x158u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t5 = (uint32_t)(*out_edx);
        if (((int32_t)(esi + 1u)) < ((int32_t)g_109a2854))
        {
            edx = t5;
            esi = esi + 1u;
            goto L_102a1dc0;
        }
        edx = t5;
    L_102a1dfe:;
        *out_ecx = (uintptr_t)g_109a284c;
        t6 = (uintptr_t)g_109a284c;
        ((uint32_t)sqMemFree(-32, t6, (uintptr_t)(&g_103bc974), 0x15au, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t7 = (uint32_t)(*out_ecx);
        ((uint32_t)sqMemFree(-20, (uintptr_t)g_109a2850, (uintptr_t)(&g_103bc974), 0x15bu, 0u, &pnx_callee_eax, out_ecx, out_edx));
    }
    g_109a2854 = 0u;
    return;
}

#undef sqMemFree

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqmdScript_a(a0, a1, a2, a3) (XI_SP(a1) game_in_file_sqmdScript_a((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
