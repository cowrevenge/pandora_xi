/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10260840 */
#define XI_TYPED
#include "CBaseVideoRenderer_get_FramesDroppedInRenderer_10260840.h"

uint32_t CBaseVideoRenderer_get_FramesDroppedInRenderer(void *self, struct o_10260840_1 *arg1, struct o_100013c0_t3 *arg2, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (arg2 != 0)
    {
        goto L_10260852;
    }
    return 0x80004003u;
L_10260852:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    XI_CALL_AT(0, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(((struct o_10015510_v121 *)((unsigned char *)arg1 - 100))));
    t1 = (*out_ecx);
    t2 = (uint32_t)(*out_edx);
    t3 = arg1->f_40;
    arg2->f_0 = t3;
    *out_edx = t2;
    XI_CALL_AT(0, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(((struct o_10015510_v121 *)((unsigned char *)arg1 - 100))));
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseVideoRenderer_get_FramesDroppedInRenderer(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) CBaseVideoRenderer_get_FramesDroppedInRenderer((void *)(uintptr_t)(a0), (struct o_10260840_1 *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
