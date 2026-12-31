/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10062fd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ActorColorDriveTaskSubA_vector_deleting_dtor_10062fd0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "ActorColorDriveTaskSubA_vector_deleting_dtor_step_GetCaster_10060c60.h"

uint32_t ActorColorDriveTaskSubA_vector_deleting_dtor(unsigned char *self, uint32_t flag, uint32_t eax, uint32_t ecx, uint32_t edi, uint32_t esi, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t adjusted_self = 0u;
adjusted_self = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) - 0x34u));
    /* Replicate FUN_10060e60 logic */
    if (flag & 2)
    {
        uint32_t count = xi_ld32(XI_PTR(unsigned char *, adjusted_self) + (-4));
        uint32_t ebp_val = adjusted_self - 4u;
        
        /* Calculate start of array: edi + (count * 9) * 16 */
        uint32_t esi = (count + (count << 3)) << 4;
        esi += adjusted_self;
        
        int32_t eax = (int32_t)count - 1;
        
        if (eax >= 0)
        {
            uint32_t edi_loop = (uint32_t)(eax + 1);
            
            do
            {
                esi -= 0x90u;
                /* Call FUN_10060c60 with ecx=esi */
                (ActorColorDriveTaskSubA_vector_deleting_dtor_step_GetCaster(XI_CAST(unsigned char *, esi), 0u, 0u, 0u, 0, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
                edi_loop--;
            } while (edi_loop != 0);
        }
        
        if (flag & 1)
        {
            /* Call FUN_1002c8e0 with param ebp_val */
            Mem_FreeBlockMergeNeighbours(0u, pnx_esp, ebp_val, &pnx_callee_edx);
        }
        
        return ebp_val;
    }
    else
    {
        /* Call FUN_10060c60 with ecx=adjusted_self */
        (ActorColorDriveTaskSubA_vector_deleting_dtor_step_GetCaster(XI_CAST(unsigned char *, adjusted_self), 0u, 0u, 0u, 0, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
        
        if (flag & 1)
        {
            /* Call FUN_10028710 with param adjusted_self */
            Mem_FreeBlockMergeNeighbours(0u, pnx_esp, adjusted_self, &pnx_callee_edx);
        }
        
        return adjusted_self;
    }
    return eax;
}
