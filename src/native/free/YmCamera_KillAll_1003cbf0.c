/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003cbf0 */
#define XI_TYPED
#include "YmCamera_KillAll_1003cbf0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"

uintptr_t YmCamera_KillAll(void *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    edx = in_edx;
L_1003cc01:;
    eax = g_1047d140;
    esi = ((struct o_100108b0_v474 *)g_1047d140)->f_d50;
L_1003cc0c:;
    if (((struct o_1003cbf0_v1 *)esi) == 0)
    {
        goto L_1003cc51;
    }
    *out_eax = eax;
    *out_edx = ((struct o_1003cbf0_v1 *)esi)->f_0;
    t1 = ((struct o_1003cbf0_v1 *)esi)->f_0;
    t2 = XI_CALL_AT(-20, (uintptr_t)((struct o_1003cbb0_v31 *)t1)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1003cbf0_v1 *)esi), (uintptr_t)0u, 0u);
    t3 = (*out_edx);
    if (t2 != (uintptr_t)(&g_1032ab34))
    {
        eax = t2;
        edx = t3;
        goto L_1003cc41;
    }
    edx = t3;
    if (((struct o_1003cbf0_v1 *)esi)->f_74 != (uintptr_t)self)
    {
        eax = (uintptr_t)self;
        goto L_1003cc41;
    }
    *out_edx = edx;
    t4 = (XI_AT(-24) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&((struct o_1003cbf0_v1 *)esi)->a_34[0]), (*out_edx), out_edx));
    t5 = (*out_edx);
    if (t4 != arg1)
    {
        eax = t4;
        edx = t5;
        goto L_1003cc41;
    }
    edx = t5;
    edi = (uintptr_t)(&((struct o_1003cbf0_v1 *)esi)->a_34[0]);
    *out_edx = edx;
    t6 = (uintptr_t)(XI_AT(-24) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)edi, (*out_edx), out_edx));
    t7 = (*out_edx);
    if (t6 == arg2)
    {
        eax = t6;
        goto L_1003cc46;
    }
    eax = t6;
    edx = t7;
L_1003cc41:;
    esi = (uintptr_t)((struct o_1003cbf0_v1 *)esi)->f_c;
    goto L_1003cc0c;
L_1003cc46:;
    *out_edx = ((struct o_1003cbf0_v1 *)esi)->f_0;
    t8 = ((struct o_1003cbf0_v1 *)esi)->f_0;
    XI_CALL_AT(-20, (uintptr_t)((struct o_1003cbb0_v31 *)t8)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1003cbf0_v1 *)esi), (uintptr_t)0u, 1u, (uintptr_t)1u);
    t9 = (*out_edx);
    edx = t9;
    goto L_1003cc01;
L_1003cc51:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCamera_KillAll(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) YmCamera_KillAll((void *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
