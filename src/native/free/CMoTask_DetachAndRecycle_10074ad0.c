/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoTask_DetachAndRecycle_10074ad0.h"
#include "Task_Remove_100747f0.h"
#include "YmTask_YmTask_call_cmdf_COM_TARGNPC_10074a20.h"

void CMoTask_DetachAndRecycle(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (xi_ld32(self + (16)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(self + (16));
        *out_eax = in_eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((Task_Remove(0u, XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(self), eax, ecx, edx, &pnx_callee_esi), 0u));
        t2 = machine_edx;
        eax = t1;
        edx = t2;
    }
    if (xi_ld32(self + (36)) != 0u)
    {
        ecx = xi_ld32(self + (36));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        ((uint32_t (*)(void))(uintptr_t)0x10074890u)();
        t3 = machine_edx;
        edx = t3;
    }
    if (xi_ld32(self + (4)) == 0u)
    {
        eax = xi_ld32(self + (4));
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
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = (uint32_t)(uintptr_t)((YmTask_YmTask_call_cmdf_COM_TARGNPC((uint32_t)(uintptr_t)(self), eax, (uint32_t)(uintptr_t)(self), edx), 0u));
            eax = t4;
        }
        if (xi_ld8(self + (32)) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (32));
        }
        else
        {
            t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d140u))) + (3408));
            xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d140u))) + (3420), (uint32_t)(t5));
            xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d140u))) + (3408), (uint32_t)(uintptr_t)(self));
            xi_st32(self + (4), (uint32_t)(0u));
            t6 = (XI_GLOBAL(uint32_t, 0x1047d140u));
            xi_st32(XI_PTR(unsigned char *, t6) + (3396), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (3396)) - 1u));
            eax = t6;
        }
    }
    return;
}
