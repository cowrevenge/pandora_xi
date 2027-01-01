/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10101950 */
#define XI_TYPED
#include "item_get_resource_entry_shared_step_inner_step_10101950.h"

uint32_t item_get_resource_entry_shared_step_inner_step(uint32_t arg4, uintptr_t arg5, uint32_t arg6, uint32_t arg7, struct o_100ff920_3 *arg1, struct o_10101950_5 *arg2, uintptr_t arg3, uintptr_t in_ebx)
{
    uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t zf;
    if (((int16_t)arg4) <= 0)
    {
        eax = arg6;
    }
    else
    {
        eax = arg6;
        ebx = (uint32_t)in_ebx & 0xffffff00u;
        esi = 0u;
        cf = 0u;
        pf = PARITY((uint8_t)arg4);
        zf = ((uint32_t)((int16_t)arg4)) == 0u;
        sf = ((int16_t)arg4) < 0;
        of = 0u;
    L_1010196d:;
        if ((((uint32_t)((int16_t)arg2->f_a)) & (1u << (esi & 0x1fu))) != 0u)
        {
            ecx = (uint32_t)((int16_t)arg2->f_a);
            if (((uint8_t)arg7) != 0u)
            {
                if (((uint8_t)ebx) != 0u)
                {
                    arg1->a_0[(int32_t)eax].f_0 = 0x7cfu;
                    arg1->a_0[(int32_t)eax].f_4 = 1u;
                    eax = eax + 1u;
                }
            }
            t1 = ((struct o_10040220_v766 *)arg5)->a_0[(int32_t)esi];
            arg1->a_0[(int32_t)eax].f_0 = t1;
            t2 = (uint32_t)((int16_t)arg2->a_c[(int32_t)((uint32_t)arg3)]);
            arg1->a_0[(int32_t)eax].f_4 = t2;
            eax = eax + 1u;
            ebx = ((uint32_t)arg5 & 0xffffff00u) | 1u;
        }
        if (((int32_t)(esi + 1u)) < ((int16_t)arg4))
        {
            cf = (esi + 1u) < ((uint32_t)((int16_t)arg4));
            pf = PARITY((uint8_t)((esi + 1u) - ((uint32_t)((int16_t)arg4))));
            zf = (esi + 1u) == ((uint32_t)((int16_t)arg4));
            sf = ((int32_t)((esi + 1u) - ((uint32_t)((int16_t)arg4)))) < 0;
            of = (((esi + 1u) ^ ((uint32_t)((int16_t)arg4))) & ((esi + 1u) ^ ((esi + 1u) - ((uint32_t)((int16_t)arg4))))) >> 0x1fu;
            esi = esi + 1u;
            goto L_1010196d;
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_get_resource_entry_shared_step_inner_step(a0, a1, a2, a3, a4, a5, a6, a7) item_get_resource_entry_shared_step_inner_step((a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (struct o_100ff920_3 *)(uintptr_t)(a4), (struct o_10101950_5 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7))
