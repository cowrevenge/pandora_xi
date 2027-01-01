/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ae020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqshCurves_a_102ae020.h"
#include "game_in_file_sqshCurves_a_step_sq_vec3_copy_102ae330.h"
#include "game_in_file_sqshCurves_a_step_sq_vec3_copy_a_102ae180.h"
#include "sq_debug_printf_102858b0.h"

void game_in_file_sqshCurves_a(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x34u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x34u));
        ecx = (uint32_t)(uintptr_t)(self);
        goto L_102ae153;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x34u));
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x14u)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x14u));
        goto L_102ae153;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x14u));
    if ((int32_t)arg2 < 0) goto L_102ae129;
    if ((int32_t)arg2 >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x44u))) goto L_102ae129;
    if (arg4 != 0u) goto L_102ae07f;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103bef68u)); t1 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103b379cu)); sq_debug_printf(0x103bf1b4u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
    return;
L_102ae07f: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x54u)) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax + 0x54u));
        goto L_102ae0ab;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax + 0x54u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103bef68u)); t4 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx); }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103b379cu)); sq_debug_printf(0x103bf050u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
    return;
L_102ae0ab: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg2 * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x48u)))) >= 4)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x48u));
        edi = xi_ld32(XI_PTR(unsigned char *, arg2 * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x48u))));
        goto L_102ae0dd;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x48u));
    edi = xi_ld32(XI_PTR(unsigned char *, arg2 * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x48u))));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103bef68u)); t7 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx); }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(edi)); sq_debug_printf(0x103bf188u, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx); }
    return;
L_102ae0dd: ;
    if ((int32_t)arg2 <= 0)
    {
        eax = 0u;
    }
    else
    {
        eax = 0u;
        esi = arg2;
L_102ae0e4: ;
        if (esi != 1u)
        {
            eax = eax + xi_ld32(XI_PTR(unsigned char *, ecx));
            ecx = ecx + 4u;
            esi = esi - 1u;
            goto L_102ae0e4;
        }
        eax = eax + xi_ld32(XI_PTR(unsigned char *, ecx));
    }
    if (arg5 == 0u)
    {
        eax = eax * 3u;
        goto L_102ae112;
    }
    eax = eax * 3u;
    t10 = eax * 4u + edx;
    { pnx_callee_eax = (*out_eax); (game_in_file_sqshCurves_a_step_sq_vec3_copy(0u, XI_CAST(unsigned char *, (*out_ecx)), arg4, arg5, edi, arg3, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0x24u), t10, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    return;
L_102ae112: ;
    t11 = eax * 4u + edx;
    game_in_file_sqshCurves_a_step_sq_vec3_copy_a(arg4, edi, arg3, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x20u), t11, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx);
    return;
L_102ae129: ;
    *out_eax = eax;
    *out_ecx = ecx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103bef68u)); t12 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx); }
    t13 = (*out_ecx);
    t14 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x44u));
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(arg2)); sq_debug_printf(0x103bf140u, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx); }
    return;
L_102ae153: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103bef68u)); t15 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx); }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103bf17cu)); sq_debug_printf(0x103beaa4u, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx); }
    return;
}
