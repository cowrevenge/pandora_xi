/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c810 */
#define XI_TYPED
#include "CXiSchStatus_PutMessage_1018c810.h"

/* not converted yet: CXiSchStatus_CXiSchStatus_build_message */
#ifdef XI_JUDGE32
#include "CXiSchStatus_CXiSchStatus_build_message_1009e090.h"
#ifdef XI_STACK
#define CXiSchStatus_CXiSchStatus_build_message(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(CXiSchStatus_CXiSchStatus_build_message)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define CXiSchStatus_CXiSchStatus_build_message(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(CXiSchStatus_CXiSchStatus_build_message)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t CXiSchStatus_CXiSchStatus_build_message(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CXiSchStatus_CXiSchStatus_build_message(sp, ...) (CXiSchStatus_CXiSchStatus_build_message)(__VA_ARGS__)
#endif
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
    if ((uint32_t)esi < ((uint32_t)((int16_t)ecx->f_1c)))
    {
        eax = (uint32_t)((int16_t)ecx->f_1c);
        goto L_1018c848;
    }
    eax = (uint32_t)((int16_t)ecx->f_1c);
    return ((uint32_t)eax) & 0xffffff00u;
L_1018c848:;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t1 = CXiSchStatus_CXiSchStatus_build_message(-24, (uintptr_t)self, 0u, 0u, 0u, 0u, (*out_edx), esi, esi, out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)self, esi, 0u);
    t2 = (*out_edx);
    t3 = self->f_8;
    t4 = self->f_c;
    self->f_a = (uint16_t)((uint16_t)t3);
    self->f_8 = (uint16_t)((uint16_t)((((uint32_t)t1 & 0xffff0000u) | t3) + 1u));
    t4->a_24[(int32_t)((uint32_t)esi)] = (uint8_t)1u;
    *out_edx = t2;
    return (((((uint32_t)t1 & 0xffff0000u) | t3) + 1u) & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef CXiSchStatus_CXiSchStatus_build_message

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSchStatus_PutMessage(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CXiSchStatus_PutMessage((struct o_1018c810_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
