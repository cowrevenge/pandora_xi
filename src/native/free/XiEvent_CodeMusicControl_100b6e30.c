/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b6e30 */
#define XI_TYPED
#include "XiEvent_CodeMusicControl_100b6e30.h"
#include "XiEvent_CodeMusicControl_shared_step_10246710.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_setwork_100af310.h"

/* not converted yet: YmMusicServer_PlayNow */
#ifdef XI_JUDGE32
#include "YmMusicServer_PlayNow_100378b0.h"
#ifdef XI_STACK
#define YmMusicServer_PlayNow(sp, a0, a1, a3, a4, a5, a6, a7, a8) (YmMusicServer_PlayNow)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (a3), (a4), (a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define YmMusicServer_PlayNow(sp, a0, a1, a3, a4, a5, a6, a7, a8) (YmMusicServer_PlayNow)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a3), (a4), (a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void YmMusicServer_PlayNow(uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmMusicServer_PlayNow(sp, ...) (YmMusicServer_PlayNow)(__VA_ARGS__)
#endif
/* not converted yet: YmMusicServer_Volume */
#ifdef XI_JUDGE32
#include "YmMusicServer_Volume_10037a30.h"
#ifdef XI_STACK
#define YmMusicServer_Volume(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(YmMusicServer_Volume)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define YmMusicServer_Volume(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(YmMusicServer_Volume)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t YmMusicServer_Volume(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define YmMusicServer_Volume(sp, ...) (YmMusicServer_Volume)(__VA_ARGS__)
#endif
void XiEvent_CodeMusicControl(uint32_t pnx_entry, struct o_100afee0_0 *self, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_edi, struct o_100afee0_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b6e52;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b6e57;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b6e62;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b6e71;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b6e76;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b6e9a;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b6ea5;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b6eaa;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b6ed4;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b6ed9;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b6ee2;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b6eed;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b6f14;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b6f20;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b6f28;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b6f3c;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b6f46;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b6f59;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b6f5d;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b6f66;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100b6f6e;
        default:
            break;
    }
    t1 = self->f_20->a_1[self->f_256];
    if (((int32_t)((uint32_t)t1 & 0x80000007u)) >= 0)
    {
        eax = t1;
        edx = t1;
        edi = (uint32_t)t1 & 0x80000007u;
    }
    else
    {
        eax = t1;
        edx = t1;
        edi = (uint32_t)t1 & 0x80000007u;
    E_100b6e52:;
        edi = (((uint32_t)edi - 1u) | 0xfffffff8u) + 1u;
    }
E_100b6e57:;
    if ((uint32_t)eax > 0xb1u)
    {
        goto L_100b6f6e;
    }
E_100b6e62:;
    switch ((uint32_t)eax)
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
            goto L_100b6e71;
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
            goto L_100b6ea5;
        case 160:
            ;
        case 161:
            goto L_100b6eed;
        case 176:
            goto L_100b6f14;
        case 177:
            goto L_100b6f3c;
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
            goto L_100b6f6e;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_100b6e71:;
E_100b6e71:;
    if (((int32_t)edi) < 8)
    {
    E_100b6e76:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t17 = ((XI_AT(-16) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        g_10485fe4.a_0_2[(int32_t)((uint32_t)edi)] = (uint16_t)((uint16_t)t17);
        g_1048558c.a_0_2[(int32_t)((uint32_t)edi)] = (uint16_t)0x7fu;
        g_10482f1c = (uint16_t)0xffffu;
    }
E_100b6e9a:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 4u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100b6ea5:;
E_100b6ea5:;
    if (((int32_t)edi) < 8)
    {
    E_100b6eaa:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t14 = ((XI_AT(-16) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t15 = (*out_edx);
        g_10485fe4.a_0_2[(int32_t)((uint32_t)edi)] = (uint16_t)((uint16_t)t14);
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t16 = ((XI_AT(-16) XiEvent_getwork(4u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        g_1048558c.a_0_2[(int32_t)((uint32_t)edi)] = (uint16_t)((uint16_t)t16);
        if (((uint16_t)t16) > 0xffu)
        {
            ecx = (uintptr_t)(&g_1048558c.a_0_2[(int32_t)((uint32_t)edi)]);
        E_100b6ed4:;
            *((uint16_t *)ecx) = (uint16_t)0xffu;
        }
    E_100b6ed9:;
        g_10482f1c = (uint16_t)0xffffu;
    }
E_100b6ee2:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 6u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100b6eed:;
E_100b6eed:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t9 = ((XI_AT(-16) XiEvent_getwork(4u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t10 = (*out_edx);
    *out_edx = t10;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t11 = ((XI_AT(-20) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    ((uint32_t)YmMusicServer_Volume(-20, t11, t9, (*out_edx), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 6u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100b6f14:;
E_100b6f14:;
    if (g_1046393c == 0)
    {
        loc_c = 0xffffffffu;
    }
    else
    {
        ecx = (uintptr_t)g_1046393c;
    E_100b6f20:;
        *out_edx = edx;
        {
            pnx_callee_eax = eax;
            t7 = (XiEvent_CodeMusicControl_shared_step(0u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
        loc_c = t7;
    }
E_100b6f28:;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        ((XI_AT(-20) XiEvent_setwork(2u, loc_c, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 4u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100b6f3c:;
E_100b6f3c:;
    if (g_1046393c != 0)
    {
        ecx = (uintptr_t)g_1046393c;
    E_100b6f46:;
        *out_ecx = ecx;
        *out_edx = edx;
        t3 = g_10463940;
        {
            pnx_callee_eax = eax;
            t4 = (XiEvent_CodeMusicControl_shared_step(0u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if (t4 == 0)
        {
            eax = t4;
            ecx = t5;
            edx = t6;
            edi = t3;
        E_100b6f59:;
            if (edi != 0)
            {
            E_100b6f5d:;
                (YmMusicServer_PlayNow(-16, edi, edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
        }
    }
E_100b6f66:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
L_100b6f6e:;
E_100b6f6e:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef YmMusicServer_PlayNow
#undef YmMusicServer_Volume
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeMusicControl(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) XiEvent_CodeMusicControl(((a0) == 0x100b6e52u ? 1u : (a0) == 0x100b6e57u ? 2u : (a0) == 0x100b6e62u ? 3u : (a0) == 0x100b6e71u ? 4u : (a0) == 0x100b6e76u ? 5u : (a0) == 0x100b6e9au ? 6u : (a0) == 0x100b6ea5u ? 7u : (a0) == 0x100b6eaau ? 8u : (a0) == 0x100b6ed4u ? 9u : (a0) == 0x100b6ed9u ? 10u : (a0) == 0x100b6ee2u ? 11u : (a0) == 0x100b6eedu ? 12u : (a0) == 0x100b6f14u ? 13u : (a0) == 0x100b6f20u ? 14u : (a0) == 0x100b6f28u ? 15u : (a0) == 0x100b6f3cu ? 16u : (a0) == 0x100b6f46u ? 17u : (a0) == 0x100b6f59u ? 18u : (a0) == 0x100b6f5du ? 19u : (a0) == 0x100b6f66u ? 20u : (a0) == 0x100b6f6eu ? 21u : 0u), (struct o_100afee0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_100afee0_0 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
