/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a8d60 */
#define XI_TYPED
#include "CXiControlActor_IsMovingTechnic_100a8d60.h"
#include "CYyObject_IsKindOf_1002c8f0.h"

uint32_t CXiControlActor_IsMovingTechnic(struct o_1000ad70_v9 *self, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_100013c0_v172 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (self->f_68 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_100a8d99;
    }
    edx = in_edx;
    esi = self->f_68;
L_100a8d69:;
    *out_eax = (uintptr_t)((struct o_10085570_v5 *)esi)->f_0;
    *out_edx = edx;
    t1 = ((struct o_10085570_v5 *)esi)->f_0;
    t2 = XI_CALL_AT(-8, (uintptr_t)(*(uint32_t *)((unsigned char *)t1 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10085570_v5 *)esi), (uintptr_t)0u, 0u);
    t3 = (*out_edx);
    if (t2 == 0)
    {
        eax = t2;
        edx = t3;
        goto L_100a8d92;
    }
    edx = t3;
    edi = t2;
    t4 = CYyObject_IsKindOf((uintptr_t *)edi, (uintptr_t)(&g_1032b7f8), edx, &pnx_callee_eax, out_edx);
    t5 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_100a8d92;
    }
    eax = t4;
    edx = t5;
    if (((struct o_100a8d60_v9 *)edi)->f_ac == (uintptr_t)c_100a8db0)
    {
        goto L_100a8d9e;
    }
L_100a8d92:;
    if (((struct o_10085570_v5 *)esi)->f_2c != 0u)
    {
        esi = ((struct o_10085570_v5 *)esi)->f_2c;
        goto L_100a8d69;
    }
L_100a8d99:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100a8d9e:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiControlActor_IsMovingTechnic(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CXiControlActor_IsMovingTechnic((struct o_1000ad70_v9 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
