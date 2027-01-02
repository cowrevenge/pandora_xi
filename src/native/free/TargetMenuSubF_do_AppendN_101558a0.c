/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101558a0 */
#define XI_TYPED
#include "TargetMenuSubF_do_AppendN_101558a0.h"
#include "DmsgText_GetFormString_10258060.h"
#include "DmsgText_PickFormString_10258170.h"
#include "TextInputFiles_AppendN_1018d580.h"
#include "TextInputFiles_Append_1018d440.h"

void TargetMenuSubF_do_AppendN(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, struct o_10154bf0_1 *param_4, uintptr_t param_5, uintptr_t param_6, uintptr_t param_7, uintptr_t param_8, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (param_2 == 0)
    {
        ecx = self;
        edx = in_edx;
        edi = 0u;
    }
    else
    {
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-28) TextInputFiles_AppendN(0u, (uintptr_t)param_4, (uint8_t *)param_1, param_2, 0u, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebx, (struct x_menu_conf1 *)(*out_edi), reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        *out_eax = param_5;
        *out_edx = param_6;
        t1 = (uintptr_t)DmsgText_PickFormString(param_8, param_7 == 4u, param_5, param_6, 1u, out_edx);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
        *out_edx = edx;
        {
            *out_ecx = (uintptr_t)param_4;
            ((XI_AT(-24) TextInputFiles_Append(eax, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), reg_esi, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t3 = (*out_ecx);
        t4 = (*out_edx);
        ecx = t3;
        edx = t4;
        edi = (uint32_t)param_2 + 1u;
    }
    if ((*(uint8_t *)(param_1 + param_3)) != 0x7eu)
    {
        goto L_1015593c;
    }
    *out_eax = (uint32_t)param_3 - edi;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (XI_AT(-28) TextInputFiles_AppendN(0u, (uintptr_t)param_4, (uint8_t *)(param_1 + (intptr_t)(int32_t)edi), (uint32_t)param_3 - edi, 0u, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebx, (struct x_menu_conf1 *)(*out_edi), reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (DmsgText_GetFormString(param_6, 1u, param_7, &pnx_callee_eax), pnx_callee_eax);
    }
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    {
        *out_ecx = (uintptr_t)param_4;
        ((XI_AT(-24) TextInputFiles_Append(eax, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), reg_esi, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t9 = ((uint32_t)param_1 + (uint32_t)param_3) + 1u;
    {
        *out_ecx = (uintptr_t)param_4;
        ((XI_AT(-24) TextInputFiles_Append(t9, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), reg_esi, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    *out_edi = in_edi;
    reg_ebp = in_ebp;
    return;
L_1015593c:;
    *out_eax = param_3;
    *out_edx = edx;
    {
        *out_ecx = (uintptr_t)param_4;
        t10 = ((XI_AT(-24) TextInputFiles_Append((uint32_t)param_1 + edi, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), reg_esi, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t12 = (DmsgText_GetFormString(param_6, 1u, param_7, &pnx_callee_eax), pnx_callee_eax);
    }
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
    {
        *out_ecx = (uintptr_t)param_4;
        ((XI_AT(-24) TextInputFiles_Append(eax, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), reg_esi, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    *out_edi = in_edi;
    reg_ebp = in_ebp;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubF_do_AppendN(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a18) TargetMenuSubF_do_AppendN((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10154bf0_1 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (a14), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
