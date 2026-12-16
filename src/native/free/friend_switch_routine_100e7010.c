/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e7010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "friend_switch_routine_100e7010.h"
#include "gcFriendSortFunc_100e6da0.h"

void friend_switch_routine(unsigned char *self, uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0x8)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    if ((uint32_t)(int8_t)arg_0x4 > 7u)
    {
        eax = (uint32_t)(int8_t)arg_0x4;
        goto L_100e7089;
    }
    eax = (uint32_t)(int8_t)arg_0x4;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100e708cu + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100e7021u: goto L_100e7021;
    case 0x100e702eu: goto L_100e702e;
    case 0x100e703bu: goto L_100e703b;
    case 0x100e7048u: goto L_100e7048;
    case 0x100e7055u: goto L_100e7055;
    case 0x100e7062u: goto L_100e7062;
    case 0x100e706fu: goto L_100e706f;
    case 0x100e707cu: goto L_100e707c;
    default: XI_TRAP(0x100e701au, "switch");
    }
    return;
L_100e7021: ;
    arg_0x4 = (uint32_t)(0x100e70b0u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    gcFriendSortFunc((uint32_t)(uintptr_t)(self), in_edx, 0u, 0u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), arg_0x8, &pnx_callee_edx); return;
L_100e702e: ;
    arg_0x4 = (uint32_t)(0x100e7120u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    gcFriendSortFunc((uint32_t)(uintptr_t)(self), in_edx, 0u, 0u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), arg_0x8, &pnx_callee_edx); return;
L_100e703b: ;
    arg_0x4 = (uint32_t)(0x100e70d0u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    gcFriendSortFunc((uint32_t)(uintptr_t)(self), in_edx, 0u, 0u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), arg_0x8, &pnx_callee_edx); return;
L_100e7048: ;
    arg_0x4 = (uint32_t)(0x100e7140u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    gcFriendSortFunc((uint32_t)(uintptr_t)(self), in_edx, 0u, 0u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), arg_0x8, &pnx_callee_edx); return;
L_100e7055: ;
    arg_0x4 = (uint32_t)(0x100e71b0u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    gcFriendSortFunc((uint32_t)(uintptr_t)(self), in_edx, 0u, 0u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), arg_0x8, &pnx_callee_edx); return;
L_100e7062: ;
    arg_0x4 = (uint32_t)(0x100e71f0u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    gcFriendSortFunc((uint32_t)(uintptr_t)(self), in_edx, 0u, 0u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), arg_0x8, &pnx_callee_edx); return;
L_100e706f: ;
    arg_0x4 = (uint32_t)(0x100e71d0u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    gcFriendSortFunc((uint32_t)(uintptr_t)(self), in_edx, 0u, 0u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), arg_0x8, &pnx_callee_edx); return;
L_100e707c: ;
    arg_0x4 = (uint32_t)(0x100e7240u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    gcFriendSortFunc((uint32_t)(uintptr_t)(self), in_edx, 0u, 0u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), arg_0x8, &pnx_callee_edx); return;
L_100e7089: ;
    return;
}
