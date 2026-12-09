/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ea4d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_forward_indirect_q_step_ntTimeGet_shared_step_100ea4d0.h"

uint32_t game_forward_indirect_q_step_ntTimeGet_shared_step(uint32_t arg1, uint32_t arg2)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;

    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246672)) != arg2)
    {
        esi = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100ea518;
    }
    esi = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if ((uint8_t)arg1 != 5u)
    {
        ecx = (uint8_t)arg1;
    }
    else
    {
        ecx = 0u;
    }
    return esi + (uint8_t)ecx * 0x8c4u + 0x57d8u;
L_100ea518: ;
    if ((uint8_t)arg1 != 5u)
    {
        ecx = (uint8_t)arg1;
    }
    else
    {
        ecx = 0u;
    }
    eax = esi + (uint8_t)ecx * 0x8c4u + 0x57d8u;
    edx = 0u;
L_100ea547: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (20)) == arg2) goto L_100ea557;
    if (edx + 1u < 0x14u)
    {
        eax = eax + 0x70u;
        edx = edx + 1u;
        goto L_100ea547;
    }
    eax = 0u;
L_100ea557: ;
    return eax;
    return eax;
}
