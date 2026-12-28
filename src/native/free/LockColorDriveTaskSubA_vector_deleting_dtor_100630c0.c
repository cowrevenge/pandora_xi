/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100630c0 */
#define XI_TYPED
#include "LockColorDriveTaskSubA_vector_deleting_dtor_100630c0.h"
#include "LockColorDriveTaskSubA_vector_deleting_dtor_step_GetCaster_10061ab0.h"

uintptr_t LockColorDriveTaskSubA_vector_deleting_dtor(void *self, uint32_t flag, uint32_t eax, uint32_t ecx, uint32_t edi, uint32_t esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t adjusted_self = 0u;
    adjusted_self = (uintptr_t)(((struct o_100630c0_v1 *)((unsigned char *)self - XI_BY(52, 76))));
    if (flag & 2u)
    {
        uintptr_t count = ((struct o_n8445 *)((unsigned char *)((struct o_100630c0_v1 *)adjusted_self) - XI_BY(4, 8)))->f_0;
        uintptr_t ebp_val = (uintptr_t)(((struct o_n8445 *)((unsigned char *)((struct o_100630c0_v1 *)adjusted_self) - XI_BY(4, 8))));
        uint32_t ecx_val = (uint32_t)count * 3u;
        ecx_val = ecx_val * 5u;
        uintptr_t esi_val = (uintptr_t)(&((struct o_100630c0_v1 *)adjusted_self)->a_0[(int32_t)ecx_val]);
        if (((int32_t)((uint32_t)count - 1u)) >= 0)
        {
            uintptr_t edi_val = count;
            do
            {
                esi_val = (uint32_t)esi_val - (0x78u);
                ((XI_AT(-4) LockColorDriveTaskSubA_vector_deleting_dtor_step_GetCaster((struct o_10061ab0_0 *)esi_val, 0, &pnx_callee_eax, &pnx_callee_edx)), pnx_callee_eax);
                edi_val--;
            }
            while (edi_val != 0);
        }
        if (flag & 1u)
        {
            XI_CALL_AT(0, (uintptr_t)c_1002c8e0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ebp_val);
        }
        return ebp_val;
    }
    else
    {
        uintptr_t esi_val = (uintptr_t)((struct o_100630c0_v1 *)adjusted_self);
        ((XI_AT(-4) LockColorDriveTaskSubA_vector_deleting_dtor_step_GetCaster((struct o_10061ab0_0 *)((struct o_100630c0_v1 *)esi_val), 0, &pnx_callee_eax, &pnx_callee_edx)), pnx_callee_eax);
        if (flag & 1u)
        {
            XI_CALL_AT(0, (uintptr_t)c_10028710, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100630c0_v1 *)esi_val));
        }
        return (uintptr_t)((struct o_100630c0_v1 *)esi_val);
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LockColorDriveTaskSubA_vector_deleting_dtor(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a6) LockColorDriveTaskSubA_vector_deleting_dtor((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5))))
