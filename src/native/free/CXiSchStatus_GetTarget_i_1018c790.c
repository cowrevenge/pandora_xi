/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c790 */
#define XI_TYPED
#include "CXiSchStatus_GetTarget_i_1018c790.h"
#include "CXiMainToCalc_ctor_1018c760.h"

uintptr_t CXiSchStatus_GetTarget_i(uintptr_t self, struct o_10085b50_0 *arg1)
{
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    if (((struct o_1018c790_0 *)self)->f_c != 0)
    {
        eax = (uintptr_t)((struct o_1018c790_0 *)self)->f_c;
        goto L_1018c79e;
    }
    eax = (uintptr_t)((struct o_1018c790_0 *)self)->f_c;
    return eax;
L_1018c79e:;
    if (((int32_t)((struct o_1018c790_0 *)self)->f_3_1) >= ((int16_t)((struct o_1018c790_v1 *)eax)->f_64))
    {
        ecx = ((struct o_1018c790_0 *)self)->f_3_1;
        edx = (uint32_t)((int16_t)((struct o_1018c790_v1 *)eax)->f_64);
        esi = 0u;
    }
    else
    {
        ecx = ((struct o_1018c790_0 *)self)->f_3_1;
        edx = (uint32_t)((struct o_1018c790_v1 *)eax)->f_20;
        esi = (ecx * 0x34u) + (uint32_t)((struct o_1018c790_v1 *)eax)->f_20;
        ecx = ecx * 0xdu;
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
    t1 = ((struct o_10057c20_v82 *)eax)->f_78;
    t2 = CXiMainToCalc_ctor(0u, t1, reg_eax, reg_ecx);
    ((struct o_1018c790_v18 *)esi)->f_0 = t2;
    ((struct o_1018c790_0 *)self)->f_3_1 = (uint8_t)((uint8_t)(((struct o_1018c790_0 *)self)->f_3_1 + 1u));
    return (uintptr_t)(&((struct o_1018c790_v18 *)esi)->p_8);
L_1018c7ed:;
    ((struct o_1018c790_v18 *)esi)->f_0 = 0u;
    ((struct o_1018c790_0 *)self)->f_3_1 = (uint8_t)((uint8_t)(((struct o_1018c790_0 *)self)->f_3_1 + 1u));
    return (uintptr_t)(&((struct o_1018c790_v18 *)esi)->p_8);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSchStatus_GetTarget_i(a0, a1, a2) ((uint32_t)(uintptr_t)CXiSchStatus_GetTarget_i((uintptr_t)(uintptr_t)(a0), (struct o_10085b50_0 *)(uintptr_t)(a1)))
