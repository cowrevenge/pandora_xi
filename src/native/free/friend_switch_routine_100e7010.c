/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7010 */
#define XI_TYPED
#include "friend_switch_routine_100e7010.h"

/* not converted yet: gcFriendSortFunc */
#ifdef XI_JUDGE32
#include "gcFriendSortFunc_100e6da0.h"
#ifdef XI_STACK
#define gcFriendSortFunc(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(gcFriendSortFunc)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define gcFriendSortFunc(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(gcFriendSortFunc)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t gcFriendSortFunc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define gcFriendSortFunc(sp, ...) (gcFriendSortFunc)(__VA_ARGS__)
#endif
uintptr_t friend_switch_routine(void *self, uintptr_t in_edx, uintptr_t arg_0x4, uint32_t arg_0x8)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uint32_t eax = 0u;
    uint32_t t1;
    if (((uint32_t)((int8_t)((uint32_t)arg_0x4))) > 7u)
    {
        eax = (uint32_t)((int8_t)((uint32_t)arg_0x4));
        goto L_100e7089;
    }
    eax = (uint32_t)((int8_t)((uint32_t)arg_0x4));
    switch (eax)
    {
        case 0:
            goto L_100e7021;
        case 2:
            goto L_100e702e;
        case 1:
            goto L_100e703b;
        case 3:
            goto L_100e7048;
        case 4:
            goto L_100e7055;
        case 5:
            goto L_100e7062;
        case 6:
            goto L_100e706f;
        case 7:
            goto L_100e707c;
        default:
            XI_TRAP(0x0e701au, "switch");
    }
    return eax;
L_100e7021:;
    arg_0x4 = (uintptr_t)c_100e70b0;
    return gcFriendSortFunc(0, (uintptr_t)self, in_edx, 0u, 0u, arg_0x4, arg_0x8, &pnx_callee_edx);
L_100e702e:;
    arg_0x4 = (uintptr_t)c_100e7120;
    return gcFriendSortFunc(0, (uintptr_t)self, in_edx, 0u, 0u, arg_0x4, arg_0x8, &pnx_callee_edx);
L_100e703b:;
    arg_0x4 = (uintptr_t)c_100e70d0;
    return gcFriendSortFunc(0, (uintptr_t)self, in_edx, 0u, 0u, arg_0x4, arg_0x8, &pnx_callee_edx);
L_100e7048:;
    arg_0x4 = (uintptr_t)c_100e7140;
    return gcFriendSortFunc(0, (uintptr_t)self, in_edx, 0u, 0u, arg_0x4, arg_0x8, &pnx_callee_edx);
L_100e7055:;
    arg_0x4 = (uintptr_t)c_100e71b0;
    return gcFriendSortFunc(0, (uintptr_t)self, in_edx, 0u, 0u, arg_0x4, arg_0x8, &pnx_callee_edx);
L_100e7062:;
    arg_0x4 = (uintptr_t)c_100e71f0;
    return gcFriendSortFunc(0, (uintptr_t)self, in_edx, 0u, 0u, arg_0x4, arg_0x8, &pnx_callee_edx);
L_100e706f:;
    arg_0x4 = (uintptr_t)c_100e71d0;
    return gcFriendSortFunc(0, (uintptr_t)self, in_edx, 0u, 0u, arg_0x4, arg_0x8, &pnx_callee_edx);
L_100e707c:;
    arg_0x4 = (uintptr_t)c_100e7240;
    return gcFriendSortFunc(0, (uintptr_t)self, in_edx, 0u, 0u, arg_0x4, arg_0x8, &pnx_callee_edx);
L_100e7089:;
    return eax;
}

#undef gcFriendSortFunc

/* the judge's shim includes this file and calls it with 32-bit words */
#define friend_switch_routine(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) friend_switch_routine((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (a4))))
