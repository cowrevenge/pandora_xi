/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10055520 */
#define XI_TYPED
#include "effect_list_walk_10055520.h"

void effect_list_walk(struct o_10055520_0 *self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    struct o_10055520_v12 *t2;
    uint32_t t3;
    uint32_t t4;
    if (self->f_4 != 0)
    {
        eax = self->f_4;
        if (((uint32_t)eax + ((uint32_t)self->f_8 * 0x20u)) != 0u)
        {
            esi = (uint32_t)eax + ((uint32_t)self->f_8 * 0x20u);
            ecx = (uintptr_t)self;
            edx = in_edx;
        L_10055533:;
            t1 = ((struct o_10055520_v3 *)esi)->f_c;
            *out_edx = edx;
            t2 = ((struct o_10055520_v3 *)esi)->f_4;
            XI_CALL_AT(0, (uintptr_t)((struct o_10055520_v3 *)esi)->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)t1);
            t3 = (uint32_t)(*out_ecx);
            t4 = (uint32_t)(*out_edx);
            ((struct o_10055520_v3 *)esi)->f_14 = 0u;
            if (t2 != 0)
            {
                ecx = t3;
                edx = t4;
                esi = (uintptr_t)t2;
                goto L_10055533;
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define effect_list_walk(a0, a1, a2, a3, a4) (XI_SP(a2) effect_list_walk((struct o_10055520_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
