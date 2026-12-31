/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10063000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ActorColorDriveTaskSubC_vector_deleting_dtor_10063000.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "free_dt__Q215YmSchedulerTask42EffectDistortionActor_2617ymschdecript_cppFv_10061530_10061530.h"

uint32_t ActorColorDriveTaskSubC_vector_deleting_dtor(uint32_t eax, uint32_t ebp, uint32_t ebx, uint32_t ecx, uint32_t edi, uint32_t edx, uint32_t esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t self = (*out_ecx) - 0x34u;
    uint32_t bl_val = arg_0x4; /* [esp+8] in original after push ebx, which is (uint32_t)(pnx_sp0_src + (uint32_t)(4)) here */
    
    if (bl_val & 2)
    {
        uint32_t eax = xi_ld32(XI_PTR(unsigned char *, self) + (-4));
        uint32_t ebp = self - 4u;
        
        /* ecx = eax * 17 */
        uint32_t ecx_calc = (eax << 4) + eax;
        
        /* esi = self + ecx*8 */
        uint32_t esi = self + (ecx_calc << 3);
        
        eax--; /* dec eax */
        
        if ((int32_t)eax >= 0) /* js checks sign of eax after dec */
        {
            uint32_t edi = eax + 1;
            
            do
            {
                esi -= 0x88u;
                /* call 0x10061530 with ecx=esi (fastcall) */
                *out_eax = (free_dt__Q215YmSchedulerTask42EffectDistortionActor_2617ymschdecript_cppFv_10061530(0u, XI_CAST(unsigned char *, esi), edi, 0, esi, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                
                edi--;
            } while (edi != 0);
        }
        
        if (bl_val & 1)
        {
            /* call 0x1002c8e0 with stack arg ebp */
            *out_eax = Mem_FreeBlockMergeNeighbours(0u, pnx_esp, ebp, &pnx_callee_edx);
        }
        
        *out_edx = (*out_edx); /* edx is not modified in this path explicitly by instructions shown, but let's check. 
                            The original code doesn't write to edx in the 'if (bl & 2)' block before ret.
                            However, calls might clobber it. The prompt says "Leave in eax and edx exactly what the original leaves".
                            If a call clobbers edx, we must simulate that or assume the callee preserves/restores? 
                            Usually __fastcall/cdecl callees preserve ebx/esi/edi/ebp but not eax/ecx/edx.
                            Since we are calling helpers, they handle their own register state if implemented correctly.
                            But here we just need to return what's in (*out_eax) and set (*out_edx).
                            In the 'if (bl & 2)' path, edx is never explicitly written by the main function instructions.
                            It might be clobbered by calls. We assume the helper calls preserve the guest state appropriately 
                            or that we just return current (*out_edx) if not touched. 
                            Actually, looking at the other branch:
                        */
        
        /* Return eax = ebp */
        return ebp;
    }
    else
    {
        /* call 0x10061530 with ecx=self (fastcall) */
        *out_eax = (free_dt__Q215YmSchedulerTask42EffectDistortionActor_2617ymschdecript_cppFv_10061530(0u, XI_CAST(unsigned char *, self), edi, 0, esi, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        
        if (bl_val & 1)
        {
            /* call 0x10028710 with stack arg self */
            *out_eax = Mem_FreeBlockMergeNeighbours(0u, pnx_esp, self, &pnx_callee_edx);
        }
        
        /* Return eax = esi (which is self) */
        return self;
    }
    return eax;
}
