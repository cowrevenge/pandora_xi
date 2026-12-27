/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b7c40 */
#define XI_TYPED
#include "XiEvent_CodeEMOT_100b7c40.h"
#include "XiEvent_getwork_100af4b0.h"

/* not converted yet: XiEvent_XiEvent_get_operand_value */
#ifdef XI_JUDGE32
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#define XiEvent_XiEvent_get_operand_value(a0, a1, a2) (XiEvent_XiEvent_get_operand_value)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void XiEvent_XiEvent_get_operand_value(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: XiEvent_GetActorIndex */
#ifdef XI_JUDGE32
#include "XiEvent_GetActorIndex_100afb00.h"
#define XiEvent_GetActorIndex(a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(XiEvent_GetActorIndex)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t XiEvent_GetActorIndex(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void XiEvent_CodeEMOT(struct o_100b7c40_0 *self, uintptr_t in_edi, uint32_t in_edx, struct o_100af310_2 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t l_24;
    uint32_t l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uint32_t l_8;
    uint32_t l_4;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    l_c = (uintptr_t)in_esi;
    l_10 = in_edi;
    l_14 = (uintptr_t)(&l_8);
    l_18 = (uintptr_t)(&l_4);
    l_1c = 1u;
    *out_edx = in_edx;
    t1 = (XiEvent_XiEvent_get_operand_value((uintptr_t)self, 1u, out_eax), (*out_eax));
    t2 = (*out_edx);
    l_1c = t1;
    t3 = ((uint32_t)XiEvent_GetActorIndex(0x0u, (uintptr_t)self, t1, (uintptr_t)(&l_4), (uintptr_t)(&l_8), t2, (uintptr_t)in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t3) != 1u)
    {
        goto L_100b7cb7;
    }
    t4 = l_8;
    if (g_10480af0[(uint16_t)t4] == 0)
    {
        goto L_100b7cb7;
    }
    eax = g_10480af0[(uint16_t)t4];
    edx = (uint16_t)t4;
    edi = t4;
    if (!(((uint32_t)((struct o_1007a440_v17 *)eax)->f_120 >> 9u) & 1u))
    {
        goto L_100b7cb7;
    }
    ecx = (uint32_t)((struct o_1007a440_v17 *)eax)->f_120 >> 9u;
    if (((struct o_1007a440_v17 *)eax)->f_1bc != 0u)
    {
        goto L_100b7cc5;
    }
    l_14 = 5u;
    *out_eax = eax;
    t5 = (XiEvent_getwork((uintptr_t)self, in_esi, out_eax, out_ecx, out_edx), (*out_eax));
    t6 = (*out_ecx);
    l_14 = 1u;
    l_18 = 0u;
    l_1c = (uint32_t)((uint32_t)(((int32_t)t5) >> 8u));
    l_20 = (uint32_t)((uint8_t)t5);
    l_24 = edi;
    XI_CALL((uintptr_t)c_100a0b60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 9u, (uintptr_t)edi, (uintptr_t)((uint32_t)((uintptr_t)((uint8_t)t5))), (uintptr_t)((uint32_t)((uint32_t)((uint32_t)(((int32_t)t5) >> 8u)))), (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)in_edi, (uintptr_t)in_esi, (uintptr_t)l_8, (uintptr_t)l_4);
L_100b7cb7:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 7u));
    return;
L_100b7cc5:;
    self->f_25a = (uint8_t)1u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeEMOT(a0, a1, a2, a3, a4, a5, a6, a7) XiEvent_CodeEMOT((struct o_100b7c40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_100af310_2 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
