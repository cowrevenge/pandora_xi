/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoTask_DetachAndRecycle_10074ad0.h"
#include "CMoTask_DestroyChain_10074890.h"
#include "Task_Remove_100747f0.h"
#include "YmTask_YmTask_call_cmdf_COM_TARGNPC_10074a20.h"

uint32_t CMoTask_DetachAndRecycle(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u));
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = Task_Remove(0u, XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(self), (*out_eax), ecx, (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_esi);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        CMoTask_DestroyChain(0u, XI_CAST(unsigned char *, ecx), (*out_eax), edx, reg_esi, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi);
        t3 = (*out_edx);
        edx = t3;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    }
    else
    {
        if (arg1 == 0u)
        {
            eax = arg1;
        }
        else
        {
            *out_eax = arg1;
            t4 = YmTask_YmTask_call_cmdf_COM_TARGNPC((uint32_t)(uintptr_t)(self), (*out_eax), (pnx_sp0_src - 0x8u), &reg_ecx, out_edx);
            eax = t4;
        }
        if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        }
        else
        {
            t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d140u)) + 0xd50u));
            xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d140u)) + 0xd5cu), (uint32_t)(t5));
            xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d140u)) + 0xd50u), (uint32_t)((uint32_t)(uintptr_t)(self)));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(0u));
            t6 = (XI_GLOBAL(uint32_t, 0x1047d140u));
            xi_st32(XI_PTR(unsigned char *, t6 + 0xd44u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t6 + 0xd44u)) - 1u));
            eax = t6;
        }
    }
    return eax;
}
