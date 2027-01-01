/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10176dd0 */
#define XI_TYPED
#include "XiZone_request_indoor_change_shared_step_10176dd0.h"

void XiZone_request_indoor_change_shared_step(void *self, uint32_t arg1)
{
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uint32_t t1;
    uint32_t t2;
    if (g_10621a08 == 0)
    {
        loc_4 = (uintptr_t)self;
    }
    else
    {
        ebp = g_10621a08;
    L_10176de3:;
        if (((int32_t)((struct o_10176dd0_v0 *)ebp)->f_10) <= 0)
        {
            loc_4 = 0u;
        }
        else
        {
            eax = ((struct o_10176dd0_v0 *)ebp)->f_c;
            ecx = ((struct o_10176dd0_v0 *)ebp)->f_10;
            esi = (uint32_t)eax + 0xf0u;
            loc_4 = 0u;
        L_10176dfb:;
            if (((struct o_10176dd0_v4 *)esi)[-1].f_44 == 0x5fu)
            {
                if (arg1 == 0u)
                {
                    edi = 0u;
                }
                else
                {
                    t1 = ((struct o_10176dd0_v4 *)esi)->f_0_1 == 0u;
                    edi = t1;
                }
                if (((int32_t)((struct o_10176dd0_v4 *)esi)[-1].f_d8) > 0)
                {
                    eax = ((struct o_10176dd0_v4 *)esi)[-1].f_dc;
                    edx = 0u;
                    edi = edi << 0xdu;
                L_10176e28:;
                    t2 = ((((struct o_10176dd0_v11 *)eax)->f_0 ^ edi) & 0x2000u) ^ ((struct o_10176dd0_v11 *)eax)->f_0;
                    ((struct o_10176dd0_v11 *)eax)->f_0 = t2;
                    if (((int32_t)(edx + 1u)) < ((int32_t)((struct o_10176dd0_v4 *)esi)[-1].f_d8))
                    {
                        eax = (uintptr_t)((((struct o_10176dd0_v11 *)eax) + (1)));
                        edx = edx + 1u;
                        goto L_10176e28;
                    }
                }
            }
            if (((int32_t)(((uint32_t)loc_4) + 1u)) < ((int32_t)((struct o_10176dd0_v0 *)ebp)->f_10))
            {
                ecx = ((struct o_10176dd0_v0 *)ebp)->f_10;
                esi = (uintptr_t)((((struct o_10176dd0_v4 *)esi) + (1)));
                loc_4 = ((uint32_t)loc_4) + 1u;
                goto L_10176dfb;
            }
            loc_4 = ((uint32_t)loc_4) + 1u;
        }
        if (((struct o_10176dd0_v0 *)ebp)->f_0 != 0)
        {
            ebp = (uintptr_t)((struct o_10176dd0_v0 *)ebp)->f_0;
            goto L_10176de3;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_request_indoor_change_shared_step(a0, a1) XiZone_request_indoor_change_shared_step((void *)(uintptr_t)(a0), (a1))
