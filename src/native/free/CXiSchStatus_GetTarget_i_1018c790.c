/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c790 */
#define XI_TYPED
#include "CXiSchStatus_GetTarget_i_1018c790.h"

/* not converted yet: CXiMainToCalc_ctor */
#ifdef XI_JUDGE32
#include "CXiMainToCalc_ctor_1018c760.h"
#define CXiMainToCalc_ctor(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(CXiMainToCalc_ctor)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3)))
#else
extern uintptr_t CXiMainToCalc_ctor(uint32_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uintptr_t CXiSchStatus_GetTarget_i(struct o_1018c790_0 *self, struct o_1018c790_1 *arg1)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    if (self->f_c != 0)
    {
        eax = (uintptr_t)self->f_c;
        goto L_1018c79e;
    }
    eax = (uintptr_t)self->f_c;
    return eax;
L_1018c79e:;
    if (((int32_t)self->f_3) >= ((int16_t)((struct o_1018c790_v1 *)eax)->f_64))
    {
        ecx = self->f_3;
        edx = (uint32_t)((int16_t)((struct o_1018c790_v1 *)eax)->f_64);
        esi = 0u;
    }
    else
    {
        ecx = self->f_3;
        edx = ((struct o_1018c790_v1 *)eax)->f_20;
        esi = (((uint32_t)ecx) * 0x34u) + ((struct o_1018c790_v1 *)eax)->f_20;
        ecx = ((uint32_t)ecx) * 0xdu;
    }
    ((struct o_1018c790_v1 *)eax)->f_1c = (uint16_t)((uint16_t)(((struct o_1018c790_v1 *)eax)->f_1c + 1u));
    if (arg1 == 0)
    {
        eax = (uintptr_t)arg1;
        goto L_1018c7ed;
    }
    if (arg1->f_70 == 0)
    {
        eax = (uintptr_t)arg1->f_70;
        goto L_1018c7ed;
    }
    eax = (uintptr_t)arg1->f_70;
    t1 = ((struct o_1018c790_v14 *)eax)->f_78;
    t2 = CXiMainToCalc_ctor(0x0u, t1, (uintptr_t)((struct o_1018c790_v14 *)eax), ecx);
    ((struct o_1018c790_v18 *)esi)->f_0 = t2;
    self->f_3 = (uint8_t)((uint8_t)(self->f_3 + 1u));
    return (uintptr_t)(&((struct o_1018c790_v18 *)esi)->p_8);
L_1018c7ed:;
    ((struct o_1018c790_v18 *)esi)->f_0 = 0u;
    self->f_3 = (uint8_t)((uint8_t)(self->f_3 + 1u));
    return (uintptr_t)(&((struct o_1018c790_v18 *)esi)->p_8);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSchStatus_GetTarget_i(a0, a1, a2) ((uint32_t)(uintptr_t)CXiSchStatus_GetTarget_i((struct o_1018c790_0 *)(uintptr_t)(a0), (struct o_1018c790_1 *)(uintptr_t)(a1)))
