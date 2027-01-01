/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101558a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenuSubF_do_AppendN_101558a0.h"
#include "DmsgText_GetFormString_10258060.h"
#include "DmsgText_PickFormString_10258170.h"
#include "TextInputFiles_AppendN_1018d580.h"
#include "TextInputFiles_Append_1018d440.h"

void TargetMenuSubF_do_AppendN(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t param_8, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_esi = in_esi;
    uint32_t in0_ecx = (*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (param_2 == 0u)
    {
        ecx = self;
        edx = in_edx;
        edi = 0u;
    }
    else
    {
        { pnx_callee_eax = (*out_eax); TextInputFiles_AppendN(0u, XI_CAST(unsigned char *, param_4), param_1, param_2, 0u, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebx, (*out_edi), reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        *out_eax = param_5;
        *out_edx = param_6;
        t1 = DmsgText_PickFormString(param_8, param_7 == 4u, param_5, param_6, 1u, out_edx);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
        *out_edx = edx;
        { *out_ecx = param_4; (TextInputFiles_Append(eax, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), reg_esi, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t3 = (*out_ecx);
        t4 = (*out_edx);
        ecx = t3;
        edx = t4;
        edi = param_2 + 1u;
    }
    if (xi_ld8(XI_PTR(unsigned char *, param_1 + param_3)) != 0x7eu) goto L_1015593c;
    *out_eax = param_3 - edi;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t5 = TextInputFiles_AppendN(0u, XI_CAST(unsigned char *, param_4), param_1 + edi, param_3 - edi, 0u, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebx, (*out_edi), reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t7 = (DmsgText_GetFormString(param_6, 1u, param_7, &pnx_callee_eax), pnx_callee_eax); }
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    { *out_ecx = param_4; (TextInputFiles_Append(eax, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), reg_esi, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t9 = param_1 + param_3 + 1u;
    { *out_ecx = param_4; (TextInputFiles_Append(t9, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), reg_esi, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    *out_edi = in_edi;
    reg_ebp = in_ebp;
    return;
L_1015593c: ;
    *out_eax = param_3;
    *out_edx = edx;
    { *out_ecx = param_4; t10 = (TextInputFiles_Append(param_1 + edi, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), reg_esi, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t12 = (DmsgText_GetFormString(param_6, 1u, param_7, &pnx_callee_eax), pnx_callee_eax); }
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
    { *out_ecx = param_4; (TextInputFiles_Append(eax, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), reg_esi, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    *out_edi = in_edi;
    reg_ebp = in_ebp;
    return;
}
