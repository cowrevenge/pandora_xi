/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019c820 */
#define XI_TYPED
#include "FsKeyboardConfigMenuInterfaceSubA_OnDrawCalc_1019c820.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "FsKeyLayoutMenu_menu_key_topu_shared_step_101afce0.h"
#include "YmSePlayBeep_10037c50.h"

uint32_t FsKeyboardConfigMenuInterfaceSubA_OnDrawCalc(uintptr_t self, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    if (((struct o_1019c820_0 *)self)->a_28[0] == 0u)
    {
        goto L_1019c8e9;
    }
    eax = (in_eax & 0xffffff00u) | ((struct o_1019c820_0 *)self)->a_28[0];
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (FsKeyLayoutMenu_menu_key_topu_shared_step(eax, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        ecx = t2;
        edx = t3;
        goto L_1019c8c2;
    }
    if (((int16_t)((struct o_100c3160_0 *)((struct o_1019c820_0 *)self)->f_8)->f_4c) <= 0)
    {
        goto L_1019c8e5;
    }
    eax = ((uint32_t)((struct o_1019c820_0 *)self)->f_8 & 0xffff0000u) | ((struct o_100c3160_0 *)((struct o_1019c820_0 *)self)->f_8)->f_4c;
    if (((struct o_1019c820_0 *)self)->a_28[((int32_t)((uint32_t)((int16_t)((uint32_t)eax))) + (int32_t)(((struct o_1019c820_0 *)self)->f_14))] != ((struct o_1019c820_0 *)self)->a_28[0])
    {
        ecx = ((uint32_t)((uintptr_t)(((unsigned char *)self + ((int32_t)((uint32_t)((int16_t)((uint32_t)eax)))))) & 0xffffff00u)) | ((struct o_1019c820_0 *)self)->a_28[0];
        edx = (uint32_t)((int16_t)((uint32_t)eax));
        eax = (uintptr_t)(&((struct o_1019c820_0 *)self)->a_28[((int32_t)((uint32_t)((int16_t)((uint32_t)eax))) + (int32_t)(((struct o_1019c820_0 *)self)->f_14))]);
        goto L_1019c879;
    }
    ecx = ((uint32_t)((uintptr_t)(((unsigned char *)self + ((int32_t)((uint32_t)((int16_t)((uint32_t)eax)))))) & 0xffffff00u)) | ((struct o_1019c820_0 *)self)->a_28[0];
    edx = (uint32_t)((int16_t)((uint32_t)eax));
    eax = (uintptr_t)(&((struct o_1019c820_0 *)self)->a_28[((int32_t)((uint32_t)((int16_t)((uint32_t)eax))) + (int32_t)(((struct o_1019c820_0 *)self)->f_14))]);
    *((uint8_t *)eax) = (uint8_t)0u;
    (XI_AT(-16) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    ((struct o_1019c820_0 *)self)->a_28[0] = (uint8_t)0u;
    return reg_eax;
L_1019c879:;
    *((uint8_t *)eax) = (uint8_t)((uint8_t)((uint32_t)ecx));
    if (((int32_t)((struct o_1019c820_0 *)self)->f_24) <= 0)
    {
        eax = 0u;
        ecx = ((struct o_1019c820_0 *)self)->f_24;
        goto L_1019c8b3;
    }
    ecx = ((struct o_1019c820_0 *)self)->f_24;
    eax = 0u;
    edi = ((uint32_t)edx) + ((struct o_1019c820_0 *)self)->f_14;
    edx = (((uint32_t)edx) & 0xffffff00u) | ((struct o_1019c820_0 *)self)->a_28[((int32_t)((uint32_t)edx) + (int32_t)(((struct o_1019c820_0 *)self)->f_14))];
L_1019c88d:;
    if (((uint8_t)((uint32_t)edx)) != ((struct o_1019c820_0 *)self)->a_29[(int32_t)((uint32_t)eax)])
    {
        goto L_1019c89a;
    }
    if ((edi - 1u) != ((uint32_t)eax))
    {
        goto L_1019c8ae;
    }
L_1019c89a:;
    if (((int32_t)(((uint32_t)eax) + 1u)) < ((int32_t)ecx))
    {
        eax = ((uint32_t)eax) + 1u;
        goto L_1019c88d;
    }
    eax = ((uint32_t)eax) + 1u;
    (XI_AT(-16) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    ((struct o_1019c820_0 *)self)->a_28[0] = (uint8_t)0u;
    return reg_eax;
L_1019c8ae:;
    ((struct o_1019c820_0 *)self)->a_29[(int32_t)((uint32_t)eax)] = (uint8_t)0u;
L_1019c8b3:;
    (XI_AT(-16) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    ((struct o_1019c820_0 *)self)->a_28[0] = (uint8_t)0u;
    return reg_eax;
L_1019c8c2:;
    if ((((struct o_1019c820_0 *)self)->a_28[0] - 0x1cu) > 0xb4u)
    {
        eax = ((struct o_1019c820_0 *)self)->a_28[0] - 0x1cu;
        goto L_1019c8e0;
    }
    eax = ((struct o_1019c820_0 *)self)->a_28[0] - 0x1cu;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            ;
        case 14:
            ;
        case 26:
            ;
        case 28:
            ;
        case 128:
            ;
        case 129:
            ;
        case 156:
            ;
        case 172:
            ;
        case 175:
            ;
        case 177:
            ;
        case 180:
            goto L_1019c8e5;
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
        case 27:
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
        case 37:
            ;
        case 38:
            ;
        case 39:
            ;
        case 40:
            ;
        case 41:
            ;
        case 42:
            ;
        case 43:
            ;
        case 44:
            ;
        case 45:
            ;
        case 46:
            ;
        case 47:
            ;
        case 48:
            ;
        case 49:
            ;
        case 50:
            ;
        case 51:
            ;
        case 52:
            ;
        case 53:
            ;
        case 54:
            ;
        case 55:
            ;
        case 56:
            ;
        case 57:
            ;
        case 58:
            ;
        case 59:
            ;
        case 60:
            ;
        case 61:
            ;
        case 62:
            ;
        case 63:
            ;
        case 64:
            ;
        case 65:
            ;
        case 66:
            ;
        case 67:
            ;
        case 68:
            ;
        case 69:
            ;
        case 70:
            ;
        case 71:
            ;
        case 72:
            ;
        case 73:
            ;
        case 74:
            ;
        case 75:
            ;
        case 76:
            ;
        case 77:
            ;
        case 78:
            ;
        case 79:
            ;
        case 80:
            ;
        case 81:
            ;
        case 82:
            ;
        case 83:
            ;
        case 84:
            ;
        case 85:
            ;
        case 86:
            ;
        case 87:
            ;
        case 88:
            ;
        case 89:
            ;
        case 90:
            ;
        case 91:
            ;
        case 92:
            ;
        case 93:
            ;
        case 94:
            ;
        case 95:
            ;
        case 96:
            ;
        case 97:
            ;
        case 98:
            ;
        case 99:
            ;
        case 100:
            ;
        case 101:
            ;
        case 102:
            ;
        case 103:
            ;
        case 104:
            ;
        case 105:
            ;
        case 106:
            ;
        case 107:
            ;
        case 108:
            ;
        case 109:
            ;
        case 110:
            ;
        case 111:
            ;
        case 112:
            ;
        case 113:
            ;
        case 114:
            ;
        case 115:
            ;
        case 116:
            ;
        case 117:
            ;
        case 118:
            ;
        case 119:
            ;
        case 120:
            ;
        case 121:
            ;
        case 122:
            ;
        case 123:
            ;
        case 124:
            ;
        case 125:
            ;
        case 126:
            ;
        case 127:
            ;
        case 130:
            ;
        case 131:
            ;
        case 132:
            ;
        case 133:
            ;
        case 134:
            ;
        case 135:
            ;
        case 136:
            ;
        case 137:
            ;
        case 138:
            ;
        case 139:
            ;
        case 140:
            ;
        case 141:
            ;
        case 142:
            ;
        case 143:
            ;
        case 144:
            ;
        case 145:
            ;
        case 146:
            ;
        case 147:
            ;
        case 148:
            ;
        case 149:
            ;
        case 150:
            ;
        case 151:
            ;
        case 152:
            ;
        case 153:
            ;
        case 154:
            ;
        case 155:
            ;
        case 157:
            ;
        case 158:
            ;
        case 159:
            ;
        case 160:
            ;
        case 161:
            ;
        case 162:
            ;
        case 163:
            ;
        case 164:
            ;
        case 165:
            ;
        case 166:
            ;
        case 167:
            ;
        case 168:
            ;
        case 169:
            ;
        case 170:
            ;
        case 171:
            ;
        case 173:
            ;
        case 174:
            ;
        case 176:
            ;
        case 178:
            ;
        case 179:
            ecx = 1u;
            goto L_1019c8e0;
        default:
            XI_TRAP(0u, "switch");
    }
    return reg_eax;
L_1019c8e0:;
    (XI_AT(-8) YmSePlayBeep((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
L_1019c8e5:;
    ((struct o_1019c820_0 *)self)->a_28[0] = (uint8_t)0u;
L_1019c8e9:;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsKeyboardConfigMenuInterfaceSubA_OnDrawCalc(a0, a1, a2, a3, a4, a5) (XI_SP(a3) FsKeyboardConfigMenuInterfaceSubA_OnDrawCalc((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
