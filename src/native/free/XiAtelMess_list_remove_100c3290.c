/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3290 */
#define XI_TYPED
#include "XiAtelMess_list_remove_100c3290.h"
#include "XiAtelMess_fn_100c3050_100c3050.h"
#include "operator_delete_10311bf0.h"

void XiAtelMess_list_remove(uint32_t pnx_entry, struct o_100c3290_1 *self, struct o_100c3290_2 *arg1, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_100c3290_v29 *t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_100c3290_v45 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_100c3290_6 *)(*out_eax));
            self = ((struct o_100c3290_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100c3297;
        case 2:
            eax = (uintptr_t)((struct o_100c3290_6 *)(*out_eax));
            self = ((struct o_100c3290_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100c329f;
        case 3:
            eax = (uintptr_t)((struct o_100c3290_6 *)(*out_eax));
            self = ((struct o_100c3290_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100c32a3;
        case 4:
            eax = (uintptr_t)((struct o_100c3290_6 *)(*out_eax));
            self = ((struct o_100c3290_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100c32aa;
        case 5:
            eax = (uintptr_t)((struct o_100c3290_6 *)(*out_eax));
            self = ((struct o_100c3290_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100c32b3;
        case 6:
            eax = (uintptr_t)((struct o_100c3290_6 *)(*out_eax));
            self = ((struct o_100c3290_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100c32ba;
        case 7:
            eax = (uintptr_t)((struct o_100c3290_6 *)(*out_eax));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100c32d4;
        case 8:
            eax = (uintptr_t)((struct o_100c3290_6 *)(*out_eax));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100c32ed;
        default:
            break;
    }
    if (self->f_0 == 0)
    {
        goto L_100c32ed;
    }
    eax = (uintptr_t)self->f_0;
E_100c3297:;
    if (arg1 == 0)
    {
        goto L_100c32ed;
    }
E_100c329f:;
    if (eax != (uintptr_t)arg1)
    {
    E_100c32aa:;
        t2 = (uintptr_t)arg1->f_5c;
        t3 = arg1->f_60;
        ((struct o_100c3290_t3 *)t3)->f_5c = t2;
        edx = t3;
    }
    else
    {
    E_100c32a3:;
        t1 = ((struct o_100c3290_v28 *)eax)->f_5c;
        self->f_0 = (struct o_n18060 *)t1;
        edx = in_edx;
    }
E_100c32b3:;
    if ((uintptr_t)self->f_4 != (uintptr_t)arg1)
    {
        goto L_100c32d4;
    }
    eax = (uintptr_t)self->f_4;
E_100c32ba:;
    t4 = ((struct o_100c3290_v32 *)eax)->f_60;
    self->f_4 = (struct o_100c3290_v33 *)t4;
    *out_eax = (uintptr_t)((struct o_100c3290_v32 *)eax);
    {
        *out_edx = t4;
        (XI_AT(-8) XiAtelMess_fn_100c3050((struct o_100c3050_0 *)arg1, (*out_eax), out_edx));
        t5 = 0u;
    }
    t6 = (uintptr_t)((struct o_100c3290_1 *)(*out_ecx));
    t7 = (*out_edx);
    (XI_AT(-12) operator_delete((uintptr_t)arg1, &pnx_callee_eax, out_ecx));
    *out_esi = in_esi;
    return;
L_100c32d4:;
E_100c32d4:;
    t8 = arg1->f_60;
    t9 = arg1->f_5c;
    t9->f_60 = t8;
    *out_eax = (uintptr_t)t9;
    {
        *out_edx = edx;
        (XI_AT(-8) XiAtelMess_fn_100c3050((struct o_100c3050_0 *)arg1, (*out_eax), out_edx));
        t10 = 0u;
    }
    t11 = (uintptr_t)((struct o_100c3290_1 *)(*out_ecx));
    t12 = (*out_edx);
    (XI_AT(-12) operator_delete((uintptr_t)arg1, &pnx_callee_eax, out_ecx));
L_100c32ed:;
E_100c32ed:;
    *out_esi = in_esi;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_list_remove(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) XiAtelMess_list_remove(((a0) == 0x100c3297u ? 1u : (a0) == 0x100c329fu ? 2u : (a0) == 0x100c32a3u ? 3u : (a0) == 0x100c32aau ? 4u : (a0) == 0x100c32b3u ? 5u : (a0) == 0x100c32bau ? 6u : (a0) == 0x100c32d4u ? 7u : (a0) == 0x100c32edu ? 8u : 0u), (struct o_100c3290_1 *)(uintptr_t)(a1), (struct o_100c3290_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
