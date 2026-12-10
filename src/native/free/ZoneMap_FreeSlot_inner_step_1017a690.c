/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1017a690.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_FreeSlot_inner_step_1017a690.h"

void ZoneMap_FreeSlot_inner_step(uint32_t arg1, uint32_t in_df)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;

    edx = arg1 + 4u;
    esi = 0x100u;
L_1017a69e: ;
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (-4)) != 0u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, edx) + (0)) != 0u)
        {
            edi = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
            xi_st16(XI_PTR(unsigned char *, edi) + (4), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, edi) + (4)) - 1u)));
            if (xi_ld16(XI_PTR(unsigned char *, edi) + (4)) == 0u)
            {
                eax = 0u;
                ecx = 0x1cu;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            }
        }
    }
    if (esi != 1u)
    {
        edx = edx + 0x4cu;
        esi = esi - 1u;
        goto L_1017a69e;
    }
    return;
}
