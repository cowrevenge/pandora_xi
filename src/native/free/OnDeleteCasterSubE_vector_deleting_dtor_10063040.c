/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10063040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnDeleteCasterSubE_vector_deleting_dtor_10063040.h"
#include "OnDeleteCasterSubE_vector_deleting_dtor_step_GetCaster_10062460.h"

uint32_t OnDeleteCasterSubE_vector_deleting_dtor(unsigned char *self, uint32_t eax, uint32_t ebp, uint32_t ecx, uint32_t edi, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) - 0x34u));
    const uint32_t bl = arg_0x4;

    if (bl & 2)
    {
        uint32_t eax = xi_ld32(XI_PTR(unsigned char *, esi) + (-4));
        const uint32_t ebp = esi - 4u;
        
        // Calculate count: ecx = eax * 15, then esi += ecx * 8 => esi += eax * 120 (0x78)
        uint32_t ecx = eax + eax * 2u;
        ecx = ecx + ecx * 4u;
        uint32_t cur_esi = esi + ecx * 8u;
        
        eax--; // dec eax
        
        if ((int32_t)eax >= 0) // js checks sign of eax after dec (SF=1 means negative, jump if SF=1. So we proceed if SF=0, i.e., non-negative)
        {
            uint32_t edi = eax + 1u;
            cur_esi -= 0x78u;
            
            do
            {
                (OnDeleteCasterSubE_vector_deleting_dtor_step_GetCaster(XI_CAST(unsigned char *, cur_esi), 0, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx), 0u);
                edi--;
                if (edi == 0) break;
                cur_esi -= 0x78u;
            } while (1);
        }
        
        if (bl & 1)
        {
            pnx_gcall_at(pnx_esp, 0x1002c8e0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebp));
        }
        
        return ebp;
    }
    else
    {
        (OnDeleteCasterSubE_vector_deleting_dtor_step_GetCaster(XI_CAST(unsigned char *, esi), 0, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx), 0u);
        
        if (bl & 1)
        {
            pnx_gcall_at(pnx_esp, 0x10028710u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
        }
        
        return esi;
    }
    return eax;
}
