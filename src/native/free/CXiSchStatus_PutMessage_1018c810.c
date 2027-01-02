/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c810 */
#define XI_TYPED
#include "CXiSchStatus_PutMessage_1018c810.h"
#include "CXiSchStatus_CXiSchStatus_build_message_1009e090.h"

uint32_t CXiSchStatus_PutMessage(struct o_1018c810_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    struct o_1018c810_v1 *ecx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    struct o_1018c810_v1 *t4;
    if (self->f_c != 0)
    {
        ecx = self->f_c;
        goto L_1018c820;
    }
    return (uint32_t)in_eax & 0xffffff00u;
L_1018c820:;
    eax = (uintptr_t)(&ecx->a_24[0]);
    esi = 0u;
L_1018c825:;
    if ((*((uint8_t *)eax)) == 0u)
    {
        goto L_1018c831;
    }
    if (((uint32_t)esi + 1u) < 0x40u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        esi = (uint32_t)esi + 1u;
        goto L_1018c825;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    esi = (uint32_t)esi + 1u;
L_1018c831:;
    if (esi != 0x40u)
    {
        goto L_1018c83b;
    }
    return (uint32_t)eax & 0xffffff00u;
L_1018c83b:;
    if ((uint32_t)esi < ((uint32_t)((int16_t)ecx->f_1c_2)))
    {
        eax = (uint32_t)((int16_t)ecx->f_1c_2);
        goto L_1018c848;
    }
    eax = (uint32_t)((int16_t)ecx->f_1c_2);
    return ((uint32_t)eax) & 0xffffff00u;
L_1018c848:;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = (XI_AT(-24) CXiSchStatus_CXiSchStatus_build_message((struct o_10057fb0_v25925 *)self, 0u, 0u, 0u, 0u, (*out_edx), esi, esi, out_eax, &pnx_callee_ecx, out_edx));
    t2 = (*out_edx);
    t3 = self->f_8_2;
    t4 = self->f_c;
    self->f_a_2 = (uint16_t)((uint16_t)t3);
    self->f_8_2 = (uint16_t)((uint16_t)((((uint32_t)t1 & 0xffff0000u) | t3) + 1u));
    t4->a_24[(int32_t)((uint32_t)esi)] = (uint8_t)1u;
    *out_edx = t2;
    return (((((uint32_t)t1 & 0xffff0000u) | t3) + 1u) & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSchStatus_PutMessage(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CXiSchStatus_PutMessage((struct o_1018c810_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
