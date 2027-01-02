/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023ec00 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CIwHnHead_CIwHnHead_OnKeyDown_inner_step_1023ec00.h"

void CIwHnHead_CIwHnHead_OnKeyDown_inner_step(struct o_1023ec00_0 *param_1, uintptr_t in_ecx, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    struct o_100395b0_v5 *t1;
    edx = 0u;
L_1023ec0d:;
    esi = (uintptr_t)(((unsigned char *)param_1 + XI_BY(0x40, 0x80) + ((int32_t)edx) * XI_BY(48, 96) + ((int32_t)((uint32_t)param_1->a_0[0].f_24_4)) * XI_BY(48, 96)));
    edi = (uintptr_t)(&(*(struct o_1010afc0_v24 **)(r_10668c78 + XI_BY(0x3ac, 0x434) + ((int32_t)edx) * XI_BY(4, 8)))->a_4[5]);
    ecx = 0xcu;
    while (ecx)
    {
        *((uintptr_t *)edi) = ((struct o_10004ed0_0 *)esi)->f_0;
        esi = (uint32_t)esi + (0u ? (-4) : 4u);
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    t1 = (struct o_100395b0_v5 *)XI_NARROW(edx + (uint32_t)param_1->a_0[0].f_24_4);
    *(uintptr_t *)((unsigned char *)(*(struct o_1010afc0_v24 **)(r_10668c78 + XI_BY(0x3ac, 0x434) + ((int32_t)edx) * XI_BY(4, 8))) + XI_BY(0x48, 0x90)) = (uintptr_t)t1;
    if (!((uint32_t)(*(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x40, 0x80) + ((int32_t)edx) * XI_BY(48, 96) + ((int32_t)((uint32_t)param_1->a_0[0].f_24_4)) * XI_BY(48, 96))) & 1u))
    {
        eax = (uintptr_t)(*(struct o_1010afc0_v24 **)(r_10668c78 + XI_BY(0x3ac, 0x434) + ((int32_t)edx) * XI_BY(4, 8)));
        ((struct o_1023ec00_v18 *)eax)->f_4c = 0u;
        *(uintptr_t *)((unsigned char *)(*(struct o_1010afc0_v24 **)(r_10668c78 + XI_BY(0x3b8, 0x44c) + ((int32_t)edx) * XI_BY(4, 8))) + XI_BY(0x18, 0x30)) = 1u;
    }
    else
    {
        eax = (uintptr_t)(*(struct o_1010afc0_v24 **)(r_10668c78 + XI_BY(0x3ac, 0x434) + ((int32_t)edx) * XI_BY(4, 8)));
        ((struct o_1023ec00_v18 *)eax)->f_4c = 1u;
        *(uintptr_t *)((unsigned char *)(*(struct o_1010afc0_v24 **)(r_10668c78 + XI_BY(0x3b8, 0x44c) + ((int32_t)edx) * XI_BY(4, 8))) + XI_BY(0x18, 0x30)) = 0u;
    }
    if (((int32_t)(edx + 1u)) < 3)
    {
        edx = edx + 1u;
        goto L_1023ec0d;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwHnHead_CIwHnHead_OnKeyDown_inner_step(a0, a1, a2, a3) CIwHnHead_CIwHnHead_OnKeyDown_inner_step((struct o_1023ec00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
