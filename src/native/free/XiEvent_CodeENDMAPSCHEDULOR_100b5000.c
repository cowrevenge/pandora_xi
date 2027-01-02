/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b5000 */
#define XI_TYPED
#include "XiEvent_CodeENDMAPSCHEDULOR_100b5000.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"

void XiEvent_CodeENDMAPSCHEDULOR(struct o_100afcf0_0 *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t10;
    struct o_1009dd20_v209 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    l_24.f_0 = (uintptr_t)(&l_14);
    l_28.f_0 = (uintptr_t)(&l_8);
    l_2c.f_0 = 1u;
    *out_eax = (uintptr_t)(&l_14);
    *out_edx = in_edx;
    t1 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 1u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    l_2c.f_0 = t1;
    t3 = (uint32_t)(XI_AT(-48) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t1, (struct o_10005a40_v6732 *)(&l_8), (struct o_100af180_3 *)(&l_14), t2, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t3) == 1u)
    {
        l_24.f_0 = (uintptr_t)(&l_10);
        l_28.f_0 = (uintptr_t)(&l_4);
        l_2c.f_0 = 5u;
        *out_eax = (uintptr_t)(&l_4);
        *out_edx = (uintptr_t)(&l_10);
        t4 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 5u, &pnx_callee_eax), pnx_callee_eax);
        t5 = (*out_edx);
        l_2c.f_0 = t4;
        t6 = (uint32_t)(XI_AT(-48) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t4, (struct o_10005a40_v6732 *)(&l_4), (struct o_100af180_3 *)(&l_10), t5, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi));
        if (((uint8_t)t6) == 1u)
        {
            if (g_10480af0.a_0[(uint16_t)l_14] != 0)
            {
                ecx = g_10480af0.a_0[(uint16_t)l_14];
                if (g_10480af0.a_0[(uint16_t)l_10] != 0)
                {
                    eax = g_10480af0.a_0[(uint16_t)l_10];
                    t7 = ((struct o_10077950_v12 *)ecx)->f_74;
                    l_10 = t7;
                    t8 = ((struct o_10077950_v12 *)eax)->f_74;
                    l_10 = t8;
                    if (((struct o_10077950_v12 *)ecx)->f_78 == l_8.f_0)
                    {
                        edi = ((struct o_10077950_v12 *)eax)->f_78;
                        if (edi == l_4.f_0)
                        {
                            if (((uint32_t)((struct o_10077950_v12 *)ecx)->f_120_4 >> 9u) & 1u)
                            {
                                if (((uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 9u) & 1u)
                                {
                                    edx = (uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 9u;
                                    t9 = ((struct o_10077950_v12 *)eax)->f_a0;
                                    l_24.f_0 = t9;
                                    t10 = ((struct o_10077950_v12 *)ecx)->f_a0;
                                    l_28.f_0 = t10;
                                    l_2c.f_0 = 9u;
                                    *out_eax = t9;
                                    *out_edx = edx;
                                    t11 = ((struct o_1003d9a0_v19 *)g_1065cb04)->f_0;
                                    t12 = g_1065cb04;
                                    t13 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 9u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
                                    t14 = (uint32_t)(*out_edx);
                                    l_2c.f_0 = t13;
                                    XI_CALL_AT(-32, (uintptr_t)t11->a_0[0].f_1c_4, 0x12u, (uintptr_t)0u, (uintptr_t)t12, (uintptr_t)0u, 3u, (uintptr_t)t13, (uintptr_t)l_28.f_0, (uintptr_t)l_24.f_0);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0xdu));
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeENDMAPSCHEDULOR(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) XiEvent_CodeENDMAPSCHEDULOR((struct o_100afcf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
