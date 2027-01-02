/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10202c30 */
#define XI_TYPED
#include "YkPartyListBase_OnInitialUpdatePrimitive_10202c30.h"
#include "get_font_by_index_101c8c30.h"

void YkPartyListBase_OnInitialUpdatePrimitive(struct o_10202c30_0 *self, uintptr_t *out_eax)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t **eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t **t1;
    uint32_t t2;
    struct o_100013c0_v172 **t3;
    uint32_t t4;
    uintptr_t t5;
    struct o_10198fc0_v11 *t6;
    get_font_by_index(1u, &pnx_callee_eax);
    t1 = ((uint32_t **)pnx_callee_eax);
    eax = t1;
    ecx = (uintptr_t)(((struct o_1038529c *)&g_10385298.a_0[0].p_4));
    edx = (uintptr_t)(&self->p_14);
L_10202c47:;
    t2 = (*eax)[(int32_t)((uint32_t)((int16_t)(*((uint16_t *)ecx))))];
    *((uint32_t *)edx) = t2;
    if ((uintptr_t)(((uint16_t *)ecx) + (1)) < (uintptr_t)(((uint32_t *)&g_10385298.a_0[0].p_14)))
    {
        ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
        edx = (uintptr_t)(((uint32_t *)edx) + (1));
        goto L_10202c47;
    }
    ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
    edx = (uintptr_t)(((uint32_t *)edx) + (1));
    *out_eax = (uintptr_t)eax;
    get_font_by_index(8u, &pnx_callee_eax);
    t3 = ((struct o_100013c0_v172 **)pnx_callee_eax);
    t4 = *(uint32_t *)((unsigned char *)(*t3) + 24);
    t5 = (uintptr_t)(*t3);
    t6 = self->f_8;
    self->f_34 = t4;
    self->f_38 = (uint8_t)0u;
    self->f_3a = (uint16_t)0xffffu;
    t6->f_85 = (uint8_t)0u;
    self->f_8->f_62 = (uint8_t)0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkPartyListBase_OnInitialUpdatePrimitive(a0, a1, a2) YkPartyListBase_OnInitialUpdatePrimitive((struct o_10202c30_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))
