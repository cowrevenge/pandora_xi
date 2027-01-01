/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b8810 */
#define XI_TYPED
#include "XiEvent_lookatone_100b8810.h"

/* not converted yet: XiEvent_GetActorIndex */
#ifdef XI_JUDGE32
#include "XiEvent_GetActorIndex_100afb00.h"
#ifdef XI_STACK
#define XiEvent_GetActorIndex(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(XiEvent_GetActorIndex)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define XiEvent_GetActorIndex(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(XiEvent_GetActorIndex)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t XiEvent_GetActorIndex(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_GetActorIndex(sp, ...) (XiEvent_GetActorIndex)(__VA_ARGS__)
#endif
void XiEvent_lookatone(struct x_CTkMyRoom2 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_10004eb0_0 *)(uintptr_t)(xi_my + (4)))
#define a_8 (*(struct o_10004eb0_0 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct x_YmMcb l_8;
    struct o_10010020_4 l_4;
    struct o_10004eb0_0 a_4;
    struct o_10004eb0_0 a_8;
    a_4.f_0 = (uint32_t)arg1;
    a_8.f_0 = (uint32_t)arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    l_c.f_0 = in_esi;
    l_10.f_0 = (uintptr_t)(&a_4);
    l_14.f_0 = (uintptr_t)(&l_8);
    l_18.f_0 = arg1;
    t1 = ((uint32_t)XiEvent_GetActorIndex(-28, 0x0u, (uintptr_t)self, arg1, (uintptr_t)(&l_8), (uintptr_t)(&a_4), arg1, reg_esi, &pnx_callee_eax, &reg_ecx, &reg_edx, &pnx_callee_esi));
    if (((uint8_t)t1) == 1u)
    {
        l_10.f_0 = (uintptr_t)(&a_8);
        l_14.f_0 = (uintptr_t)(&l_8);
        l_18.f_0 = arg2;
        t2 = ((uint32_t)XiEvent_GetActorIndex(-28, 0x0u, (uintptr_t)self, arg2, (uintptr_t)(&l_8), (uintptr_t)(&a_8), arg2, reg_esi, &pnx_callee_eax, &reg_ecx, &reg_edx, &pnx_callee_esi));
        if (((uint8_t)t2) == 1u)
        {
            if (g_10480af0.a_0[(uint16_t)arg1] != 0)
            {
                eax = g_10480af0.a_0[(uint16_t)arg1];
                if (g_10480af0.a_0[(uint16_t)arg2] != 0)
                {
                    ecx = g_10480af0.a_0[(uint16_t)arg2];
                    if (((uint32_t)((struct o_10077cf0_v12 *)eax)->f_120_4 >> 9u) & 1u)
                    {
                        if (((uint32_t)((struct o_10077cf0_v12 *)ecx)->f_120_4 >> 9u) & 1u)
                        {
                            t3 = ((struct o_10077cf0_v12 *)ecx)->f_78;
                            l_4.f_0 = t3;
                            t4 = ((uint32_t)((struct o_10077cf0_v12 *)eax)->f_12c & 0xffff00ffu) | (((((((uint32_t)((struct o_10077cf0_v12 *)eax)->f_12c >> 8u) & 0xfdu) << 8u) >> 8u) | 1u) << 8u);
                            t5 = ((struct o_10077cf0_v12 *)ecx)->f_74;
                            ((struct o_10077cf0_v12 *)eax)->f_12c = t4;
                            ((struct o_10077cf0_v12 *)g_10480af0.a_0[(uint16_t)arg1])->f_148 = (uint16_t)((uint16_t)arg3);
                            ((struct o_10077cf0_v12 *)g_10480af0.a_0[(uint16_t)arg1])->f_146 = (uint16_t)((uint16_t)t5);
                        }
                    }
                }
            }
        }
    }
    return;
}

#undef XiEvent_GetActorIndex
#undef a_4
#undef a_8
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_lookatone(a0, a1, a2, a3, a4, a5) (XI_SP(a5) XiEvent_lookatone((struct x_CTkMyRoom2 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4)))
