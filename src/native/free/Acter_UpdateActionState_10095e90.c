/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10095e90 */
#define XI_TYPED
#include "Acter_UpdateActionState_10095e90.h"
#include "CalcMove_fn_10095680_10095680.h"
#include "CalcMove_fn_100956a0_100956a0.h"
#include "XiAtelBuff_fn_10092900_10092900.h"
#include "XiAtelBuff_fn_100956c0_100956c0.h"
#include "XiAtelBuff_fn_10095790_10095790.h"

uint32_t Acter_UpdateActionState(uintptr_t self, struct o_10095e90_1 *arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    if ((arg1->f_170 - 2u) > 0x51u)
    {
        ebx = ((arg1->f_120 >> 5u) & 0xffffff00u) | ((arg1->f_120 >> 5u) & 1u);
        loc_4 = ((uint32_t)self & 0xffffffu) | 0x1000000u;
        goto L_10095ece;
    }
    eax = arg1->f_170 - 2u;
    ebx = ((arg1->f_120 >> 5u) & 0xffffff00u) | ((arg1->f_120 >> 5u) & 1u);
    switch (eax)
    {
        case 0:
            ;
        case 1:
            ;
        case 5:
            ;
        case 31:
            ;
        case 42:
            ;
        case 45:
            ;
        case 46:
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
            goto L_10095ec5;
        case 2:
            ;
        case 3:
            ;
        case 4:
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
        case 43:
            ;
        case 44:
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
            loc_4 = ((uint32_t)self & 0xffffffu) | 0x1000000u;
            goto L_10095ece;
        default:
            XI_TRAP(0u, "switch");
    }
    return reg_eax;
L_10095ec5:;
    if (((uint8_t)ebx) == 0u)
    {
        loc_4 = ((uint32_t)self & 0xffffffu) | 0x1000000u;
    }
    else
    {
        loc_4 = (uint32_t)self & 0xffffffu;
    }
L_10095ece:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t2 = (XiAtelBuff_fn_100956c0((struct o_100845f0_v0 *)arg1, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        ecx = t3;
        goto L_10095f0a;
    }
    edx = t4;
    *out_edx = (uint32_t)edx;
    t5 = (uint32_t)CalcMove_fn_10095680((struct o_10084350_v0 *)arg1, 0xffu);
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    if (((uint8_t)t5) != 0u)
    {
        ecx = t6;
        goto L_10095f0a;
    }
    ecx = t6;
    edx = t7;
    *out_edx = (uint32_t)edx;
    t8 = (uint32_t)CalcMove_fn_100956a0((struct o_10084350_v0 *)ecx, 0xffu);
    t9 = (*out_ecx);
    t10 = (uint32_t)(*out_edx);
    if (((uint8_t)t8) != 0u)
    {
        ecx = t9;
        goto L_10095f0a;
    }
    ecx = t9;
    edx = t10;
    t11 = XiAtelBuff_fn_10095790((struct o_10084350_v0 *)ecx, 0xffu);
    t12 = (*out_ecx);
    if (((uint8_t)t11) == 0u)
    {
        ecx = t12;
        goto L_10095f12;
    }
    ecx = t12;
L_10095f0a:;
    if (((uint8_t)ebx) == 0u)
    {
        goto L_10095f12;
    }
    ecx = (uint32_t)ecx & 0xffffff00u;
L_10095f16:;
    t13 = arg1->f_120;
    if (!((t13 >> 7u) & 1u))
    {
        eax = t13;
        edx = t13 >> 7u;
    }
    else
    {
        eax = t13;
        edx = t13 >> 7u;
        ecx = ((uint32_t)ecx) & 0xffffff00u;
        loc_4 = loc_4 & 0xffffffu;
    }
    if (!((eax >> 4u) & 1u))
    {
        eax = eax >> 4u;
        goto L_10095fab;
    }
    eax = eax >> 4u;
    if (arg1->f_166_2 != 0u)
    {
        goto L_10095f72;
    }
    (XI_AT(-16) XiAtelBuff_fn_10092900((struct o_10092900_0 *)arg1, edx, reg_esi, out_edx));
    t14 = arg1->f_128 & 0xbfffffffu;
    t15 = arg1->f_120;
    arg1->f_128 = t14;
    t16 = (t15 & 0xffffff00u) | (t15 & 0xcfu);
    arg1->f_120 = t16;
    arg1->f_ee_1 = (uint8_t)0u;
    return reg_eax;
L_10095f12:;
    ecx = ((uint32_t)ecx & 0xffffff00u) | (loc_4 >> 0x18u);
    goto L_10095f16;
L_10095f72:;
    if (((uint8_t)((uint32_t)ecx)) != 1u)
    {
        goto L_10095fd3;
    }
    (XI_AT(-16) XiAtelBuff_fn_10092900((struct o_10092900_0 *)arg1, edx, reg_esi, out_edx));
    t17 = arg1->f_120;
    t18 = arg1->f_128;
    arg1->f_ee_1 = (uint8_t)2u;
    arg1->f_128 = (uint32_t)(t18 | 0x40000000u);
    t19 = ((t17 & 0xffffff00u) | (t17 & 0xefu)) | 0x20u;
    arg1->f_120 = t19;
    return reg_eax;
L_10095fab:;
    if (((uint8_t)ebx) != 0u)
    {
        if (((uint8_t)((uint32_t)ecx)) == 0u)
        {
            (XI_AT(-16) XiAtelBuff_fn_10092900((struct o_10092900_0 *)arg1, edx, reg_esi, out_edx));
            t20 = arg1->f_120;
            arg1->f_ee_1 = (uint8_t)0u;
            t21 = (t20 & 0xffffffdfu) | 0x10u;
            arg1->f_120 = t21;
        }
    }
L_10095fd3:;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_UpdateActionState(a0, a1, a2, a3, a4, a5) (XI_SP(a3) Acter_UpdateActionState((uintptr_t)(uintptr_t)(a0), (struct o_10095e90_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
