/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ba9c0 */
#define XI_TYPED
#include "XiEvent_CodeRequestEventMapNumber_100ba9c0.h"
#include "XiEvent_setwork_100af310.h"
#include "enQueSet_100ddd20.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
void XiEvent_CodeRequestEventMapNumber(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100ba9e2;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100ba9e5;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100ba9e8;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100ba9ff;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100baa09;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100baa12;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100baa26;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100baa3b;
        default:
            break;
    }
    t1 = ((uint32_t)self & 0xffff0000u) | ((struct o_100b63a0_0 *)self)->f_256;
    t2 = ((struct o_100b63a0_0 *)self)->f_20->a_1[(uint16_t)t1];
    if (t2 == 0)
    {
        eax = t2;
        ecx = t1;
        edx = (uintptr_t)((struct o_100b63a0_0 *)self)->f_20;
        goto L_100baa26;
    }
    eax = t2;
    ecx = t1;
    edx = (uintptr_t)((struct o_100b63a0_0 *)self)->f_20;
E_100ba9e2:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_100baa09;
    }
    eax = (uint32_t)eax - 1u;
E_100ba9e5:;
    if (eax == 1u)
    {
    E_100ba9e8:;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = self;
            ((XI_AT(-20) XiEvent_setwork(2u, g_10485a28, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        ((struct o_100b63a0_0 *)self)->f_256 = (uint16_t)((uint16_t)(((struct o_100b63a0_0 *)self)->f_256 + 4u));
    }
L_100ba9ff:;
E_100ba9ff:;
    ((struct o_100b63a0_0 *)self)->f_25a = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_100baa09:;
E_100baa09:;
    if (g_104804c0 != 0u)
    {
        goto L_100ba9ff;
    }
E_100baa12:;
    ((struct o_100b63a0_0 *)self)->f_25a = (uint8_t)1u;
    ((struct o_100b63a0_0 *)self)->f_256 = (uint16_t)((uint16_t)((uint32_t)ecx + 2u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_100baa26:;
E_100baa26:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t3 = ((uint32_t)gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, reg_ebp, (uintptr_t)((void *)(*out_ecx)), reg_edi, (*out_edx), (*out_edx), 0xebu, &pnx_callee_eax, out_ecx, out_edx, 0xebu, 0u, 0u));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 == 0u)
    {
        goto L_100ba9ff;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
E_100baa3b:;
    *out_eax = eax;
    t6 = enQueSet((struct o_100ddd20_0 *)eax, 4u, 0u, out_edx);
    ((struct o_100b63a0_0 *)self)->f_256 = (uint16_t)((uint16_t)(((struct o_100b63a0_0 *)self)->f_256 + 2u));
    g_104804c0 = (uint8_t)1u;
    ((struct o_100b63a0_0 *)self)->f_25a = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
}

#undef gcZoneSendQueSearch
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeRequestEventMapNumber(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) XiEvent_CodeRequestEventMapNumber(((a0) == 0x100ba9e2u ? 1u : (a0) == 0x100ba9e5u ? 2u : (a0) == 0x100ba9e8u ? 3u : (a0) == 0x100ba9ffu ? 4u : (a0) == 0x100baa09u ? 5u : (a0) == 0x100baa12u ? 6u : (a0) == 0x100baa26u ? 7u : (a0) == 0x100baa3bu ? 8u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
