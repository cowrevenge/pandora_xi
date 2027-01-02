/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bdbe0 */
#define XI_TYPED
#include "XiAtelMess_MesDecode_step_ctor_shared_step_c_100bdbe0.h"

uintptr_t XiAtelMess_MesDecode_step_ctor_shared_step_c(struct o_100bdbe0_0 *arg1, uintptr_t arg2, struct o_100bdbe0_2 *arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((((struct o_1000c900_v111 *)arg2)->f_0 & 0x40u) != 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_1000c900_v111 *)arg2)->f_0;
        goto L_100bdc2f;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_1000c900_v111 *)arg2)->f_0;
    if ((eax & 0x3fu) == 2u)
    {
        eax = (eax & 0xffffff00u) | (eax & 0x3fu);
        goto L_100bdbff;
    }
    arg3->f_0_2 = (uint16_t)0xffffu;
    return 4u;
L_100bdbff:;
    t1 = (((((eax & 0xffff0000u) | ((uint16_t)((uint32_t)((int8_t)(((struct o_1000c900_v111 *)arg2)->f_2 & 0x7fu))))) | ((((uint32_t)in_edx & 0xffff0000u) | ((uint16_t)((uint32_t)((int8_t)((struct o_1000c900_v111 *)arg2)->f_3)))) << 7u)) << 7u) | (((((uint32_t)in_edx & 0xffff0000u) | ((uint16_t)((uint32_t)((int8_t)((struct o_1000c900_v111 *)arg2)->f_3)))) << 7u) & 0xffff0000u)) | ((uint16_t)((uint32_t)((int8_t)(((struct o_1000c900_v111 *)arg2)->f_1 & 0x7fu))));
    t2 = ((struct o_1000c900_v111 *)arg2)->f_3;
    t3 = ((struct o_1000c900_v111 *)arg2)->f_1;
    arg3->f_0_2 = (uint16_t)((uint16_t)t1);
    *out_edx = (((((uint32_t)in_edx & 0xffff0000u) | ((uint16_t)((uint32_t)((int8_t)t2)))) << 7u) & 0xffff0000u) | ((uint16_t)((uint32_t)((int8_t)(t3 & 0x7fu))));
    return 4u;
L_100bdc2f:;
    arg3->f_0_2 = (uint16_t)arg1->a_0[(int32_t)(eax & 0x3fu)].f_0->f_0_2;
    *out_edx = (uintptr_t)arg3;
    return 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_MesDecode_step_ctor_shared_step_c(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100bdbe0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
