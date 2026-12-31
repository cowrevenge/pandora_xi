/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021df90 */
#define XI_TYPED
#include "CMediaSample_global_state_virtual_call_routine_1021df90.h"
#include "CBaseVideoRenderer_dtor_1025fe30.h"

void CMediaSample_global_state_virtual_call_routine(struct o_1021df90_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uint32_t edx;
    struct o_100030c0_v14 ***esi;
    uintptr_t t1;
    uint32_t t2;
    self->f_0 = (struct o_1025e480_t32 *)c_1033be90;
    self->f_c = (uintptr_t)(&g_1033be54);
    self->f_10 = (uintptr_t)c_1033be40;
    self->f_e0 = (uintptr_t)c_1033be1c;
    self->f_e4 = (uintptr_t)c_1033be08;
    edx = in_edx;
    ebx = 4u;
    esi = (struct o_100030c0_v14 ***)(&self->f_174);
L_1021dfc8:;
    if ((*esi) == 0)
    {
        eax = (uintptr_t)(*esi);
    }
    else
    {
        eax = (uintptr_t)(*esi);
        *out_eax = (uintptr_t)((struct o_100030c0_v14 **)eax);
        *out_edx = edx;
        t1 = XI_CALL_AT(0, (uintptr_t)(*((struct o_100030c0_v14 **)eax))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*((struct o_100030c0_v14 **)eax)), (uintptr_t)((struct o_100030c0_v14 **)eax));
        t2 = (uint32_t)(*out_edx);
        *esi = 0;
        eax = t1;
        edx = t2;
    }
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = esi + (1);
        goto L_1021dfc8;
    }
    g_10666e80.f_0_1 = (uint8_t)0u;
    *out_edx = edx;
    (XI_AT(-12) CBaseVideoRenderer_dtor((struct o_1025fe30_0 *)self, eax, &pnx_callee_ecx, out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaSample_global_state_virtual_call_routine(a0, a1, a2, a3, a4) (XI_SP(a2) CMediaSample_global_state_virtual_call_routine((struct o_1021df90_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
