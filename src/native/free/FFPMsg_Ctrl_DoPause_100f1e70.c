/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f1e70 */
#define XI_TYPED
#include "FFPMsg_Ctrl_DoPause_100f1e70.h"
#include "FFMsg_MsgOperation_Clear_100f2a70.h"
#include "FFMsg_MsgOperation_IsAbortable_100f2c40.h"
#include "pol_viewer_api_slot_480_1031044e.h"

/* not converted yet: FFMsg_MsgOperation_AbortStep */
#ifdef XI_JUDGE32
#include "FFMsg_MsgOperation_AbortStep_100f2b80.h"
#ifdef XI_STACK
#define FFMsg_MsgOperation_AbortStep(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) (FFMsg_MsgOperation_AbortStep)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#else
#define FFMsg_MsgOperation_AbortStep(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) (FFMsg_MsgOperation_AbortStep)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#endif
#else
extern void FFMsg_MsgOperation_AbortStep(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FFMsg_MsgOperation_AbortStep(sp, ...) (FFMsg_MsgOperation_AbortStep)(__VA_ARGS__)
#endif
uintptr_t FFPMsg_Ctrl_DoPause(uint32_t pnx_entry, struct o_100f1e70_1 *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_100f1e70_1 *machine_edi, struct o_100f1e70_7 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    struct o_100f1ba0_v23 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f1e70_10 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_4;
            *out_edi = l_4;
            goto E_100f1e7a;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f1e70_10 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_4;
            *out_edi = l_4;
            goto E_100f1e8a;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f1e70_10 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_4;
            *out_edi = l_4;
            goto E_100f1e8f;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f1e70_10 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_4;
            *out_edi = l_4;
            goto E_100f1e99;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f1e70_10 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_4;
            *out_edi = l_4;
            goto E_100f1e9e;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f1e70_10 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_esi = l_8.f_0;
            in_edi = l_4;
            *out_edi = l_4;
            *out_esi = l_8.f_0;
            goto E_100f1ea6;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f1e70_10 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_esi = l_8.f_0;
            in_edi = l_4;
            *out_edi = l_4;
            *out_esi = l_8.f_0;
            goto E_100f1eab;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f1e70_10 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_esi = l_8.f_0;
            in_edi = l_4;
            *out_edi = l_4;
            *out_esi = l_8.f_0;
            goto E_100f1eb5;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f1e70_10 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_esi = l_8.f_0;
            in_edi = l_4;
            *out_edi = l_4;
            *out_esi = l_8.f_0;
            goto E_100f1ebc;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f1e70_10 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_esi = l_8.f_0;
            in_edi = l_4;
            *out_edi = l_4;
            *out_esi = l_8.f_0;
            goto E_100f1ec3;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f1e70_10 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_4;
            *out_edi = l_4;
            goto E_100f1ecb;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f1e70_10 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_4;
            *out_edi = l_4;
            goto E_100f1ed0;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f1e70_10 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_4;
            *out_edi = l_4;
            goto E_100f1ed5;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f1e70_10 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_4;
            *out_edi = l_4;
            goto E_100f1eda;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f1e70_10 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_4;
            *out_edi = l_4;
            goto E_100f1ede;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f1e70_10 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_4;
            *out_edi = l_4;
            goto E_100f1ee5;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f1e70_10 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_4;
            *out_edi = l_4;
            goto E_100f1eed;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f1e70_10 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_4;
            *out_edi = l_4;
            goto E_100f1ef4;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = pol_viewer_api_slot_480((void *)((struct o_100f1e70_10 *)(*out_ecx)), (*out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_100f1e7a:;
    t3 = self->f_20;
    self->f_4 = (uint16_t)0u;
    if (t3 != 0)
    {
        ecx = (uintptr_t)t3;
    E_100f1e8a:;
        if (self->f_28 != ecx)
        {
        E_100f1e8f:;
            if (((struct o_100f1b20_v37 *)ecx)->f_1058 != 0u)
            {
            E_100f1e99:;
                *out_eax = (uintptr_t)((uintptr_t *)eax);
                {
                    pnx_callee_eax = (uintptr_t)((uintptr_t *)(*out_eax));
                    t4 = ((XI_AT(-8) FFMsg_MsgOperation_Clear(0u, (struct o_100f2a70_1 *)((struct o_100f1e70_v101 *)ecx), reg_ebx, edx, (*out_esi), (struct o_100f2a70_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                }
                t5 = (*out_edx);
                eax = t4;
                edx = t5;
            }
        }
    }
E_100f1e9e:;
    if (self->f_1c == 0)
    {
        goto L_100f1ec3;
    }
    esi = (uintptr_t)self->f_1c;
L_100f1ea6:;
E_100f1ea6:;
    if (self->f_28 != esi)
    {
    E_100f1eab:;
        if (((struct o_100f1b20_v37 *)esi)->f_1058 != 0u)
        {
        E_100f1eb5:;
            *out_eax = (uintptr_t)((uintptr_t *)eax);
            {
                pnx_callee_eax = (uintptr_t)((uintptr_t *)(*out_eax));
                t6 = ((XI_AT(-12) FFMsg_MsgOperation_Clear(0u, (struct o_100f2a70_1 *)((struct o_100f1e70_v101 *)esi), reg_ebx, edx, (*out_esi), (struct o_100f2a70_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t7 = (*out_edx);
            eax = t6;
            edx = t7;
        }
    }
E_100f1ebc:;
    if (((struct o_100f1e70_v133 *)esi)->f_4 != 0)
    {
        esi = (uintptr_t)((struct o_100f1e70_v133 *)esi)->f_4;
        goto L_100f1ea6;
    }
L_100f1ec3:;
E_100f1ec3:;
    if (self->f_28 != 0)
    {
        ecx = self->f_28;
    E_100f1ecb:;
        if (ecx != (uintptr_t)self->f_20)
        {
        E_100f1ed0:;
            if (ecx != self->f_24)
            {
            E_100f1ed5:;
                *out_edx = edx;
                t8 = (XI_AT(-8) FFMsg_MsgOperation_IsAbortable((struct o_100f2c40_0 *)((struct o_100f1e70_v138 *)ecx), eax, &pnx_callee_eax));
                t9 = (*out_edx);
                eax = t8;
                edx = t9;
            E_100f1eda:;
                if (((uint8_t)eax) != 0u)
                {
                E_100f1ede:;
                    if (self->f_6 == 0u)
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | self->f_6;
                    }
                    else
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | self->f_6;
                    E_100f1ee5:;
                        *out_eax = (uintptr_t)((uintptr_t *)eax);
                        {
                            pnx_callee_eax = (uintptr_t)((uintptr_t *)(*out_eax));
                            t10 = (FFMsg_MsgOperation_AbortStep(-8, 0x0u, self->f_28, reg_ebx, (*out_edi), edx, (*out_esi), reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
                        }
                        eax = t10;
                    E_100f1eed:;
                        self->f_28 = 0u;
                    }
                }
            }
        }
    }
E_100f1ef4:;
    self->f_7 = (uint8_t)0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef FFMsg_MsgOperation_AbortStep
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFPMsg_Ctrl_DoPause(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) FFPMsg_Ctrl_DoPause(((a0) == 0x100f1e7au ? 1u : (a0) == 0x100f1e8au ? 2u : (a0) == 0x100f1e8fu ? 3u : (a0) == 0x100f1e99u ? 4u : (a0) == 0x100f1e9eu ? 5u : (a0) == 0x100f1ea6u ? 6u : (a0) == 0x100f1eabu ? 7u : (a0) == 0x100f1eb5u ? 8u : (a0) == 0x100f1ebcu ? 9u : (a0) == 0x100f1ec3u ? 10u : (a0) == 0x100f1ecbu ? 11u : (a0) == 0x100f1ed0u ? 12u : (a0) == 0x100f1ed5u ? 13u : (a0) == 0x100f1edau ? 14u : (a0) == 0x100f1edeu ? 15u : (a0) == 0x100f1ee5u ? 16u : (a0) == 0x100f1eedu ? 17u : (a0) == 0x100f1ef4u ? 18u : 0u), (struct o_100f1e70_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_100f1e70_1 *)(uintptr_t)(a6), (struct o_100f1e70_7 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
