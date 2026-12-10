/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f8db0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcSwitchVote_inner_step_100f8db0.h"

void gcSwitchVote_inner_step(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;

    if (arg2 == 0u)
    {
        ecx = arg1;
    }
    else
    {
        eax = in_eax;
        ecx = arg1;
        esi = arg2;
        edi = 0u;
L_100f8dcf: ;
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u) goto L_100f8e94;
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        if ((uint16_t)edi >= (uint16_t)arg3) goto L_100f8e94;
        if ((uint8_t)eax < 0x61u) goto L_100f8e0c;
        if ((uint8_t)eax > 0x7au) goto L_100f8e0c;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af4u))) + (4)) <= 1)
        {
            eax = (uint8_t)eax;
        }
        else
        {
            eax = (uint8_t)eax;
            if ((uint16_t)edi == 0u)
            {
                eax = eax - 0x20u;
            }
        }
L_100f8e87: ;
        xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)eax));
        ecx = ecx + 1u;
        esi = esi + 1u;
        edi = edi + 1u;
L_100f8e8c: ;
        if (esi != 0u) goto L_100f8dcf;
    }
L_100f8e94: ;
    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)(0u));
    return;
L_100f8e0c: ;
    if ((uint8_t)eax < 0x41u) goto L_100f8e2e;
    if ((uint8_t)eax > 0x5au) goto L_100f8e2e;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af4u))) + (4)) <= 1)
    {
        eax = (uint8_t)eax;
    }
    else
    {
        eax = (uint8_t)eax;
        if ((uint16_t)edi != 0u)
        {
            eax = eax + 0x20u;
        }
    }
    goto L_100f8e87;
L_100f8e2e: ;
    if ((xi_ld8(XI_PTR(unsigned char *, 0x109f9561u + (uint8_t)eax)) & 4u) == 0u) goto L_100f8e7f;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) == 0u) goto L_100f8e94;
    edx = xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    if ((xi_ld8(XI_PTR(unsigned char *, 0x109f9561u + (uint8_t)edx)) & 8u) == 0u) goto L_100f8e94;
    if ((int32_t)((uint16_t)edi + 1u) >= (int32_t)(uint16_t)arg3) goto L_100f8e94;
    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)eax));
    t1 = xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    xi_st8(XI_PTR(unsigned char *, ecx) + (1), (uint8_t)((uint8_t)t1));
    eax = (eax & 0xffffff00u) | t1;
    ecx = ecx + 2u;
    esi = esi + 2u;
    edi = edi + 2u;
    goto L_100f8e8c;
L_100f8e7f: ;
    if ((uint8_t)eax < 0x20u) goto L_100f8e94;
    if ((uint8_t)eax >= 0x7fu) goto L_100f8e94;
    goto L_100f8e87;
}
