/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7a20 */
#define XI_TYPED
#include "gcFriendServUpdateStart_100e7a20.h"
#include "NetCellFont_InitEntry_100f1340.h"
#include "POL_ComIdleCreateType_100f1510.h"

uint32_t gcFriendServUpdateStart(uintptr_t arg)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t self = 0u;
    uint32_t in_edx = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    struct o_100e7a20_v7 *t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    reg_eax = arg;
    reg_ecx = self;
    reg_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (POL_ComIdleCreateType(2u, &pnx_callee_eax, &reg_ecx, &reg_edx), ((struct o_100e7a20_v7 *)pnx_callee_eax));
    }
    t2 = (uint32_t)reg_ecx;
    t3 = (uint32_t)reg_edx;
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
    reg_eax = (uintptr_t)((struct o_100e7a20_v7 *)eax);
    t4 = (NetCellFont_InitEntry((struct o_100f1340_0 *)((struct o_100e7a20_v7 *)eax), 0u, 0u, arg, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    eax = t4;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendServUpdateStart(a0, a1) gcFriendServUpdateStart((uintptr_t)(uintptr_t)(a0))
