/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159f20 */
#define XI_TYPED
#include "CTkItemDataMenber_GetKansi_10159f20.h"
#include "XiString_Assign_cstr_1018d430.h"

void CTkItemDataMenber_GetKansi(uint32_t pnx_entry, uintptr_t arg1, uintptr_t *arg2, uintptr_t in_cf, uintptr_t in_ebx, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            cf = (uint32_t)in_cf;
            zf = in_zf;
            goto E_10159f28;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            cf = (uint32_t)in_cf;
            zf = in_zf;
            goto E_10159f3a;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            cf = (uint32_t)in_cf;
            zf = in_zf;
            goto E_10159f3f;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            cf = (uint32_t)in_cf;
            zf = in_zf;
            goto E_10159f44;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            cf = (uint32_t)in_cf;
            zf = in_zf;
            goto E_10159f4b;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            cf = (uint32_t)in_cf;
            zf = in_zf;
            goto E_10159f4e;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            cf = (uint32_t)in_cf;
            zf = in_zf;
            goto E_10159f50;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            cf = (uint32_t)in_cf;
            zf = in_zf;
            goto E_10159f57;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            cf = (uint32_t)in_cf;
            zf = in_zf;
            goto E_10159f67;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            cf = (uint32_t)in_cf;
            zf = in_zf;
            goto E_10159f77;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            cf = (uint32_t)in_cf;
            zf = in_zf;
            goto E_10159f86;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            cf = (uint32_t)in_cf;
            zf = in_zf;
            goto E_10159f95;
        default:
            break;
    }
    if (arg2 == 0)
    {
        goto L_10159f95;
    }
E_10159f28:;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        edx = g_10456a28;
        goto L_10159f4b;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    edx = g_10456a28;
E_10159f3a:;
    if (eax == 2u)
    {
        goto L_10159f44;
    }
E_10159f3f:;
    if (eax != 3u)
    {
        cf = (uint32_t)eax < 3u;
        zf = eax == 3u;
        goto L_10159f4e;
    }
L_10159f44:;
E_10159f44:;
    eax = 1u;
L_10159f50:;
E_10159f50:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10159f57;
        case 1:
            goto L_10159f67;
        case 2:
            goto L_10159f77;
        case 3:
            goto L_10159f86;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_10159f4b:;
E_10159f4b:;
    cf = (uint32_t)eax < 3u;
    zf = eax == 3u;
L_10159f4e:;
E_10159f4e:;
    if (!cf && !zf)
    {
        goto L_10159f95;
    }
    goto L_10159f50;
L_10159f57:;
E_10159f57:;
    *out_eax = *arg2;
    *out_edx = edx;
    t8 = *arg2;
    t9 = XI_CALL_AT(0, (uintptr_t)((struct o_10159f20_v73 *)t8)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0u, 0u);
    t10 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = arg1;
        ((XI_AT(-8) XiString_Assign_cstr(t9, in_cf, 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, 0u, 0u, 0u, in_zf, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    *out_ebx = in_ebx;
    return;
L_10159f67:;
E_10159f67:;
    *out_eax = eax;
    *out_edx = *arg2;
    t5 = *arg2;
    t6 = XI_CALL_AT(0, (uintptr_t)((struct o_10159f20_v73 *)t5)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0u, 0u);
    t7 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = arg1;
        ((XI_AT(-8) XiString_Assign_cstr(t6, in_cf, 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, 0u, 0u, 0u, in_zf, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    *out_ebx = in_ebx;
    return;
L_10159f77:;
E_10159f77:;
    XI_CALL_AT(0, (uintptr_t)((struct o_10159f20_v73 *)(*arg2))->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)0xffffffffu, (uintptr_t)0u);
    *out_ebx = in_ebx;
    return;
L_10159f86:;
E_10159f86:;
    *out_eax = *arg2;
    *out_edx = edx;
    t2 = *arg2;
    t3 = XI_CALL_AT(0, (uintptr_t)((struct o_10159f20_v73 *)t2)->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0u, 0u);
    t4 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = arg1;
        ((XI_AT(-8) XiString_Assign_cstr(t3, in_cf, 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, 0u, 0u, 0u, in_zf, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
L_10159f95:;
E_10159f95:;
    *out_ebx = in_ebx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemDataMenber_GetKansi(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) CTkItemDataMenber_GetKansi(((a0) == 0x10159f28u ? 1u : (a0) == 0x10159f3au ? 2u : (a0) == 0x10159f3fu ? 3u : (a0) == 0x10159f44u ? 4u : (a0) == 0x10159f4bu ? 5u : (a0) == 0x10159f4eu ? 6u : (a0) == 0x10159f50u ? 7u : (a0) == 0x10159f57u ? 8u : (a0) == 0x10159f67u ? 9u : (a0) == 0x10159f77u ? 10u : (a0) == 0x10159f86u ? 11u : (a0) == 0x10159f95u ? 12u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
