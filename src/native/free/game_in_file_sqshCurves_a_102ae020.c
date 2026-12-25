/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ae020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqshCurves_a_102ae020.h"
#include "game_in_file_sqshCurves_a_step_sq_vec3_copy_102ae330.h"
#include "game_in_file_sqshCurves_a_step_sq_vec3_copy_a_102ae180.h"
#include "sq_debug_printf_102858b0.h"

void game_in_file_sqshCurves_a(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_102ae153;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (20)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
        goto L_102ae153;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    if ((int32_t)arg2 < 0) goto L_102ae129;
    if ((int32_t)arg2 >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (68))) goto L_102ae129;
    if (arg4 != 0u) goto L_102ae07f;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x10u;
    sq_debug_printf(0x103bf1b4u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return;
L_102ae07f: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (84)) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (84));
        goto L_102ae0ab;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (84));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t4 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x10u;
    sq_debug_printf(0x103bf050u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return;
L_102ae0ab: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg2 * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (72)))) >= 4)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
        edi = xi_ld32(XI_PTR(unsigned char *, arg2 * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (72))));
        goto L_102ae0dd;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
    edi = xi_ld32(XI_PTR(unsigned char *, arg2 * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (72))));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t7 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x10u;
    sq_debug_printf(0x103bf188u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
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
            eax = eax + xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            ecx = ecx + 4u;
            esi = esi - 1u;
            goto L_102ae0e4;
        }
        eax = eax + xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    }
    if (arg5 == 0u)
    {
        eax = eax * 3u;
        goto L_102ae112;
    }
    eax = eax * 3u;
    t10 = eax * 4u + edx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    (game_in_file_sqshCurves_a_step_sq_vec3_copy(0u, XI_CAST(unsigned char *, (*out_ecx)), t10, edi, arg3, arg4, arg5, in_ebx, edi, edx, esi, edi, esi, (pnx_esp - 0x18u), t10, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_102ae112: ;
    t11 = eax * 4u + edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    (game_in_file_sqshCurves_a_step_sq_vec3_copy_a(t11, edi, arg3, arg4, 0u, edi, esi, (pnx_esp - 0x14u), t11, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_102ae129: ;
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t12 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_ecx);
    t14 = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
    pnx_esp = pnx_sp0_src - 0x10u;
    sq_debug_printf(0x103bf140u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return;
L_102ae153: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t15 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x10u;
    sq_debug_printf(0x103beaa4u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return;
}
