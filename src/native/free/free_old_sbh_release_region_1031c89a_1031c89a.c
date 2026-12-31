/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031c89a */
#define XI_TYPED
#include "free_old_sbh_release_region_1031c89a_1031c89a.h"

uintptr_t free_old_sbh_release_region_1031c89a(void *self, struct o_1031c89a_1 *arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1031c89a_v7 *t4;
    uintptr_t t5;
    struct o_1031c89a_v14 *t6;
    uintptr_t t7;
    uintptr_t t8;
    t1 = arg1->f_10;
    *out_edx = in_edx;
    t2 = XI_CALL_AT(0, (uintptr_t)g_1032922c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)self, (uintptr_t)t1, (uintptr_t)0u, (uintptr_t)0x8000u);
    t3 = (*out_edx);
    if ((uintptr_t)g_103d29d8 != (uintptr_t)arg1)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        edx = t3;
        t4 = arg1->f_4;
        g_103d29d8 = (struct o_n17544 *)t4;
        eax = (uintptr_t)t4;
    }
    if ((uintptr_t)arg1 == (uintptr_t)(&g_103d09b8))
    {
        goto L_1031c8e7;
    }
    arg1->f_4->f_0 = (struct o_n17544 *)arg1->f_0;
    t5 = (uintptr_t)arg1->f_4;
    t6 = arg1->f_0;
    t6->f_4 = t5;
    *out_eax = (uintptr_t)t6;
    *out_edx = edx;
    t7 = XI_CALL_AT(-4, (uintptr_t)g_10329260, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t5, (uintptr_t)g_109f8404, (uintptr_t)0u, (uintptr_t)arg1);
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
L_1031c8e7:;
    *((uintptr_t *)&g_103d09b8.f_10) = 0xffffffffu;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_old_sbh_release_region_1031c89a(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) free_old_sbh_release_region_1031c89a((void *)(uintptr_t)(a0), (struct o_1031c89a_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
