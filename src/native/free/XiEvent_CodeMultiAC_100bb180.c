/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bb180 */
#define XI_TYPED
#include "XiEvent_CodeMultiAC_100bb180.h"
#include "ReqChrData_100aec70.h"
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
#ifdef XI_STACK
#define XiEvent_GetActorIndex(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(XiEvent_GetActorIndex)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define XiEvent_GetActorIndex(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(XiEvent_GetActorIndex)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t XiEvent_GetActorIndex(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_GetActorIndex(sp, ...) (XiEvent_GetActorIndex)(__VA_ARGS__)
#endif
void XiEvent_CodeMultiAC(struct o_100b10f0_0 *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    uintptr_t l_8;
    struct x_YmMcb l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    t1 = self->f_20->a_1[self->f_256];
    if (t1 > 4u)
    {
        ecx = 0u;
        goto L_100bb314;
    }
    eax = t1;
    edx = (uintptr_t)self->f_20;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_100bb1ae;
        case 1:
            goto L_100bb1ee;
        case 2:
            ;
        case 3:
            goto L_100bb22e;
        case 4:
            goto L_100bb2c0;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_100bb1ae:;
    if (g_10480af0.a_0[self->f_2_2] != 0)
    {
        eax = self->f_2_2;
        l_18.f_0 = 2u;
        *out_eax = (uint32_t)eax;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_ecx = (uintptr_t)self;
            t16 = ((XI_AT(-28) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        ((struct o_10077cf0_v12 *)g_10480af0.a_0[self->f_2_2])->f_16c = t16;
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 4u));
    *out_esi = in_esi;
    return;
L_100bb1ee:;
    if (g_10480af0.a_0[self->f_2_2] != 0)
    {
        eax = self->f_2_2;
        l_18.f_0 = 2u;
        *out_eax = (uint32_t)eax;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_ecx = (uintptr_t)self;
            t15 = ((XI_AT(-28) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        ((struct o_10077cf0_v12 *)g_10480af0.a_0[self->f_2_2])->f_174 = t15;
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 4u));
    *out_esi = in_esi;
    return;
L_100bb22e:;
    l_18.f_0 = (uintptr_t)(&l_8);
    l_1c.f_0 = (uintptr_t)(&l_4);
    l_20.f_0 = 2u;
    *out_edx = (uintptr_t)(&l_8);
    t8 = (XiEvent_XiEvent_get_operand_value((uintptr_t)self, 2u, &pnx_callee_eax), pnx_callee_eax);
    t9 = (*out_edx);
    l_20.f_0 = t8;
    t10 = ((uint32_t)XiEvent_GetActorIndex(-36, 0x0u, (uintptr_t)self, t8, (uintptr_t)(&l_4), (uintptr_t)(&l_8), t9, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t10) != 1u)
    {
        goto L_100bb2ad;
    }
    edi = ((uint32_t)eax) == 2u;
    t11 = l_8;
    if (g_10480af0.a_0[(uint16_t)t11] == 0)
    {
        goto L_100bb2ad;
    }
    ecx = g_10480af0.a_0[(uint16_t)t11];
    edx = t11;
    t12 = ((uint32_t)((struct o_10077cf0_v12 *)ecx)->f_138 & 0x7fffffffu) ^ (((uint8_t)((uint32_t)edi)) << 0x1fu);
    ((struct o_10077cf0_v12 *)ecx)->f_138 = t12;
    if (((uint32_t)edi) != 0u)
    {
        goto L_100bb2ad;
    }
    l_18.f_0 = edx;
    *out_esi = (uintptr_t)self;
    {
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        t13 = (uint32_t)ReqChrData(((void *)(*out_ecx)), edx, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    }
    if (((uint8_t)t13) == 1u)
    {
        goto L_100bb2ad;
    }
    self->f_25a = (uint8_t)1u;
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    return;
L_100bb2ad:;
    t14 = l_14.f_0;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 6u));
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = t14;
    return;
L_100bb2c0:;
    l_18.f_0 = (uintptr_t)(&l_8);
    l_1c.f_0 = (uintptr_t)(&l_4);
    l_20.f_0 = 2u;
    *out_edx = (uintptr_t)(&l_8);
    t3 = (XiEvent_XiEvent_get_operand_value((uintptr_t)self, 2u, &pnx_callee_eax), pnx_callee_eax);
    t4 = (*out_edx);
    l_20.f_0 = t3;
    t5 = ((uint32_t)XiEvent_GetActorIndex(-36, 0x0u, (uintptr_t)self, t3, (uintptr_t)(&l_4), (uintptr_t)(&l_8), t4, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    t6 = (*out_edx);
    if (((uint8_t)t5) == 1u)
    {
        edx = t6;
        if (g_10480af0.a_0[(uint16_t)l_8] != 0)
        {
            eax = g_10480af0.a_0[(uint16_t)l_8];
            edi = (uintptr_t)(&g_10480af0.a_0[(uint16_t)l_8]);
            l_18.f_0 = 6u;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                *out_ecx = (uintptr_t)self;
                t7 = ((XI_AT(-28) XiEvent_getwork(6u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            ((struct o_10077cf0_v12 *)((uintptr_t *)edi)[0])->f_13c_4 = (uint32_t)((uint32_t)((struct o_10077cf0_v12 *)((uintptr_t *)edi)[0])->f_13c_4 | ((uint32_t)t7 & 3u));
        }
    }
    ecx = 8u;
L_100bb314:;
    self->f_256 = (uint16_t)((uint16_t)(((uint16_t)((uint32_t)ecx)) + self->f_256));
    *out_esi = in_esi;
    return;
}

#undef XiEvent_XiEvent_get_operand_value
#undef XiEvent_GetActorIndex
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeMultiAC(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a4) XiEvent_CodeMultiAC((struct o_100b10f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
