/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10039490 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CYyObject_CYyObject_dtor_inner_step_10039490.h"

void CYyObject_CYyObject_dtor_inner_step(struct o_10039490_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    self->f_0 = (struct o_1000d080_v0 *)c_1032a9f8;
    self->f_4_1 = (uint8_t)0u;
    edx = in_edx;
    esi = (uintptr_t)(&self->f_c);
    edi = 8u;
L_100394a4:;
    if (((struct o_100196e0_v1 *)esi)->f_0_4 != 0)
    {
        eax = ((struct o_100196e0_v1 *)esi)->f_0_4;
        if ((*(struct o_10167650_v106 **)((unsigned char *)eax + XI_BY(0x8, 0x10))) != 0)
        {
            *(uint8_t *)((unsigned char *)eax + XI_BY(0x6, 0xa)) = (uint8_t)1u;
        }
        if (((struct o_100196e0_v1 *)esi)->f_0_4 != 0)
        {
            ecx = ((struct o_100196e0_v1 *)esi)->f_0_4;
            *out_edx = edx;
            XI_CALL_AT(-8, (uintptr_t)(*(uintptr_t *)((unsigned char *)(*(uintptr_t *)((unsigned char *)ecx)))), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
            t1 = (uint32_t)(*out_edx);
            ((struct o_100196e0_v1 *)esi)->f_0_4 = 0u;
            edx = t1;
        }
    }
    if (edi != 1u)
    {
        esi = (uintptr_t)(&((struct o_100196e0_v1 *)esi)->f_4);
        edi = edi - 1u;
        goto L_100394a4;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyObject_CYyObject_dtor_inner_step(a0, a1, a2, a3) (XI_SP(a2) CYyObject_CYyObject_dtor_inner_step((struct o_10039490_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
