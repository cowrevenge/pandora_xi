/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101965d0 */
#define XI_TYPED
#include "FsConfig_do__getIcon_101965d0.h"

/* not converted yet: FsKeyboardConfigMenuInterface__getIcon */
#ifdef XI_JUDGE32
#include "FsKeyboardConfigMenuInterface__getIcon_10196730.h"
#ifdef XI_STACK
#define FsKeyboardConfigMenuInterface__getIcon(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9, a10, a11) (FsKeyboardConfigMenuInterface__getIcon)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define FsKeyboardConfigMenuInterface__getIcon(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9, a10, a11) (FsKeyboardConfigMenuInterface__getIcon)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void FsKeyboardConfigMenuInterface__getIcon(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsKeyboardConfigMenuInterface__getIcon(sp, ...) (FsKeyboardConfigMenuInterface__getIcon)(__VA_ARGS__)
#endif
uint32_t FsConfig_do__getIcon(uint32_t arg1, uintptr_t arg2, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    if ((arg1 - 0x1bu) > 0xb1u)
    {
        edx = in_edx;
        goto L_10196654;
    }
    switch (arg1 - 0x1bu)
    {
        case 0:
            ;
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
        case 128:
            ;
        case 149:
            ;
        case 152:
            ;
        case 176:
            ;
        case 177:
            edx = 0u;
            goto L_101965ee;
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
            goto L_10196609;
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
            edx = 2u;
            goto L_10196624;
        case 20:
            ;
        case 21:
            ;
        case 22:
            goto L_1019663f;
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
        case 150:
            ;
        case 151:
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
            edx = 4u;
            goto L_10196654;
        default:
            XI_TRAP(0x1965e7u, "switch");
    }
    return 0;
L_101965ee:;
    *out_edx = (uint32_t)edx;
    (FsKeyboardConfigMenuInterface__getIcon(-20, (uintptr_t)(&g_10379b50), 0xeu, arg1, arg2, (uintptr_t)(&g_10379b50), 0xeu, arg1, arg2, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    return 1u;
L_10196609:;
    *out_edx = arg2;
    (FsKeyboardConfigMenuInterface__getIcon(-20, (uintptr_t)(&g_10379c30), 0xeu, arg1, arg2, (uintptr_t)(&g_10379c30), 0xeu, arg1, arg2, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    t4 = (*out_edx);
    *out_edx = t4;
    return 1u;
L_10196624:;
    *out_edx = (uint32_t)edx;
    (FsKeyboardConfigMenuInterface__getIcon(-20, (uintptr_t)(&g_10379d10), 0xeu, arg1, arg2, (uintptr_t)(&g_10379d10), 0xeu, arg1, arg2, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    return 1u;
L_1019663f:;
    *out_edx = arg2;
    (FsKeyboardConfigMenuInterface__getIcon(-20, (uintptr_t)(&g_10379df0), 0xeu, arg1, arg2, (uintptr_t)(&g_10379df0), 0xeu, arg1, arg2, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    t2 = (*out_edx);
    edx = t2;
L_10196654:;
    *out_edx = edx;
    return 1u;
    return 0u;
}

#undef FsKeyboardConfigMenuInterface__getIcon

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_do__getIcon(a0, a1, a2, a3, a4) (XI_SP(a3) FsConfig_do__getIcon((a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
