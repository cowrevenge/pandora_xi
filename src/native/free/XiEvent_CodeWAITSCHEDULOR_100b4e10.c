/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b4e10 */
#define XI_TYPED
#include "XiEvent_CodeWAITSCHEDULOR_100b4e10.h"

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
#ifdef XI_STACK
#define XiEvent_GetActorIndex(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(XiEvent_GetActorIndex)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define XiEvent_GetActorIndex(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(XiEvent_GetActorIndex)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t XiEvent_GetActorIndex(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_GetActorIndex(sp, ...) (XiEvent_GetActorIndex)(__VA_ARGS__)
#endif
uint32_t XiEvent_CodeWAITSCHEDULOR(struct o_100b0380_0 *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    struct x_YmMcb l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_1c.f_0 = (uintptr_t)(&l_c);
    l_20.f_0 = (uintptr_t)(&l_8);
    l_24.f_0 = 1u;
    *out_eax = (uintptr_t)(&l_c);
    *out_edx = in_edx;
    t1 = (XiEvent_XiEvent_get_operand_value((uintptr_t)self, 1u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    l_24.f_0 = t1;
    t3 = ((uint32_t)XiEvent_GetActorIndex(-40, 0x0u, (uintptr_t)self, t1, (uintptr_t)(&l_8), (uintptr_t)(&l_c), t2, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t3) != 1u)
    {
        eax = t3;
        goto L_100b4ef2;
    }
    l_1c.f_0 = (uintptr_t)(&l_8);
    l_20.f_0 = (uintptr_t)(&l_4);
    l_24.f_0 = 5u;
    *out_eax = (uintptr_t)(&l_4);
    *out_edx = (uintptr_t)(&l_8);
    t4 = (XiEvent_XiEvent_get_operand_value((uintptr_t)self, 5u, &pnx_callee_eax), pnx_callee_eax);
    t5 = (*out_edx);
    l_24.f_0 = t4;
    t6 = ((uint32_t)XiEvent_GetActorIndex(-40, 0x0u, (uintptr_t)self, t4, (uintptr_t)(&l_4), (uintptr_t)(&l_8), t5, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t6) != 1u)
    {
        eax = t6;
        goto L_100b4ef2;
    }
    eax = t6;
    if (g_10480af0.a_0[(uint16_t)l_c] == 0)
    {
        goto L_100b4ef2;
    }
    ebp = g_10480af0.a_0[(uint16_t)l_c];
    if (g_10480af0.a_0[(uint16_t)l_8] == 0)
    {
        goto L_100b4ef2;
    }
    edx = (uint16_t)l_8;
    edi = g_10480af0.a_0[(uint16_t)l_8];
    if (!(((uint32_t)((struct o_10077cf0_v12 *)ebp)->f_120_4 >> 9u) & 1u))
    {
        eax = (uint32_t)((struct o_10077cf0_v12 *)ebp)->f_120_4 >> 9u;
        goto L_100b4ef2;
    }
    eax = (uint32_t)((struct o_10077cf0_v12 *)ebp)->f_120_4 >> 9u;
    if (!(((uint32_t)((struct o_10077cf0_v12 *)edi)->f_120_4 >> 9u) & 1u))
    {
        goto L_100b4ef2;
    }
    l_1c.f_0 = 9u;
    *out_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    t7 = (XiEvent_XiEvent_get_operand_value((uintptr_t)self, 9u, &pnx_callee_eax), pnx_callee_eax);
    t8 = (uint32_t)(*out_edx);
    t9 = ((struct o_10077cf0_v12 *)edi)->f_a0;
    l_1c.f_0 = t9;
    l_20.f_0 = t7;
    if (((uint8_t)arg2) == 0u)
    {
        eax = t7;
        ecx = ((struct o_10077cf0_v12 *)ebp)->f_a0;
        edx = ((struct o_100983a0_v17 *)((struct o_10077cf0_v12 *)ebp)->f_a0)->f_0;
        loc_1c = t9;
        loc_20 = t7;
        *out_eax = eax;
        t11 = XI_CALL_AT(-24, (uintptr_t)((struct o_10021680_v44 *)edx)->f_2a0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)loc_20, (uintptr_t)loc_1c);
        eax = t11;
    }
    else
    {
        eax = t7;
        ecx = ((struct o_10077cf0_v12 *)ebp)->f_a0;
        edx = ((struct o_100983a0_v17 *)((struct o_10077cf0_v12 *)ebp)->f_a0)->f_0;
        loc_1c = t9;
        loc_20 = t7;
        *out_eax = eax;
        t10 = XI_CALL_AT(-24, (uintptr_t)((struct o_10021680_v44 *)edx)->f_2ac, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)loc_20, (uintptr_t)loc_1c);
        eax = t10;
    }
    if (((uint8_t)eax) != 0u)
    {
        self->f_25a = (uint8_t)1u;
    }
    if (self->f_25a == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_25a;
        goto L_100b4ef2;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_25a;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_ebp = l_10.f_0;
    return ((uint32_t)eax) & 0xffffff00u;
L_100b4ef2:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0xdu));
    self->f_25a = (uint8_t)((uint8_t)arg1);
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
}

#undef XiEvent_XiEvent_get_operand_value
#undef XiEvent_GetActorIndex
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeWAITSCHEDULOR(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) XiEvent_CodeWAITSCHEDULOR((struct o_100b0380_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
