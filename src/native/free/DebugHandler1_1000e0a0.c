/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000e0a0 */
#define XI_TYPED
#include "DebugHandler1_1000e0a0.h"

void DebugHandler1(uintptr_t *self, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    struct x_menu_conf1 *t2;
    edi = g_10329370;
L_1000e0aa:;
    if ((((uint32_t)((int8_t)(*((uint8_t *)(*self))))) - 9u) > 0x17u)
    {
        goto L_1000e0cd;
    }
    eax = *self;
    ecx = ((uint32_t)((int8_t)(*((uint8_t *)(*self))))) - 9u;
    switch (ecx)
    {
        case 0:
            ;
        case 1:
            ;
        case 4:
            ;
        case 23:
            edx = 0u;
            goto L_1000e0c6;
        case 2:
            ;
        case 3:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            goto L_1000e0cd;
        default:
            XI_TRAP(0x00e0bfu, "switch");
    }
    return;
L_1000e0c6:;
    *out_eax = eax;
    t2 = (struct x_menu_conf1 *)((struct x_menu_conf1 *)(XI_CALL_AT(0, (uintptr_t)edi, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)eax)));
    *self = (uintptr_t)t2;
    goto L_1000e0aa;
L_1000e0cd:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DebugHandler1(a0, a1, a2) (XI_SP(a1) DebugHandler1((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
