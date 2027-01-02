/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10085510 */
#define XI_TYPED
#include "XiActor_XiActor_owner_is_skeleton_kind_10085510.h"
#include "CYyObject_IsKindOf_1002c8f0.h"

uintptr_t XiActor_XiActor_owner_is_skeleton_kind(struct o_10085510_0 *self, struct o_10028cd0_v255 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    struct o_100013c0_v172 *t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_100013c0_v172 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if (self->f_68 == 0)
    {
        edx = in_edx;
        goto L_10085553;
    }
    esi = self->f_68;
    edx = in_edx;
L_1008551d:;
    *out_eax = (uintptr_t)((struct o_10085510_v2 *)esi)->f_0;
    *out_edx = edx;
    t1 = ((struct o_10085510_v2 *)esi)->f_0;
    t2 = XI_CALL_AT(0, (uintptr_t)(*(uint32_t *)((unsigned char *)t1 + 24)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10085510_v2 *)esi));
    t3 = (*out_edx);
    if (t2 == 0)
    {
        edx = t3;
        goto L_1008554c;
    }
    eax = t2;
    *out_eax = eax;
    *out_edx = (uintptr_t)((struct o_10085510_v2 *)esi)->f_0;
    t4 = ((struct o_10085510_v2 *)esi)->f_0;
    t5 = XI_CALL_AT(-8, (uintptr_t)(*(uint32_t *)((unsigned char *)t4 + 24)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10085510_v2 *)esi), (uintptr_t)(&g_1032b108));
    t6 = (*out_edx);
    t7 = CYyObject_IsKindOf((uintptr_t *)t5, (uintptr_t)(&g_1032b108), t6, out_eax, out_edx);
    t8 = (*out_edx);
    if (((uint8_t)t7) == 0u)
    {
        edx = t8;
        goto L_1008554c;
    }
    edx = t8;
    if (((struct o_10085510_v2 *)esi)->f_c4 == arg1->f_14)
    {
        goto L_1008555a;
    }
L_1008554c:;
    if (((struct o_10085510_v2 *)esi)->f_2c != 0u)
    {
        esi = ((struct o_10085510_v2 *)esi)->f_2c;
        goto L_1008551d;
    }
L_10085553:;
    *out_edx = edx;
    return 0u;
L_1008555a:;
    *out_edx = edx;
    return (uintptr_t)(((struct o_n23084 *)((unsigned char *)((struct o_10085510_v2 *)esi) - 48)));
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_owner_is_skeleton_kind(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) XiActor_XiActor_owner_is_skeleton_kind((struct o_10085510_0 *)(uintptr_t)(a0), (struct o_10028cd0_v255 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
