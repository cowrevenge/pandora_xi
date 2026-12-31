/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159540 */
#define XI_TYPED
#include "CKaTarget_IsLost_10159540.h"
#include "CKaTarget_CheckValidTarget_10159de0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

/* not converted yet: CKaTarget_IsTargetMonster */
#ifdef XI_JUDGE32
#include "CKaTarget_IsTargetMonster_101595d0.h"
#define CKaTarget_IsTargetMonster(a0, a1, a2, a3, a4) (CKaTarget_IsTargetMonster)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void CKaTarget_IsTargetMonster(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: CKaTarget_CheckTargetLength */
#ifdef XI_JUDGE32
#include "CKaTarget_CheckTargetLength_101598c0.h"
#ifdef XI_STACK
#define CKaTarget_CheckTargetLength(sp, a0, a1, a3, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(CKaTarget_CheckTargetLength)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (a3), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define CKaTarget_CheckTargetLength(sp, a0, a1, a3, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(CKaTarget_CheckTargetLength)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a3), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t CKaTarget_CheckTargetLength(uintptr_t, uintptr_t, float, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define CKaTarget_CheckTargetLength(sp, ...) (CKaTarget_CheckTargetLength)(__VA_ARGS__)
#endif
void CKaTarget_IsLost(struct o_10159540_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    *out_esi = (uintptr_t)((struct o_10159540_3 *)(*out_ecx));
    char cVar1;
    uintptr_t iVar2;
    struct o_10083430_v291 *uVar3;
    if (((int8_t)param_1->f_20) == '\0')
    {
        *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    iVar2 = (CKaTarget_CheckValidTarget((uintptr_t)((struct o_10159540_3 *)(*out_ecx)), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    if (iVar2 == 0)
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
        return;
    }
    if (((int8_t)param_1->f_21) == '\0')
    {
        if ((param_1->f_c->f_b2 & 2) == 2)
        {
            *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
            return;
        }
        uVar3 = ((struct o_10083430_v291 *)menu_fulllog_fn_101cc4f0());
        cVar1 = (CKaTarget_IsTargetMonster((uintptr_t)((struct o_10159540_3 *)(*out_ecx)), (uintptr_t)uVar3, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
        if (cVar1 == '\x01')
        {
            if (((param_1->f_8->f_130 >> 7) & 1) != 0)
            {
                *out_eax = 1;
                return;
            }
            iVar2 = (int32_t)param_1->f_8->f_170;
            if ((((uint32_t)iVar2) == 2) || (((uint32_t)iVar2) == 3))
            {
                *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
                return;
            }
        }
    }
    cVar1 = ((uint32_t)CKaTarget_CheckTargetLength(-12, (uintptr_t)((struct o_10159540_3 *)(*out_ecx)), 1112014848u, 1112014848u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx));
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)(cVar1 == '\0')) & 0xffu));
    return;
}

#undef CKaTarget_IsTargetMonster
#undef CKaTarget_CheckTargetLength

/* the judge's shim includes this file and calls it with 32-bit words */
#define CKaTarget_IsLost(a0, a1, a2, a3, a4, a5) (XI_SP(a1) CKaTarget_IsLost((struct o_10159540_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
