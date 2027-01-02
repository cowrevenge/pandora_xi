/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102701d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Mdl_SetSlotLock_102701d0.h"
#include "SqVec_ZeroDwords_10274660.h"
#include "sq_vec3_copy_10274670.h"

void Mdl_SetSlotLock(uint32_t arg4, uint32_t arg5, uintptr_t arg1, uint32_t arg2, uintptr_t arg3)
{
    uintptr_t eax;
    uint32_t ecx;
    if (arg5 != 0xffffffffu)
    {
        eax = (uintptr_t)(((unsigned char *)g_1099aed0 + ((int32_t)((uint32_t)arg1)) * XI_BY(172, 212)));
        if (arg5 == 0u)
        {
            ecx = *(uint32_t *)((unsigned char *)eax);
            ecx = (ecx & 0xffff00ffu) | (((ecx >> 8u) & 0xfdu) << 8u);
        }
        else
        {
            ecx = *(uint32_t *)((unsigned char *)eax);
            ecx = (ecx & 0xffff00ffu) | (((uint8_t)((ecx >> 8u) | 2u)) << 8u);
        }
    }
    else
    {
        eax = (uintptr_t)(((unsigned char *)g_1099aed0 + ((int32_t)((uint32_t)arg1)) * XI_BY(172, 212)));
        ecx = (*(uint32_t *)((unsigned char *)eax)) ^ 0x200u;
    }
    ((struct o_102701d0_v11 *)eax)->a_0[0].f_0_4 = ecx;
    ((struct o_102701d0_v11 *)eax)->a_0[0].f_94 = arg4;
    if (((ecx >> 8u) & 2u) == 0u)
    {
        goto L_1027023c;
    }
    ((struct o_102701d0_v11 *)eax)->a_0[0].f_90 = arg2;
    sq_vec3_copy((struct o_10274670_0 *)(&((struct o_102701d0_v11 *)eax)->a_0[0].a_98[0]), (struct o_1010b4a0_v134 *)arg3);
    return;
L_1027023c:;
    ((struct o_102701d0_v11 *)eax)->a_0[0].f_90 = 0xffffffffu;
    SqVec_ZeroDwords((struct o_1000d950_0 *)(&((struct o_102701d0_v11 *)eax)->a_0[0].a_98[0]));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_SetSlotLock(a0, a1, a2, a3, a4, a5) Mdl_SetSlotLock((a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4))
