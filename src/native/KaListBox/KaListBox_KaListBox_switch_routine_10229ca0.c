/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10229ca0 */
#define XI_TYPED
#include "KaListBox_KaListBox_switch_routine_10229ca0.h"

void KaListBox_KaListBox_switch_routine(uint32_t param_1, uint32_t *param_2, struct o_10229ca0_2 *param_3)
{
    uint32_t iVar1;
    if (param_2 != 0)
    {
        iVar1 = g_103865e0.a_0[(int32_t)param_1].f_0;
        switch (iVar1)
        {
            case 0:
                *param_2 = param_3->f_4;
                return;
            case 1:
                *param_2 = (uint32_t)((uint32_t)param_3->f_a);
                return;
            case 2:
                *param_2 = (uint32_t)((uint32_t)param_3->f_8);
                return;
            case 3:
                *param_2 = param_3->f_c;
                return;
            case 4:
                *param_2 = (uint32_t)((uint32_t)param_3->f_10);
                return;
            case 5:
                *param_2 = (uint32_t)((uint32_t)param_3->f_12);
                return;
            case 6:
                *param_2 = (uint32_t)((uint32_t)param_3->f_48);
                return;
            case 7:
                ;
            case 8:
                ;
            case 9:
                ;
            case 10:
                ;
            case 0xb:
                ;
            case 0xc:
                ;
            case 0xd:
                ;
            case 0xe:
                ;
            case 0xf:
                ;
            case 0x10:
                ;
            case 0x11:
                ;
            case 0x12:
                ;
            case 0x13:
                ;
            case 0x14:
                ;
            case 0x15:
                ;
            case 0x16:
                ;
            case 0x17:
                ;
            case 0x18:
                ;
            case 0x19:
                ;
            case 0x1a:
                ;
            case 0x1b:
                ;
            case 0x1c:
                ;
            case 0x1d:
                ;
            case 0x1e:
                ;
            case 0x1f:
                ;
            case 0x20:
                ;
            case 0x21:
                ;
            case 0x22:
                ;
            case 0x23:
                ;
            case 0x24:
                ;
            case 0x25:
                ;
            case 0x26:
                ;
            case 0x27:
                ;
            case 0x28:
                ;
            case 0x29:
                ;
            case 0x2a:
                ;
            case 0x2b:
                ;
            case 0x2c:
                ;
            case 0x2d:
                ;
            case 0x2e:
                ;
            case 0x2f:
                ;
            case 0x30:
                ;
            case 0x31:
                ;
            case 0x32:
                ;
            case 0x33:
                ;
            case 0x34:
                ;
            case 0x35:
                ;
            case 0x36:
                *param_2 = (uint32_t)((uint32_t)param_3->a_0[(int32_t)(iVar1 + 0x11)]);
                return;
            case 0x37:
                *param_2 = param_3->f_14;
                return;
            case 0x38:
                *param_2 = param_3->f_4c;
                return;
            case 0x39:
                *param_2 = (uint32_t)((uint32_t)param_3->f_4a);
                return;
            case 0x3a:
                *param_2 = param_3->f_50;
                return;
            case 0x3b:
                *param_2 = param_3->f_54;
                return;
            case 0x3c:
                *param_2 = param_3->f_58;
                return;
            case 0x3d:
                *param_2 = param_3->f_5c;
                return;
            case 0x3e:
                *param_2 = param_3->f_60;
                return;
            case 0x3f:
                ;
            case 0x40:
                ;
            case 0x41:
                ;
            case 0x42:
                ;
            case 0x43:
                ;
            case 0x44:
                ;
            case 0x45:
                ;
            case 0x46:
                ;
            case 0x47:
                ;
            case 0x48:
                ;
            case 0x49:
                ;
            case 0x4a:
                ;
            case 0x4b:
                ;
            case 0x4c:
                ;
            case 0x4d:
                ;
            case 0x4e:
                ;
            case 0x4f:
                ;
            case 0x50:
                ;
            case 0x51:
                ;
            case 0x52:
                ;
            case 0x53:
                ;
            case 0x54:
                ;
            case 0x55:
                ;
            case 0x56:
                ;
            case 0x57:
                *param_2 = (uint32_t)((uint32_t)param_3->a_0[(int32_t)(iVar1 + 0x25)]);
                return;
            case 0x58:
                *param_2 = param_3->f_80;
                return;
            case 0x59:
                *param_2 = (uint32_t)((uint32_t)param_3->f_b);
                return;
            case 0x5a:
                *param_2 = param_3->f_84;
                return;
            case 0x5b:
                *param_2 = param_3->f_88;
                return;
            case 0x5c:
                *param_2 = param_3->f_8c;
                return;
            case 0x5d:
                *param_2 = param_3->f_90;
                return;
            case 0x5e:
                *param_2 = param_3->f_94;
                return;
            case 0x5f:
                *param_2 = param_3->f_98;
                return;
            case 0x60:
                *param_2 = param_3->f_9c;
                return;
            default:
                *param_2 = 0;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_KaListBox_switch_routine(a0, a1, a2) KaListBox_KaListBox_switch_routine((a0), (uint32_t *)(uintptr_t)(a1), (struct o_10229ca0_2 *)(uintptr_t)(a2))
