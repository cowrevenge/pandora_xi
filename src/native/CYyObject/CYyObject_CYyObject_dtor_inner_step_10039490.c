/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10039490 */
#define XI_TYPED
#include "CYyObject_CYyObject_dtor_inner_step_10039490.h"

void CYyObject_CYyObject_dtor_inner_step(struct o_10039490_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t *esi;
    uint32_t t1;
    self->f_0 = (void *)c_1032a9f8;
    self->f_4_1 = (uint8_t)0u;
    edx = in_edx;
    esi = &self->a_c[0];
    edi = 8u;
L_100394a4:;
    if ((*esi) != 0)
    {
        eax = *esi;
        if (((struct o_10039490_v3 *)eax)->f_8 != 0)
        {
            ((struct o_10039490_v3 *)eax)->f_6 = (uint8_t)1u;
        }
        if ((*esi) != 0)
        {
            ecx = *esi;
            *out_edx = edx;
            XI_CALL_AT(0, (uintptr_t)(*((struct o_10039490_v3 *)ecx)->f_0), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
            t1 = (uint32_t)(*out_edx);
            *esi = 0u;
            edx = t1;
        }
    }
    if (edi != 1u)
    {
        esi = esi + (1);
        edi = edi - 1u;
        goto L_100394a4;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyObject_CYyObject_dtor_inner_step(a0, a1, a2, a3) (XI_SP(a2) CYyObject_CYyObject_dtor_inner_step((struct o_10039490_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
