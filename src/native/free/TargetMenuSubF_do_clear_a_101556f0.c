/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101556f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenuSubF_do_clear_a_101556f0.h"
#include "DmsgText_GetFormString_10258060.h"
#include "DmsgText_PickFormString_10258170.h"
#include "TextInputFiles_AppendN_1018d580.h"
#include "TextInputFiles_Append_1018d440.h"
#include "XiString_Assign_n_1018d4a0.h"
#include "XiString_XiString_clear_1018d3d0.h"

void TargetMenuSubF_do_clear_a(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x1015570du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015570d;
    case 0x10155749u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10155749;
    case 0x1015574du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015574d;
    case 0x1015575bu: edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015575b;
    case 0x10155793u: edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10155793;
    default: break;
    }

    *out_edx = in_edx;
    t1 = XiString_XiString_clear(XI_CAST(struct XiString *, arg4), (*out_eax), (*out_edx), out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (arg2 == 0u)
    {
        ecx = t2;
        edx = t3;
    E_10155749: ;
        edi = 0u;
    }
    else
    {
        eax = t1;
        edx = t3;
    E_1015570d: ;
        XiString_Assign_n(0u, XI_CAST(unsigned char *, arg4), arg1, arg2, in_af, in_cf, in_df, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        *out_eax = arg5;
        *out_edx = arg6;
        t4 = DmsgText_PickFormString(arg8, arg7 == 4u, arg5, arg6, 0u, out_edx);
        t5 = (*out_edx);
        *out_edx = t5;
        { *out_ecx = arg4; (TextInputFiles_Append(t4, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t6 = (*out_ecx);
        t7 = (*out_edx);
        ecx = t6;
        edx = t7;
        edi = arg2 + 1u;
    }
    E_1015574d: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + arg3)) != 0x7eu) goto L_10155793;
    E_1015575b: ;
    *out_eax = arg3 - edi;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t8 = TextInputFiles_AppendN(0u, XI_CAST(unsigned char *, arg4), arg1 + edi, arg3 - edi, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t9 = (*out_edx);
    *out_edx = t9;
    { pnx_callee_eax = (*out_eax); t10 = (DmsgText_GetFormString(arg6, 0u, arg7, &pnx_callee_eax), pnx_callee_eax); }
    t11 = (*out_edx);
    { *out_ecx = arg4; (TextInputFiles_Append(t10, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t12 = arg1 + arg3 + 1u;
    { *out_ecx = arg4; (TextInputFiles_Append(t12, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10155793: ;
    E_10155793: ;
    *out_eax = arg3;
    *out_edx = edx;
    { *out_ecx = arg4; t13 = (TextInputFiles_Append(arg1 + edi, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t14 = (*out_edx);
    *out_edx = t14;
    { pnx_callee_eax = (*out_eax); t15 = (DmsgText_GetFormString(arg6, 0u, arg7, &pnx_callee_eax), pnx_callee_eax); }
    t16 = (*out_edx);
    { *out_ecx = arg4; (TextInputFiles_Append(t15, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
