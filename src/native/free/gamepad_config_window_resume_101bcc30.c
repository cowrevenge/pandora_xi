/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bcc30 */
#define XI_TYPED
#include "gamepad_config_window_resume_101bcc30.h"
#include "free_beginthreadex_10315c7c_10315c7c.h"

uint32_t gamepad_config_window_resume(uint32_t pnx_entry, struct o_101bcc30_1 *self, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fs_base, struct o_101bcc30_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101bcc40;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101bcc44;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101bcc4b;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101bcc5e;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101bcc65;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101bcc78;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101bcc83;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101bcc8a;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101bcc91;
        default:
            break;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-4, (uintptr_t)g_10329324, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0u, (uintptr_t)(&g_1037ca70));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_101bcc40:;
    if (eax == 0)
    {
        goto L_101bcc4b;
    }
E_101bcc44:;
    *out_esi = in_esi;
    return 1u;
L_101bcc4b:;
E_101bcc4b:;
    t4 = self->f_c;
    self->f_4 = (uint8_t)1u;
    self->f_8 = 0u;
    if (t4 == 0xffffffffu)
    {
        eax = t4;
        goto L_101bcc65;
    }
E_101bcc5e:;
    *out_esi = in_esi;
    return 1u;
L_101bcc65:;
E_101bcc65:;
    *out_eax = (uint32_t)eax;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t5 = (uint32_t)(XI_AT(-32) free_beginthreadex_10315c7c(0u, (void *)ecx, (uintptr_t)self, 4u, 0u, 0u, 0u, (uint32_t)(uintptr_t)c_101bcca0, reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), in_fs_base, reg_edi, (struct o_102b6de0_v4 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (uint32_t)(*out_ecx);
    t7 = (uint32_t)(*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_101bcc78:;
    self->f_c = (uint32_t)eax;
    if (((uint32_t)eax) != 0xffffffffu)
    {
        goto L_101bcc8a;
    }
E_101bcc83:;
    *out_esi = in_esi;
    return 1u;
L_101bcc8a:;
E_101bcc8a:;
    XI_CALL_AT(-4, (uintptr_t)g_103290fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((uint32_t)eax));
E_101bcc91:;
    *out_esi = in_esi;
    return 0u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define gamepad_config_window_resume(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a9) gamepad_config_window_resume(((a0) == 0x101bcc40u ? 1u : (a0) == 0x101bcc44u ? 2u : (a0) == 0x101bcc4bu ? 3u : (a0) == 0x101bcc5eu ? 4u : (a0) == 0x101bcc65u ? 5u : (a0) == 0x101bcc78u ? 6u : (a0) == 0x101bcc83u ? 7u : (a0) == 0x101bcc8au ? 8u : (a0) == 0x101bcc91u ? 9u : 0u), (struct o_101bcc30_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_101bcc30_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
