/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019bb40 */
#define XI_TYPED
#include "ConfigEffectsMenu_do_TestBit_1019bb40.h"
#include "TextInputFiles_TestBit_101938d0.h"

void ConfigEffectsMenu_do_TestBit(struct o_1019bb40_0 *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (((uint32_t)arg1 - 0x99u) > 0x2au)
    {
        goto L_1019bbc0;
    }
    switch ((uint32_t)arg1 - 0x99u)
    {
        case 0:
            ecx = 0u;
            goto L_1019bb97;
        case 37:
            goto L_1019bb60;
        case 38:
            goto L_1019bb6b;
        case 39:
            goto L_1019bb76;
        case 41:
            goto L_1019bb81;
        case 42:
            goto L_1019bb8c;
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 4:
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
            ;
        case 23:
            ;
        case 24:
            ;
        case 25:
            ;
        case 26:
            ;
        case 27:
            ;
        case 28:
            ;
        case 29:
            ;
        case 30:
            ;
        case 31:
            ;
        case 32:
            ;
        case 33:
            ;
        case 34:
            ;
        case 35:
            ;
        case 36:
            ;
        case 40:
            goto L_1019bbc0;
        default:
            XI_TRAP(0x19bb59u, "switch");
    }
    return;
L_1019bb60:;
    self->f_20 = arg2;
    return;
L_1019bb6b:;
    self->f_24 = arg2;
    return;
L_1019bb76:;
    self->f_28 = arg2;
    return;
L_1019bb81:;
    self->f_30 = arg2;
    return;
L_1019bb8c:;
    self->f_34 = arg2;
    return;
L_1019bb97:;
    *out_ecx = ecx;
    *out_edx = in_edx;
    t2 = TextInputFiles_TestBit(arg2, 7u, (*out_edx), out_edx);
    t3 = (uint32_t)(*out_ecx);
    t4 = (uint32_t)(*out_edx);
    self->f_2c = (uint32_t)((uint8_t)t2);
    t5 = TextInputFiles_TestBit(arg2, 6u, (*out_edx), out_edx);
    self->f_38 = (uint32_t)((uint8_t)t5);
L_1019bbc0:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConfigEffectsMenu_do_TestBit(a0, a1, a2, a3, a4, a5, a6) ConfigEffectsMenu_do_TestBit((struct o_1019bb40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
