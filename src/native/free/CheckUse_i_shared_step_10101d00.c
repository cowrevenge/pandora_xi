/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10101d00 */
#define XI_TYPED
#include "CheckUse_i_shared_step_10101d00.h"
#include "CheckUse_i_shared_step_inner_step_10101f00.h"

uintptr_t CheckUse_i_shared_step(uint16_t *arg4, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_24;
    uint32_t l_20;
    uint32_t l_1c;
    uint32_t l_18;
    uint32_t l_14;
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax = 0u;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uintptr_t t2;
    uint32_t zf;
    esi = 0u;
    loc_1c = l_1c & 0xffffff00u;
    loc_4 = l_4 & 0xffffff00u;
    loc_20 = l_20 & 0xffffff00u;
    loc_24 = l_24 & 0xffffff00u;
    loc_8 = l_8 & 0xffffff00u;
    loc_c = l_c & 0xffffff00u;
    loc_10 = l_10 & 0xffffff00u;
    loc_14 = l_14 & 0xffffff00u;
    loc_18 = l_18 & 0xffffff00u;
L_10101d33:;
    if (((int32_t)arg4[(int32_t)esi]) > 366)
    {
        eax = arg4[(int32_t)esi];
        goto L_10101d86;
    }
    eax = arg4[(int32_t)esi];
    zf = arg4[(int32_t)esi] == 0x16eu;
    if (zf)
    {
        goto L_10101d80;
    }
    if (((int32_t)eax) > 359)
    {
        goto L_10101d6a;
    }
    zf = eax == 0x167u;
    if (zf)
    {
        goto L_10101da7;
    }
    if (eax == 0x2fu)
    {
        goto L_10101d64;
    }
    if (eax == 0xe5u)
    {
        goto L_10101d64;
    }
    if (eax != 0x166u)
    {
        goto L_10101db7;
    }
L_10101d5e:;
    loc_20 = (loc_20 & 0xffffff00u) | 1u;
L_10101db7:;
    if (((int32_t)(esi + 1u)) < 32)
    {
        esi = esi + 1u;
        goto L_10101d33;
    }
    t2 = CheckUse_i_shared_step_inner_step(loc_1c, loc_4, loc_20, loc_24, loc_8, loc_c, loc_10, loc_14, loc_18, arg1, arg2, arg3, arg3, arg1, out_ecx, &pnx_callee_edx);
    return eax;
L_10101d64:;
    loc_1c = (loc_1c & 0xffffff00u) | 1u;
    goto L_10101db7;
L_10101d6a:;
    if (eax == 0x168u)
    {
        loc_8 = (loc_8 & 0xffffff00u) | 1u;
    }
    else
    {
        eax = (uint32_t)eax - 0x168u;
        if (eax == 1u)
        {
            loc_10 = (loc_10 & 0xffffff00u) | 1u;
        }
    }
    goto L_10101db7;
L_10101d80:;
    loc_c = (loc_c & 0xffffff00u) | 1u;
    goto L_10101db7;
L_10101d86:;
    if (((uint32_t)eax - 0x16fu) > 0xd8u)
    {
        goto L_10101db7;
    }
    eax = (uint32_t)eax - 0x16fu;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10101da1;
        case 10:
            goto L_10101dad;
        case 34:
            goto L_10101d5e;
        case 35:
            goto L_10101da7;
        case 216:
            goto L_10101db3;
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
            ;
        case 201:
            ;
        case 202:
            ;
        case 203:
            ;
        case 204:
            ;
        case 205:
            ;
        case 206:
            ;
        case 207:
            ;
        case 208:
            ;
        case 209:
            ;
        case 210:
            ;
        case 211:
            ;
        case 212:
            ;
        case 213:
            ;
        case 214:
            ;
        case 215:
            goto L_10101db7;
        default:
            XI_TRAP(0x101d9au, "switch");
    }
    return eax;
L_10101da1:;
    loc_14 = (loc_14 & 0xffffff00u) | 1u;
    goto L_10101db7;
L_10101da7:;
    loc_24 = (loc_24 & 0xffffff00u) | 1u;
    goto L_10101db7;
L_10101dad:;
    loc_4 = (loc_4 & 0xffffff00u) | 1u;
    goto L_10101db7;
L_10101db3:;
    loc_18 = (loc_18 & 0xffffff00u) | 1u;
    goto L_10101db7;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CheckUse_i_shared_step(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) CheckUse_i_shared_step((uint16_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5))))
