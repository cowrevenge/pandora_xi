/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012a120 */
#define XI_TYPED
#include "GetTextColorNo_1012a120.h"

void GetTextColorNo(uintptr_t param_1, uintptr_t *out_eax)
{
    switch ((uint32_t)param_1)
    {
        case 0x54:
            *out_eax = 0;
            return;
        case 0x55:
            *out_eax = 10;
            return;
        case 0x56:
            *out_eax = 1;
            return;
        case 0x57:
            *out_eax = 2;
            return;
        case 0x58:
            *out_eax = 3;
            return;
        case 0x59:
            *out_eax = 7;
            return;
        case 0x5a:
            *out_eax = 8;
            return;
        case 0x5b:
            *out_eax = 9;
            return;
        case 0x5c:
            *out_eax = 0x21;
            return;
        case 0x5d:
            *out_eax = 0x22;
            return;
        case 0x5e:
            *out_eax = 0x23;
            return;
        case 0x5f:
            *out_eax = 0x24;
            return;
        case 0x60:
            *out_eax = 0x25;
            return;
        case 0x61:
            *out_eax = 0x26;
            return;
        case 0x62:
            *out_eax = 0x27;
            return;
        case 99:
            *out_eax = 0x28;
            return;
        case 100:
            *out_eax = 0x29;
            return;
        case 0x65:
            *out_eax = 0x2a;
            return;
        case 0x66:
            *out_eax = 0x2b;
            return;
        case 0x67:
            *out_eax = 0x2c;
            return;
        case 0x68:
            *out_eax = 0x2d;
            return;
        case 0x69:
            *out_eax = 0x2e;
            return;
        case 0x6a:
            *out_eax = 0x2f;
            return;
        default:
            *out_eax = 0xffffffff;
            return;
        case 0x6c:
            *out_eax = 0xb;
            return;
        case 0x6d:
            *out_eax = 6;
            return;
        case 0x6e:
            *out_eax = 4;
            return;
        case 0x70:
            *out_eax = 0xc;
            return;
        case 0x71:
            *out_eax = 0xd;
            return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GetTextColorNo(a0, a1) GetTextColorNo((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
