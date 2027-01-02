/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014d400 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkPost_PhaseSelectWay_1014d400.h"
#include "YmSePlayBeep_10037c50.h"

void CTkPost_PhaseSelectWay(struct o_1014d400_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t in0_edi = (*out_edi);
    uintptr_t in_edi = in0_edi;
    uint32_t eax;
    struct o_1012fb90_v18 *ecx;
    uintptr_t edx;
    uint32_t t1;
    if ((g_10578458->f_5c - 1u) > 3u)
    {
        goto L_1014d4bd;
    }
    eax = g_10578458->f_5c - 1u;
    ecx = *(struct o_1012fb90_v18 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10));
    edx = (uintptr_t)(((unsigned char *)g_104dfd98 + XI_BY(0x2c9dc, 0x2d700) + ((int32_t)((uint32_t)((int16_t)(*(struct o_1012fb90_v18 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10)))->f_4c))) * XI_BY(72, 76)));
    switch (eax)
    {
        case 0:
            goto L_1014d438;
        case 1:
            goto L_1014d46f;
        case 3:
            goto L_1014d480;
        case 2:
            goto L_1014d4a6;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_1014d438:;
    if ((*((uint32_t *)edx)) == 7u)
    {
        goto L_1014d461;
    }
    edx = *((uint32_t *)edx);
    if (((uint32_t)edx) == 0xbu)
    {
        goto L_1014d453;
    }
    (XI_AT(-12) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    param_1->a_0[0].f_14_4 = 5u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1014d453:;
    ecx->f_5d = (uint8_t)1u;
    param_1->a_0[0].f_14_4 = 0xau;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1014d461:;
    ecx->f_5d = (uint8_t)1u;
    param_1->a_0[0].f_14_4 = 8u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1014d46f:;
    if ((*((uint32_t *)edx)) == 7u)
    {
        goto L_1014d498;
    }
    edx = *((uint32_t *)edx);
    if (((uint32_t)edx) == 0xbu)
    {
        goto L_1014d48a;
    }
L_1014d47b:;
    (XI_AT(-12) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
L_1014d480:;
    param_1->a_0[0].f_14_4 = 5u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1014d48a:;
    ecx->f_5d = (uint8_t)1u;
    param_1->a_0[0].f_14_4 = 0x10u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1014d498:;
    ecx->f_5d = (uint8_t)1u;
    param_1->a_0[0].f_14_4 = 0xeu;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1014d4a6:;
    if ((*((uint32_t *)edx)) == 7u)
    {
        goto L_1014d4b2;
    }
    edx = *((uint32_t *)edx);
    if (((uint32_t)edx) != 0xbu)
    {
        goto L_1014d47b;
    }
L_1014d4b2:;
    ecx->f_5d = (uint8_t)1u;
    param_1->a_0[0].f_14_4 = 0xcu;
L_1014d4bd:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPost_PhaseSelectWay(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a1) CTkPost_PhaseSelectWay((struct o_1014d400_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
