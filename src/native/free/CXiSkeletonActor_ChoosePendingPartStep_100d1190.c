/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d1190 */
#define XI_TYPED
#include "CXiSkeletonActor_ChoosePendingPartStep_100d1190.h"
#include "CXiActor_GetModelByteEE_10084400.h"
#include "CXiSkeletonActor_FindListEntry_100d4540.h"
#include "XiActor_GetGameStatus_10084390.h"

uintptr_t CXiSkeletonActor_ChoosePendingPartStep(struct o_100d1190_0 *param_1, uintptr_t in_eax, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (XiActor_GetGameStatus((struct o_10084390_0 *)param_1, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if ((uint32_t)eax > 0x53u)
    {
        goto L_100d123c;
    }
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 4:
            ;
        case 7:
            ;
        case 28:
            ;
        case 31:
            ;
        case 33:
            ;
        case 44:
            ;
        case 47:
            ;
        case 48:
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
            goto L_100d123c;
        case 1:
            goto L_100d11b0;
        case 2:
            goto L_100d120b;
        case 3:
            goto L_100d11d6;
        case 8:
            ;
        case 9:
            ;
        case 26:
            ;
        case 27:
            ;
        case 29:
            ;
        case 30:
            ;
        case 34:
            ;
        case 35:
            ;
        case 36:
            ;
        case 37:
            ;
        case 45:
            ;
        case 46:
            goto L_100d1258;
        case 49:
            goto L_100d1233;
        case 5:
            ;
        case 6:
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
        case 32:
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
            goto L_100d123c;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100d11b0:;
    reg_eax = eax;
    t8 = CXiActor_GetModelByteEE((struct o_10084400_0 *)param_1);
    eax = t8;
    if (((int32_t)eax) < 0)
    {
        goto L_100d1258;
    }
    if (((int32_t)eax) <= 1)
    {
        goto L_100d11cd;
    }
    if (eax != 6u)
    {
        goto L_100d1258;
    }
L_100d11cd:;
    param_1->f_8a4_1 = (uint8_t)2u;
    *out_esi = in_esi;
    return eax;
L_100d11d6:;
    reg_eax = eax;
    *out_edx = edx;
    t5 = CXiActor_GetModelByteEE((struct o_10084400_0 *)param_1);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    if (((int32_t)eax) >= 0)
    {
        if (((int32_t)eax) <= 1)
        {
            goto L_100d11eb;
        }
        if (eax != 6u)
        {
            goto L_100d11ff;
        }
    L_100d11eb:;
        reg_eax = eax;
        {
            pnx_callee_eax = reg_eax;
            t7 = (CXiSkeletonActor_FindListEntry((struct o_100d4540_0 *)param_1, 1u, &pnx_callee_eax), pnx_callee_eax);
        }
        eax = t7;
        if (eax == 0)
        {
            param_1->f_8a4_1 = (uint8_t)2u;
        }
    }
L_100d11ff:;
    param_1->f_7d8 = 0x20202020u;
    *out_esi = in_esi;
    return eax;
L_100d120b:;
    reg_eax = eax;
    t4 = CXiActor_GetModelByteEE((struct o_10084400_0 *)param_1);
    eax = t4;
    if (((int32_t)eax) >= 0)
    {
        if (((int32_t)eax) <= 1)
        {
            goto L_100d1220;
        }
        if (eax != 6u)
        {
            goto L_100d1227;
        }
    L_100d1220:;
        param_1->f_8a4_1 = (uint8_t)1u;
    }
L_100d1227:;
    param_1->f_7d8 = 0x20202020u;
    *out_esi = in_esi;
    return eax;
L_100d1233:;
    param_1->f_8a4_1 = (uint8_t)5u;
    *out_esi = in_esi;
    return eax;
L_100d123c:;
    reg_eax = eax;
    t9 = CXiActor_GetModelByteEE((struct o_10084400_0 *)param_1);
    eax = t9;
    if (((int32_t)eax) >= 0)
    {
        if (((int32_t)eax) <= 1)
        {
            goto L_100d1251;
        }
        if (eax != 6u)
        {
            goto L_100d1258;
        }
    L_100d1251:;
        param_1->f_8a4_1 = (uint8_t)1u;
    }
L_100d1258:;
    *out_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_ChoosePendingPartStep(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)CXiSkeletonActor_ChoosePendingPartStep((struct o_100d1190_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
