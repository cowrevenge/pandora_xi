/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b88e0 */
#define XI_TYPED
#include "XiEvent_CodeTurnTowardEntity_100b88e0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_lookatone_100b8810.h"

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
void XiEvent_CodeTurnTowardEntity(struct o_100afee0_0 *self, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    struct o_10010020_4 l_c;
    uintptr_t l_8;
    struct x_YmMcb l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t *edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_esi;
    t1 = self->f_20->a_1[self->f_256];
    if (t1 == 0)
    {
        edx = t1;
        goto L_100b89d1;
    }
    eax = t1;
    edx = t1;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_100b899f;
    }
    eax = (uint32_t)eax - 1u;
    if (((uint32_t)eax) != 1u)
    {
        goto L_100b89f6;
    }
    l_10 = in_edi;
    l_14 = (uintptr_t)(&l_8);
    l_18.f_0 = (uintptr_t)(&l_4);
    l_1c.f_0 = 2u;
    *out_edx = edx;
    t2 = (XiEvent_XiEvent_get_operand_value((uintptr_t)self, 2u, &pnx_callee_eax), pnx_callee_eax);
    t3 = (*out_edx);
    l_1c.f_0 = t2;
    t4 = ((uint32_t)XiEvent_GetActorIndex(-32, 0x0u, (uintptr_t)self, t2, (uintptr_t)(&l_4), (uintptr_t)(&l_8), t3, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t4) == 1u)
    {
        if (g_10480af0.a_0[(uint16_t)l_8] != 0)
        {
            eax = g_10480af0.a_0[(uint16_t)l_8];
            edi = &g_10480af0.a_0[(uint16_t)l_8];
            if (((uint32_t)((struct o_10077cf0_v12 *)eax)->f_120_4 >> 9u) & 1u)
            {
                l_14 = 6u;
                t5 = ((uint32_t)((struct o_10077cf0_v12 *)eax)->f_12c & 0xffff00ffu) | (((((((uint32_t)((struct o_10077cf0_v12 *)eax)->f_12c >> 8u) & 0xfeu) << 8u) >> 8u) | 2u) << 8u);
                ((struct o_10077cf0_v12 *)eax)->f_12c = t5;
                *out_eax = eax;
                *out_edx = t5;
                {
                    pnx_callee_eax = (*out_eax);
                    reg_ecx = (uintptr_t)self;
                    t6 = ((XI_AT(-24) XiEvent_getwork(6u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
                }
                t7 = (*out_edx);
                l_14 = 8u;
                ((struct o_10077cf0_v12 *)edi[0])->f_14a = (uint16_t)((uint16_t)t6);
                {
                    pnx_callee_eax = (*out_eax);
                    reg_ecx = (uintptr_t)self;
                    t8 = ((XI_AT(-24) XiEvent_getwork(8u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
                }
                ((struct o_10077cf0_v12 *)edi[0])->f_14c = (uint16_t)((uint16_t)t8);
            }
        }
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0xau));
    *out_esi = l_c.f_0;
    *out_edi = l_10;
    return;
L_100b899f:;
    l_10 = 0xau;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        reg_ecx = (uintptr_t)self;
        t9 = ((XI_AT(-20) XiEvent_getwork(0xau, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t10 = (*out_edx);
    l_10 = t9;
    l_14 = 6u;
    *out_edx = t10;
    t11 = (XiEvent_XiEvent_get_operand_value((uintptr_t)self, 6u, &pnx_callee_eax), pnx_callee_eax);
    t12 = (*out_edx);
    l_14 = t11;
    l_18.f_0 = 2u;
    *out_edx = t12;
    t13 = (XiEvent_XiEvent_get_operand_value((uintptr_t)self, 2u, &pnx_callee_eax), pnx_callee_eax);
    t14 = (*out_edx);
    l_18.f_0 = t13;
    (XI_AT(-28) XiEvent_lookatone((struct x_CTkMyRoom2 *)self, t13, l_14, l_10, (*out_esi)));
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0xcu));
    return;
L_100b89d1:;
    l_10 = 6u;
    l_14 = 6u;
    *out_edx = edx;
    t15 = (XiEvent_XiEvent_get_operand_value((uintptr_t)self, 6u, &pnx_callee_eax), pnx_callee_eax);
    t16 = (*out_edx);
    l_14 = t15;
    l_18.f_0 = 2u;
    *out_edx = t16;
    t17 = (XiEvent_XiEvent_get_operand_value((uintptr_t)self, 2u, &pnx_callee_eax), pnx_callee_eax);
    t18 = (*out_edx);
    l_18.f_0 = t17;
    (XI_AT(-28) XiEvent_lookatone((struct x_CTkMyRoom2 *)self, t17, l_14, 6u, (*out_esi)));
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0xau));
L_100b89f6:;
    return;
}

#undef XiEvent_XiEvent_get_operand_value
#undef XiEvent_GetActorIndex
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeTurnTowardEntity(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) XiEvent_CodeTurnTowardEntity((struct o_100afee0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
