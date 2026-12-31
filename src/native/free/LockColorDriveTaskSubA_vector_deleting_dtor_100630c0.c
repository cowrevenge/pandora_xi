/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100630c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LockColorDriveTaskSubA_vector_deleting_dtor_100630c0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "LockColorDriveTaskSubA_vector_deleting_dtor_step_GetCaster_10061ab0.h"

uint32_t LockColorDriveTaskSubA_vector_deleting_dtor(unsigned char *self, uint32_t flag, uint32_t eax, uint32_t ecx, uint32_t edi, uint32_t esi, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t adjusted_self = 0u;
adjusted_self = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) - 0x34u));
    if (flag & 2u)
    {
        uint32_t count = xi_ld32(XI_PTR(unsigned char *, adjusted_self) + (-4));
        uint32_t ebp_val = adjusted_self - 4u;
        
        // Calculate end pointer: esi + (count * 15 * 8)
        // ecx = count * 3
        // ecx = ecx * 5 = count * 15
        // esi = adjusted_self + ecx * 8
        uint32_t ecx_val = count * 3u;
        ecx_val = ecx_val * 5u;
        uint32_t esi_val = adjusted_self + ecx_val * 8u;
        
        // js checks sign of (count-1) after dec eax
        if ((int32_t)(count - 1u) >= 0) 
        {
            uint32_t edi_val = count; // lea edi, [eax+1] where eax=count-1
            
            do
            {
                esi_val -= 0x78u;
                (LockColorDriveTaskSubA_vector_deleting_dtor_step_GetCaster(XI_CAST(unsigned char *, esi_val), 0, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
                edi_val--;
            } while (edi_val != 0);
        }
        
        if (flag & 1u)
        {
            Mem_FreeBlockMergeNeighbours(0u, pnx_esp, ebp_val, &pnx_callee_edx);
        }
        
        return ebp_val;
    }
    else
    {
        uint32_t esi_val = adjusted_self;
        (LockColorDriveTaskSubA_vector_deleting_dtor_step_GetCaster(XI_CAST(unsigned char *, esi_val), 0, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
        
        if (flag & 1u)
        {
            Mem_FreeBlockMergeNeighbours(0u, pnx_esp, esi_val, &pnx_callee_edx);
        }
        
        return esi_val;
    }
    return eax;
}
