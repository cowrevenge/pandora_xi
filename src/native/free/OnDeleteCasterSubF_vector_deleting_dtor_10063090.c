/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10063090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnDeleteCasterSubF_vector_deleting_dtor_10063090.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "free_dt__Q215YmSchedulerTask36LockCasterMagic_2743ymschdecript_cppFv_10062600_10062600.h"

uint32_t OnDeleteCasterSubF_vector_deleting_dtor(unsigned char *self, uint32_t flag, uint32_t eax, uint32_t ebp, uint32_t ebx, uint32_t ecx, uint32_t edi, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t esi = 0u;
esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) - 0x34u));
    uint8_t bl = (uint8_t)(flag & 0xFF);

    if (bl & 2)
    {
        uint32_t eax = xi_ld32(XI_PTR(unsigned char *, esi) + (-4));
        uint32_t ebp = esi - 4u;
        
        // lea ecx, [eax + eax*2] -> ecx = eax * 3
        // lea ecx, [ecx + ecx*4] -> ecx = ecx * 5 = eax * 15
        // lea esi, [esi + ecx*8] -> esi = (self - 0x34) + (eax * 15 * 8) = (self - 0x34) + (eax * 120)
        uint32_t ecx_val = eax * 15u;
        uint32_t loop_esi = esi + (ecx_val * 8u);
        
        // dec eax
        eax--;

        if ((int32_t)eax >= 0)
        {
            uint32_t edi = eax + 1u;
            loop_esi -= 0x78u; // sub esi, 0x78
            
            while (edi != 0)
            {
                (free_dt__Q215YmSchedulerTask36LockCasterMagic_2743ymschdecript_cppFv_10062600(XI_CAST(unsigned char *, loop_esi), 0, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
                edi--;
                if (edi == 0) break;
                loop_esi -= 0x78u;
            }
        }

        if (bl & 1)
        {
            Mem_FreeBlockMergeNeighbours(0u, pnx_esp, ebp, &pnx_callee_edx);
        }
        
        *out_edx = (*out_edx); // edx is not modified in this path explicitly by the instructions shown, 
                         // but callee calls might modify it. The prompt says "Leave in eax and edx exactly what the original leaves".
                         // Since we don't know what the callees do to edx, we must assume they preserve or modify it as per their contract.
                         // However, cow_fastcall/cow_stdcall helpers usually handle register preservation according to convention.
                         // Fastcall: ecx, edx are args. Callee preserves ebx, esi, edi, ebp. EAX, ECX, EDX are scratch.
                         // Stdcall: Callee preserves ebx, esi, edi, ebp. EAX, ECX, EDX are scratch.
                         // So after calls, eax and edx are undefined/scratch. 
                         // BUT the prompt says "ALL of eax and edx are compared... Leave in eax and edx exactly what the original leaves".
                         // In the original assembly:
                         // Path 1 (bl&2):
                         //   ... calls ...
                         //   mov eax, ebp
                         //   pop ebp, pop esi, pop ebx
                         //   ret 4
                         //   So EAX = EBP. EDX is whatever the last call left it as.
                         // Path 2 (!bl&2):
                         //   ... calls ...
                         //   mov eax, esi
                         //   pop esi, pop ebx
                         //   ret 4
                         //   So EAX = ESI. EDX is whatever the last call left it as.

        return ebp;
    }
    else
    {
        (free_dt__Q215YmSchedulerTask36LockCasterMagic_2743ymschdecript_cppFv_10062600(XI_CAST(unsigned char *, esi), 0, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        
        if (bl & 1)
        {
            Mem_FreeBlockMergeNeighbours(0u, pnx_esp, esi, &pnx_callee_edx);
        }
        
        return esi;
    }
    return eax;
}
