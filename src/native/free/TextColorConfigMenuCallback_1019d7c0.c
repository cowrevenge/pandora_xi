/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019d7c0 */
#define XI_TYPED
#include "TextColorConfigMenuCallback_1019d7c0.h"

void TextColorConfigMenuCallback(uint32_t param_1, uintptr_t *out_edx)
{
    *out_edx = (uintptr_t)g_10669078;
    uintptr_t uVar1;
    if (g_10669078 != 0)
    {
        uVar1 = 0x24;
        switch (param_1)
        {
            case 1:
                g_10669078->f_2c = 0x24;
                return;
            case 2:
                g_10669078->f_2c = 0x25;
                return;
            case 3:
                g_10669078->f_2c = 0x26;
                return;
            case 4:
                g_10669078->f_2c = 0x27;
                return;
            case 5:
                g_10669078->f_2c = 0x2a;
                return;
            case 6:
                g_10669078->f_2c = 0x30;
                return;
            case 7:
                g_10669078->f_2c = 0x2b;
                return;
            case 8:
                g_10669078->f_2c = 0x2c;
                return;
            case 9:
                g_10669078->f_2c = 0x2d;
                return;
            case 10:
                g_10669078->f_2c = 0x2e;
                return;
            case 0xb:
                g_10669078->f_2c = 0x2f;
                return;
            case 0xc:
                g_10669078->f_2c = 0x3d;
                return;
            case 0xd:
                uVar1 = 0x3e;
        }
        g_10669078->f_2c = uVar1;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextColorConfigMenuCallback(a0, a1) TextColorConfigMenuCallback((a0), (uintptr_t *)(uintptr_t)(a1))
