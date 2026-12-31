/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10062f70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnDeleteCasterSubA_vector_deleting_dtor_10062f70.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "OnDeleteCasterSubA_wraps_dtor_10060b10.h"

uint32_t OnDeleteCasterSubA_vector_deleting_dtor(unsigned char *self, uint32_t flag, uint32_t eax, uint32_t ebp, uint32_t ecx, uint32_t edi, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
    uint32_t esi = 0u;
esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) - 0x34u));
    uint8_t bl = (uint8_t)(flag & 0xFFu);

    if (bl & 2)
    {
        uint32_t eax = xi_ld32(XI_PTR(unsigned char *, esi) + (-4));
        uint32_t ebp = esi - 4u;
        uint32_t ecx = eax << 5;
        ecx -= eax;
        eax--;
        esi += ecx * 4u;

        if ((int32_t)eax >= 0)
        {
            uint32_t edi = eax + 1u;
            esi -= 0x7Cu;
            do
            {
                (OnDeleteCasterSubA_wraps_dtor(XI_CAST(unsigned char *, esi), 0, (pnx_esp - 0x4u), &pnx_callee_edx), 0u);
                edi--;
                if (edi == 0) break;
                esi -= 0x7Cu;
            } while (1);
        }

        if (bl & 1)
        {
            Mem_FreeBlockMergeNeighbours(0u, pnx_esp, ebp, &pnx_callee_edx);
        }

        return ebp;
    }
    else
    {
        (OnDeleteCasterSubA_wraps_dtor(XI_CAST(unsigned char *, esi), 0, (pnx_esp - 0x4u), &pnx_callee_edx), 0u);

        if (bl & 1)
        {
            Mem_FreeBlockMergeNeighbours(0u, pnx_esp, esi, &pnx_callee_edx);
        }

        return esi;
    }
    return eax;
}
