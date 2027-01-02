/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b4390 */
#define XI_TYPED
#include "XiEvent_CodeLOADSCHEDULER_100b4390.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_fn_100b4350_100b4350.h"
#include "XiEvent_getwork_100af4b0.h"
#include "YmScheduler_LoadAndExecute_10062e20.h"

void XiEvent_CodeLOADSCHEDULER(struct o_100afcf0_0 *self, uint32_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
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
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    l_24.f_0 = (uintptr_t)(&l_14);
    l_28.f_0 = (uintptr_t)(&l_8);
    l_2c.f_0 = 3u;
    *out_edx = in_edx;
    t1 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 3u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    l_2c.f_0 = t1;
    t3 = (uint32_t)(XI_AT(-48) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t1, (struct o_10005a40_v6732 *)(&l_8), (struct o_100af180_3 *)(&l_14), t2, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t3) != 1u)
    {
        ebp = in_ebp;
    }
    else
    {
        l_24.f_0 = (uintptr_t)(&l_10);
        l_28.f_0 = (uintptr_t)(&l_4);
        l_2c.f_0 = 7u;
        *out_edx = (uintptr_t)(&l_10);
        t4 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 7u, &pnx_callee_eax), pnx_callee_eax);
        t5 = (*out_edx);
        l_2c.f_0 = t4;
        t6 = (uint32_t)(XI_AT(-48) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t4, &l_4, (struct o_100af180_3 *)(&l_10), t5, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        if (((uint8_t)t6) != 1u)
        {
            ebp = in_ebp;
        }
        else
        {
            if (g_10480af0.a_0[(uint16_t)l_14] == 0)
            {
                ebp = in_ebp;
            }
            else
            {
                ebx = g_10480af0.a_0[(uint16_t)l_14];
                if (g_10480af0.a_0[(uint16_t)l_10] == 0)
                {
                    ebp = in_ebp;
                }
                else
                {
                    edi = g_10480af0.a_0[(uint16_t)l_10];
                    t7 = ((struct o_10077950_v12 *)ebx)->f_74;
                    l_10 = t7;
                    t8 = ((struct o_10077950_v12 *)edi)->f_74;
                    l_10 = t8;
                    if (((struct o_10077950_v12 *)ebx)->f_78 != l_8.f_0)
                    {
                        ebp = in_ebp;
                    }
                    else
                    {
                        ecx = ((struct o_10077950_v12 *)edi)->f_78;
                        if (ecx != l_4.f_0)
                        {
                            ebp = in_ebp;
                        }
                        else
                        {
                            if (!(((uint32_t)((struct o_10077950_v12 *)ebx)->f_120_4 >> 9u) & 1u))
                            {
                                ebp = in_ebp;
                            }
                            else
                            {
                                edx = (uint32_t)((struct o_10077950_v12 *)ebx)->f_120_4 >> 9u;
                                if (!(((uint32_t)((struct o_10077950_v12 *)edi)->f_120_4 >> 9u) & 1u))
                                {
                                    ebp = in_ebp;
                                }
                                else
                                {
                                    l_24.f_0 = in_ebp;
                                    l_28.f_0 = 0xbu;
                                    *out_edx = edx;
                                    t9 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 0xbu, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
                                    t10 = (*out_edx);
                                    t11 = ((struct o_10077950_v12 *)edi)->f_a0;
                                    l_4.f_0 = t11;
                                    l_28.f_0 = 1u;
                                    *out_edx = t10;
                                    t12 = ((struct o_10077950_v12 *)ebx)->f_a0;
                                    {
                                        pnx_callee_eax = (uint32_t)(*out_eax);
                                        *out_ecx = (uintptr_t)self;
                                        t13 = ((XI_AT(-44) XiEvent_getwork(1u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                                    }
                                    t14 = (*out_edx);
                                    if (arg1 != 0x77f0u)
                                    {
                                        eax = arg1;
                                        edx = t14;
                                        ebx = t12;
                                        ebp = t9;
                                        edi = t13;
                                    }
                                    else
                                    {
                                        edx = t14;
                                        ebx = t12;
                                        ebp = t9;
                                        edi = t13;
                                        l_28.f_0 = edi;
                                        *out_edx = edx;
                                        {
                                            pnx_callee_eax = (uint32_t)(*out_eax);
                                            t15 = (XiEvent_fn_100b4350(edi, &pnx_callee_eax), pnx_callee_eax);
                                        }
                                        t16 = (*out_edx);
                                        eax = t15;
                                        edx = t16;
                                        edi = t15;
                                    }
                                    l_28.f_0 = 0xfu;
                                    *out_eax = eax;
                                    {
                                        pnx_callee_eax = (*out_eax);
                                        *out_ecx = (uintptr_t)self;
                                        t17 = ((XI_AT(-44) XiEvent_getwork(0xfu, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                                    }
                                    t18 = (*out_ecx);
                                    l_28.f_0 = t17;
                                    t19 = l_4.f_0;
                                    l_2c.f_0 = t19;
                                    l_30.f_0 = ebx;
                                    l_34.f_0 = ebp;
                                    l_38.f_0 = (uint32_t)(arg1 + (uint32_t)edi);
                                    (XI_AT(-60) YmScheduler_LoadAndExecute(t19, t17, arg1 + (uint32_t)edi, ebp, ebx, (*out_ebp), reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, &pnx_callee_eax, out_edx));
                                    ebp = l_24.f_0;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0x11u));
    *out_ebp = ebp;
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
#undef l_30
#undef l_34
#undef l_38
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeLOADSCHEDULER(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) XiEvent_CodeLOADSCHEDULER((struct o_100afcf0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
