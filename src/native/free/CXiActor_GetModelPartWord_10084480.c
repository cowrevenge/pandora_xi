/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084480 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CXiActor_GetModelPartWord_10084480.h"

uintptr_t CXiActor_GetModelPartWord(uint32_t pnx_entry, struct o_10084480_1 *self, uintptr_t arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10084480_6 *machine_edi, struct o_10084480_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10084480_6 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10084493;
        case 2:
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100844ac;
        case 3:
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100844b2;
        case 4:
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100844c4;
        default:
            break;
    }
    *out_eax = self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = self->f_70;
    t3 = XI_CALL_AT(-8, (uintptr_t)((struct o_10084480_v10 *)t1)->f_3b4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t4 = (*out_edx);
    if (t3 == 0)
    {
        edx = t4;
        edi = (uintptr_t)t2;
        goto L_100844ac;
    }
E_10084493:;
    *out_eax = arg1;
    *out_edx = self->f_0;
    t5 = self->f_0;
    t6 = XI_CALL_AT(-8, (uintptr_t)((struct o_10084480_v10 *)t5)->f_3c4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    t7 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t7;
    return (uint16_t)t6;
L_100844ac:;
E_100844ac:;
    if (edi == 0)
    {
        goto L_100844c4;
    }
E_100844b2:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return ((struct o_10084480_v26 *)edi)->a_fc[(int32_t)((uint32_t)((int8_t)arg1))];
L_100844c4:;
E_100844c4:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (*(uint16_t *)(r_1047d600 + XI_BY(0x1c, 0x38) + ((int32_t)((uint32_t)arg1)) * XI_BY(2, 6))) | ((uint32_t)arg1 << 0xcu);
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiActor_GetModelPartWord(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a8) CXiActor_GetModelPartWord(((a0) == 0x10084493u ? 1u : (a0) == 0x100844acu ? 2u : (a0) == 0x100844b2u ? 3u : (a0) == 0x100844c4u ? 4u : 0u), (struct o_10084480_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10084480_6 *)(uintptr_t)(a6), (struct o_10084480_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
