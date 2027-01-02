/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159540 */
#define XI_TYPED
#include "CKaTarget_IsLost_10159540.h"
#include "CKaTarget_CheckTargetLength_101598c0.h"
#include "CKaTarget_CheckValidTarget_10159de0.h"
#include "CKaTarget_IsTargetMonster_101595d0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void CKaTarget_IsLost(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    if (((struct o_10159540_0 *)param_1)->f_20 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_10159540_0 *)param_1)->f_20;
        *out_esi = in_esi;
        {
            *out_eax = ((uint32_t)eax) & 0xffffff00u;
            return;
        }
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_10159540_0 *)param_1)->f_20;
    if (((uint32_t)eax & 0xffu) == 0u)
    {
        *out_esi = in_esi;
        {
            *out_eax = ((uint32_t)eax) & 0xffffff00u;
            return;
        }
    }
L_1015954e:;
    {
        pnx_callee_eax = (uint32_t)eax;
        *out_edx = in_edx;
        t1 = (CKaTarget_CheckValidTarget(param_1, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint32_t)eax) != 0u)
    {
        goto L_1015955d;
    }
    *out_esi = in_esi;
    {
        *out_eax = (((uint32_t)eax) & 0xffffff00u) | 1u;
        return;
    }
L_1015955d:;
    if (((struct o_10159540_0 *)param_1)->f_21 != 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10159540_0 *)param_1)->f_21;
        goto L_101595b3;
    }
    if ((((struct o_10159540_v36 *)((struct o_10159540_0 *)param_1)->f_c)->f_b2_1 & 2u) != 2u)
    {
        eax = ((struct o_10159540_0 *)param_1)->f_c;
        ecx = ((uint32_t)ecx & 0xffffff00u) | (((struct o_10159540_v36 *)((struct o_10159540_0 *)param_1)->f_c)->f_b2_1 & 2u);
        goto L_10159579;
    }
        *out_esi = in_esi;
        {
            *out_eax = ((uint32_t)eax & 0xffffff00u) | 1u;
            return;
        }
L_10159579:;
    *out_edx = edx;
    t4 = menu_fulllog_fn_101cc4f0();
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (CKaTarget_IsTargetMonster((struct o_101595d0_0 *)param_1, (struct o_10083430_v436 *)eax, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    if (((uint8_t)((uint32_t)eax)) != 1u)
    {
        goto L_101595b3;
    }
    if (!((((struct o_10159540_v59 *)((struct o_10159540_0 *)param_1)->f_8)->f_130 >> 7u) & 1u))
    {
        eax = ((struct o_10159540_0 *)param_1)->f_8;
        edx = ((struct o_10159540_v59 *)((struct o_10159540_0 *)param_1)->f_8)->f_130 >> 7u;
        goto L_1015959f;
    }
    eax = ((struct o_10159540_0 *)param_1)->f_8;
    *out_esi = in_esi;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        return;
    }
L_1015959f:;
    if (((struct o_10159540_v59 *)eax)->f_170 == 2u)
    {
        eax = ((struct o_10159540_v59 *)eax)->f_170;
        goto L_101595af;
    }
    eax = ((struct o_10159540_v59 *)eax)->f_170;
    if (((uint32_t)eax) != 3u)
    {
        goto L_101595b3;
    }
L_101595af:;
    *out_esi = in_esi;
    {
        *out_eax = (((uint32_t)eax) & 0xffffff00u) | 1u;
        return;
    }
L_101595b3:;
    *out_eax = (uint32_t)eax;
    t8 = (XI_AT(-12) CKaTarget_CheckTargetLength((struct o_101598c0_0 *)param_1, (*out_esi), xi_as_f32(0x42480000u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    eax = t8;
    *out_esi = in_esi;
    {
        *out_eax = (((uint32_t)eax) & 0xffffff00u) | (((uint8_t)((uint32_t)eax)) == 0u);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CKaTarget_IsLost(a0, a1, a2, a3, a4, a5) (XI_SP(a1) CKaTarget_IsLost((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
