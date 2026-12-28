/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100747f0 */
#define XI_TYPED
#include "Task_Remove_100747f0.h"

uintptr_t Task_Remove(uint32_t pnx_entry, struct o_100747f0_1 *self, struct o_100747f0_2 *arg1, struct o_100747f0_3 *in_eax, struct o_100747f0_1 *in_ecx, struct o_100747d0_1 *in_edx, uintptr_t *out_esi)
{
    uint32_t l_4;
    uintptr_t eax = (uintptr_t)in_eax;
    uintptr_t edx;
    uintptr_t t1;
    struct o_100747f0_v36 *t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            self = in_ecx;
            *out_esi = l_4;
            goto E_100747fa;
        case 2:
            eax = (uintptr_t)in_eax;
            self = in_ecx;
            edx = (uintptr_t)in_edx;
            *out_esi = l_4;
            goto E_100747fe;
        case 3:
            eax = (uintptr_t)in_eax;
            self = in_ecx;
            edx = (uintptr_t)in_edx;
            *out_esi = l_4;
            goto E_10074802;
        case 4:
            eax = (uintptr_t)in_eax;
            edx = (uintptr_t)in_edx;
            *out_esi = l_4;
            goto E_1007480b;
        case 5:
            eax = (uintptr_t)in_eax;
            self = in_ecx;
            edx = (uintptr_t)in_edx;
            *out_esi = l_4;
            goto E_1007480f;
        case 6:
            eax = (uintptr_t)in_eax;
            edx = (uintptr_t)in_edx;
            *out_esi = l_4;
            goto E_10074813;
        case 7:
            eax = (uintptr_t)in_eax;
            self = in_ecx;
            edx = (uintptr_t)in_edx;
            *out_esi = l_4;
            goto E_1007482b;
        case 8:
            eax = (uintptr_t)in_eax;
            edx = (uintptr_t)in_edx;
            *out_esi = l_4;
            goto E_1007483f;
        default:
            break;
    }
E_100747f0:;
    if (self->f_24 == 0)
    {
        eax = (uintptr_t)self->f_24;
        goto L_1007483f;
    }
    eax = (uintptr_t)self->f_24;
E_100747fa:;
    edx = 0u;
L_100747fe:;
E_100747fe:;
    if (eax == (uintptr_t)arg1)
    {
        goto L_1007480f;
    }
E_10074802:;
    if (((struct o_100747f0_3 *)eax)->f_28 != 0)
    {
        edx = (uintptr_t)((struct o_100747f0_3 *)eax);
        eax = (uintptr_t)((struct o_100747f0_3 *)eax)->f_28;
        goto L_100747fe;
    }
    eax = (uintptr_t)((struct o_100747f0_3 *)eax)->f_28;
E_1007480b:;
    return eax;
L_1007480f:;
E_1007480f:;
    if (edx == 0)
    {
        goto L_1007482b;
    }
E_10074813:;
    t1 = ((struct o_100747f0_v29 *)eax)->f_28;
    ((struct o_100747f0_v29 *)edx)->f_28 = t1;
    arg1->f_28 = 0u;
    arg1->f_10 = 0u;
    return (uintptr_t)((struct o_100747f0_v29 *)eax);
L_1007482b:;
E_1007482b:;
    t2 = ((struct o_100747f0_v35 *)eax)->f_28;
    self->f_24 = (struct o_100747f0_3 *)t2;
    arg1->f_28 = 0u;
    arg1->f_10 = 0u;
L_1007483f:;
E_1007483f:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Task_Remove(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)Task_Remove(((a0) == 0x100747fau ? 1u : (a0) == 0x100747feu ? 2u : (a0) == 0x10074802u ? 3u : (a0) == 0x1007480bu ? 4u : (a0) == 0x1007480fu ? 5u : (a0) == 0x10074813u ? 6u : (a0) == 0x1007482bu ? 7u : (a0) == 0x1007483fu ? 8u : 0u), (struct o_100747f0_1 *)(uintptr_t)(a1), (struct o_100747f0_2 *)(uintptr_t)(a2), (struct o_100747f0_3 *)(uintptr_t)(a3), (struct o_100747f0_1 *)(uintptr_t)(a4), (struct o_100747d0_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7)))
