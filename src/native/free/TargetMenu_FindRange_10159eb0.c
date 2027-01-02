/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159eb0 */
#define XI_TYPED
#include "TargetMenu_FindRange_10159eb0.h"

struct o_10159eb0_r *TargetMenu_FindRange(uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    struct o_10159eb0_v1 *edi;
    uintptr_t edx;
    uint32_t esi;
    if (g_1062180c == 0)
    {
        edx = in_edx;
        goto L_10159ee6;
    }
    edi = g_1062180c;
    if (edi->a_0[0].f_4 == 0xffffffffu)
    {
        edx = in_edx;
        goto L_10159ee6;
    }
    ecx = edi->a_0[0].f_4;
    eax = (uintptr_t)edi;
    edx = (uintptr_t)edi;
    esi = 0u;
L_10159ecf:;
    if ((uint32_t)arg1 < ecx)
    {
        goto L_10159ed8;
    }
    if ((uint32_t)arg1 < ((struct o_10159eb0_v9 *)edx)->a_0[0].f_8)
    {
        goto L_10159eec;
    }
L_10159ed8:;
    if (((struct o_10159eb0_v10 *)eax)[1].f_4 != 0xffffffffu)
    {
        ecx = ((struct o_10159eb0_v10 *)eax)[1].f_4;
        edx = (uintptr_t)((((struct o_10159eb0_v10 *)eax) + (1)));
        eax = (uintptr_t)((((struct o_10159eb0_v10 *)eax) + (1)));
        esi = esi + 1u;
        goto L_10159ecf;
    }
    edx = (uintptr_t)((((struct o_10159eb0_v10 *)eax) + (1)));
L_10159ee6:;
    *out_edx = edx;
    return 0;
L_10159eec:;
    *out_edx = edx;
    return (struct o_10159eb0_r *)(&edi->a_0[(int32_t)esi]);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_FindRange(a0, a1, a2) ((uint32_t)(uintptr_t)TargetMenu_FindRange((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
