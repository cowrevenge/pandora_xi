/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db170 */
#define XI_TYPED
#include "NT_NT_SYS_modeSet_100db170.h"
#include "POLSTAT_Reset_100f78c0.h"

uint32_t NT_NT_SYS_modeSet(struct o_100db170_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (self->f_98 == 0)
    {
        eax = arg1;
        goto L_100db545;
    }
    if ((uint32_t)arg1 > 0xcbu)
    {
        edx = in_edx;
        goto L_100db562;
    }
    switch ((uint32_t)arg1)
    {
        case 0:
            goto L_100db1a2;
        case 1:
            goto L_100db1bf;
        case 2:
            goto L_100db201;
        case 3:
            goto L_100db254;
        case 4:
            goto L_100db35f;
        case 5:
            goto L_100db39e;
        case 6:
            ecx = 6u;
            goto L_100db433;
        case 7:
            goto L_100db499;
        case 8:
            goto L_100db4c7;
        case 9:
            goto L_100db4f5;
        case 10:
            goto L_100db512;
        case 11:
            ;
        case 14:
            goto L_100db53c;
        case 12:
            ;
        case 21:
            ;
        case 201:
            ;
        case 202:
            ;
        case 203:
            eax = arg1;
            goto L_100db545;
        case 17:
            goto L_100db408;
        case 18:
            goto L_100db3dd;
        case 19:
            goto L_100db1e0;
        case 20:
            goto L_100db293;
        case 22:
            goto L_100db2d7;
        case 23:
            goto L_100db31b;
        case 13:
            ;
        case 15:
            ;
        case 16:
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
        case 128:
            ;
        case 129:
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
        case 156:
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
        case 172:
            ;
        case 173:
            ;
        case 174:
            ;
        case 175:
            ;
        case 176:
            ;
        case 177:
            ;
        case 178:
            ;
        case 179:
            ;
        case 180:
            ;
        case 181:
            ;
        case 182:
            ;
        case 183:
            ;
        case 184:
            ;
        case 185:
            ;
        case 186:
            ;
        case 187:
            ;
        case 188:
            ;
        case 189:
            ;
        case 190:
            ;
        case 191:
            ;
        case 192:
            ;
        case 193:
            ;
        case 194:
            ;
        case 195:
            ;
        case 196:
            ;
        case 197:
            ;
        case 198:
            ;
        case 199:
            ;
        case 200:
            edx = in_edx;
            goto L_100db562;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100db1a2:;
    self->f_88 = 0u;
    self->f_c = 0u;
    self->f_90 = 0x64u;
    return 1u;
L_100db1bf:;
    self->f_c = 0u;
    self->f_88 = 1u;
    self->f_90 = 0x64u;
    return 1u;
L_100db1e0:;
    self->f_c = 0u;
    self->f_88 = 0x13u;
    self->f_90 = 0x64u;
    return 1u;
L_100db201:;
    if (self->f_88 == 1u)
    {
        goto L_100db233;
    }
    eax = self->f_88;
    if (eax == 0x13u)
    {
        goto L_100db233;
    }
    if (eax == 3u)
    {
        goto L_100db233;
    }
    if (eax == 4u)
    {
        goto L_100db233;
    }
    if (eax == 0x14u)
    {
        goto L_100db233;
    }
    if (eax == 0x16u)
    {
        goto L_100db233;
    }
    if (eax == 0x17u)
    {
        goto L_100db233;
    }
    if (eax != 5u)
    {
        edx = in_edx;
        goto L_100db562;
    }
L_100db233:;
    self->f_c = 0u;
    self->f_88 = 2u;
    self->f_90 = 0x64u;
    return 1u;
L_100db254:;
    if (self->f_88 == 2u)
    {
        goto L_100db268;
    }
    eax = self->f_88;
    if (eax != 1u)
    {
        edx = in_edx;
        goto L_100db562;
    }
L_100db268:;
    self->f_c = 0u;
    self->f_80 = arg2;
    self->f_88 = 3u;
    self->f_90 = 0x64u;
    return 1u;
L_100db293:;
    if (self->f_88 == 2u)
    {
        goto L_100db2ac;
    }
    eax = self->f_88;
    if (eax == 1u)
    {
        goto L_100db2ac;
    }
    if (eax != 0x14u)
    {
        edx = in_edx;
        goto L_100db562;
    }
L_100db2ac:;
    self->f_c = 0u;
    self->f_80 = arg2;
    self->f_88 = 0x14u;
    self->f_90 = 0x64u;
    return 1u;
L_100db2d7:;
    if (self->f_88 == 2u)
    {
        goto L_100db2f0;
    }
    eax = self->f_88;
    if (eax == 1u)
    {
        goto L_100db2f0;
    }
    if (eax != 0x16u)
    {
        edx = in_edx;
        goto L_100db562;
    }
L_100db2f0:;
    self->f_c = 0u;
    self->f_80 = arg2;
    self->f_88 = 0x16u;
    self->f_90 = 0x64u;
    return 1u;
L_100db31b:;
    if (self->f_88 == 2u)
    {
        goto L_100db334;
    }
    eax = self->f_88;
    if (eax == 1u)
    {
        goto L_100db334;
    }
    if (eax != 0x17u)
    {
        edx = in_edx;
        goto L_100db562;
    }
L_100db334:;
    self->f_c = 0u;
    self->f_80 = arg2;
    self->f_88 = 0x17u;
    self->f_90 = 0x64u;
    return 1u;
L_100db35f:;
    if (self->f_88 == 1u)
    {
        goto L_100db373;
    }
    eax = self->f_88;
    if (eax != 0x14u)
    {
        edx = in_edx;
        goto L_100db562;
    }
L_100db373:;
    self->f_c = 0u;
    self->f_80 = arg2;
    self->f_88 = 4u;
    self->f_90 = 0x64u;
    return 1u;
L_100db39e:;
    if (self->f_88 == 2u)
    {
        goto L_100db3b2;
    }
    eax = self->f_88;
    if (eax != 1u)
    {
        edx = in_edx;
        goto L_100db562;
    }
L_100db3b2:;
    self->f_c = 0u;
    self->f_80 = arg2;
    self->f_88 = 5u;
    self->f_90 = 0x64u;
    return 1u;
L_100db3dd:;
    self->f_c = 0u;
    self->f_84 = arg2;
    self->f_88 = 0x12u;
    self->f_90 = 0x64u;
    return 1u;
L_100db408:;
    self->f_c = 0u;
    self->f_84 = arg2;
    self->f_88 = 0x11u;
    self->f_90 = 0x64u;
    return 1u;
L_100db433:;
    if (self->f_10 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        {
            pnx_callee_eax = reg_eax;
            (XI_AT(-12) POLSTAT_Reset(0u, &pnx_callee_eax));
        }
        t2 = (*out_edx);
        edx = t2;
    }
    if (self->f_88 == 0xau)
    {
        goto L_100db465;
    }
    eax = self->f_88;
    if (eax == 3u)
    {
        goto L_100db465;
    }
    if (eax == 0xbu)
    {
        goto L_100db465;
    }
    if (eax == 0xeu)
    {
        goto L_100db465;
    }
    if (eax == 0xcu)
    {
        goto L_100db465;
    }
    if (eax != 0x15u)
    {
        goto L_100db562;
    }
L_100db465:;
    t3 = self->f_98;
    self->f_88 = 6u;
    self->f_90 = 0x64u;
    if (t3 == 3u)
    {
        goto L_100db555;
    }
    self->f_c = 0xfu;
    return 1u;
L_100db499:;
    if (self->f_88 != 6u)
    {
        edx = in_edx;
        goto L_100db562;
    }
    self->f_c = 0u;
    self->f_88 = 7u;
    self->f_90 = 0x64u;
    return 1u;
L_100db4c7:;
    if (self->f_88 != 6u)
    {
        edx = in_edx;
        goto L_100db562;
    }
    self->f_c = 0u;
    self->f_88 = 8u;
    self->f_90 = 0x64u;
    return 1u;
L_100db4f5:;
    if (self->f_88 == 7u)
    {
        goto L_100db505;
    }
    eax = self->f_88;
    if (eax != 8u)
    {
        edx = in_edx;
        goto L_100db562;
    }
L_100db505:;
    self->f_8c = 9u;
    eax = 9u;
L_100db545:;
    self->f_88 = eax;
    self->f_90 = 0x64u;
L_100db555:;
    self->f_c = 0u;
    return 1u;
L_100db512:;
    if (self->f_88 != 9u)
    {
        edx = in_edx;
        goto L_100db562;
    }
    self->f_c = 0u;
    self->f_88 = 0xau;
    self->f_90 = 0x64u;
    return 1u;
L_100db53c:;
    if (self->f_88 != 9u)
    {
        edx = in_edx;
        goto L_100db562;
    }
    eax = arg1;
    goto L_100db545;
L_100db562:;
    self->f_94 = 0xc9u;
    (XI_AT(-20) NT_NT_SYS_modeSet(self, 0xc9u, 0u, edx, out_edx));
    return 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_NT_SYS_modeSet(a0, a1, a2, a3, a4, a5) (XI_SP(a4) NT_NT_SYS_modeSet((struct o_100db170_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
