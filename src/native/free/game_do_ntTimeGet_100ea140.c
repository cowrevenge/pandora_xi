/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ea140 */
#define XI_TYPED
#include "game_do_ntTimeGet_100ea140.h"
#include "cow_net_clock_total_ms_100dc060.h"

void game_do_ntTimeGet(uint32_t arg1)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#else
    uint32_t l_8;
#endif
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t eax;
    struct o_100cd040_v494 *ebp;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uintptr_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    struct o_100ea140_v14 *t2;
    uint32_t t3;
    t1 = cow_net_clock_total_ms_100dc060(&reg_ecx, &reg_edx);
    eax = t1;
    ebp = 0;
    esi = 0u;
    edi = g_104dfd98;
    loc_4 = 0u;
    loc_8 = l_8 & 0xffffffu;
L_100ea163:;
    if (((struct o_100cd040_v494 *)loc_4) == 0)
    {
        if (((uint8_t)arg1) != 5u)
        {
            ecx = (uint8_t)arg1;
        }
        else
        {
            ecx = 0u;
        }
        if ((*(uint32_t *)(edi + esi + (intptr_t)(int32_t)(((uint8_t)ecx) * 0x8c4u) + 22508)) == 0u)
        {
            if (((uint8_t)arg1) != 5u)
            {
                ecx = (uint8_t)arg1;
            }
            else
            {
                ecx = 0u;
            }
            t2 = (struct o_100ea140_v14 *)XI_NARROW((((uint32_t)edi + (uint32_t)esi) + (((uint8_t)ecx) * 0x8c4u)) + 0x57d8u);
            t2->f_0 = (uint8_t)(loc_8 >> 0x18u);
            edi = g_104dfd98;
            loc_4 = (uintptr_t)t2;
        }
    }
    if (((uint8_t)arg1) != 5u)
    {
        ecx = (uint8_t)arg1;
    }
    else
    {
        ecx = 0u;
    }
    if (((uint32_t)eax) == (*(uint32_t *)(edi + esi + (intptr_t)(int32_t)(((uint8_t)ecx) * 0x8c4u) + 22516)))
    {
        ecx = ((uint8_t)ecx) * 0x231u;
    }
    else
    {
        if (((uint8_t)arg1) != 5u)
        {
            ecx = (uint8_t)arg1;
        }
        else
        {
            ecx = 0u;
        }
        if ((*(uint32_t *)(edi + esi + (intptr_t)(int32_t)(((uint8_t)ecx) * 0x8c4u) + 22516)) <= ((uint32_t)eax))
        {
            if (((uint8_t)arg1) != 5u)
            {
                ecx = (uint8_t)arg1;
            }
            else
            {
                ecx = 0u;
            }
            ecx = (-(0x7fffffffu < (((uint32_t)eax) - (*(uint32_t *)(edi + esi + (intptr_t)(int32_t)(((uint8_t)ecx) * 0x8c4u) + 22516))))) + 1u;
        }
        else
        {
            if (((uint8_t)arg1) != 5u)
            {
                ecx = (uint8_t)arg1;
            }
            else
            {
                ecx = 0u;
            }
            ecx = 0x7fffffffu < ((*(uint32_t *)(edi + esi + (intptr_t)(int32_t)(((uint8_t)ecx) * 0x8c4u) + 22516)) - ((uint32_t)eax));
        }
        if (ecx != 0u)
        {
            if (((uint8_t)arg1) != 5u)
            {
                eax = (uint8_t)arg1;
            }
            else
            {
                eax = 0u;
            }
            t3 = *(uint32_t *)(edi + esi + (intptr_t)(int32_t)(((uint8_t)((uint32_t)eax)) * 0x8c4u) + 22516);
            *(uint8_t *)(edi + esi + (intptr_t)(int32_t)(((uint8_t)((uint32_t)eax)) * 0x8c4u) + 22488) = (uint8_t)(loc_8 >> 0x18u);
            ecx = (uint32_t)esi + (((uint8_t)((uint32_t)eax)) * 0x8c4u);
            ebp = (struct o_100cd040_v494 *)XI_NARROW((((uint32_t)edi + (uint32_t)esi) + (((uint8_t)((uint32_t)eax)) * 0x8c4u)) + 0x57d8u);
            eax = t3;
            edi = g_104dfd98;
        }
    }
    if (((uint8_t)((loc_8 >> 0x18u) + 1u)) < 0x14u)
    {
        esi = (uint32_t)esi + 0x70u;
        loc_8 = (loc_8 & 0xffffffu) | (((uint8_t)((loc_8 >> 0x18u) + 1u)) << 0x18u);
        goto L_100ea163;
    }
    if (((struct o_100cd040_v494 *)loc_4) != 0)
    {
        eax = (uintptr_t)((struct o_100cd040_v494 *)loc_4);
        goto L_100ea356;
    }
    if (ebp != 0)
    {
        loc_4 = (uintptr_t)ebp;
        goto L_100ea352;
    }
    return;
L_100ea352:;
    eax = (uintptr_t)((struct o_100cd040_v494 *)loc_4);
L_100ea356:;
    ((struct o_100ea140_v66 *)eax)->f_38 = 0u;
    ((struct o_100ea140_v66 *)eax)->f_3c = 0u;
    ((struct o_100ea140_v66 *)eax)->f_40 = 0u;
    ((struct o_100ea140_v66 *)eax)->f_44 = 0u;
    ((struct o_100ea140_v66 *)eax)->f_48 = 0u;
    return;
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_ntTimeGet(a0, a1) (XI_SP(a1) game_do_ntTimeGet((a0)))
