/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoTask_DetachAndRecycle_10074ad0.h"
#include "CMoTask_DestroyChain_10074890.h"
#include "Task_Remove_100747f0.h"
#include "YmTask_YmTask_call_cmdf_COM_TARGNPC_10074a20.h"

void CMoTask_DetachAndRecycle(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((Task_Remove(0u, XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(self), eax, ecx, edx, (pnx_esp - 0x8u), &pnx_callee_esi), 0u));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    if (xi_ld32(self + (36)) != 0u)
    {
        ecx = xi_ld32(self + (36));
        pnx_esp = pnx_sp0_src - 0x4u;
        (CMoTask_DestroyChain(0u, XI_CAST(unsigned char *, ecx), eax, edx, in_esi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t3 = (*out_edx);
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
            pnx_esp = pnx_sp0_src - 0x4u;
    t4 = (uint32_t)(uintptr_t)((YmTask_YmTask_call_cmdf_COM_TARGNPC((uint32_t)(uintptr_t)(self), eax, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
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
