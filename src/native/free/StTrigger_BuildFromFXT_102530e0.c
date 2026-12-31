/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102530e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StTrigger_BuildFromFXT_102530e0.h"
#include "sqMemFree_10276110.h"
#include "sq_debug_printf_102858b0.h"
#include "sqopSystemActivate_102531d0.h"
#include "sqopSystemBuild_10289940.h"

uint32_t StTrigger_BuildFromFXT(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((int32_t)arg2 <= 0) goto L_10253158;
    if ((xi_ld8(XI_PTR(unsigned char *, arg3) + (0)) & 0x10u) != 0u) goto L_10253158;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = sqopSystemBuild(0u, arg3 + 0x18u, arg1, in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_1025312c;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    sq_debug_printf(0x10389cd0u, (pnx_sp0_src - 0x24u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_edx = t5;
    pnx_esp = pnx_sp0_src - 0x18u;
    t6 = sqMemFree(arg1, 0x10389ca0u, 0x7du, 0u, (pnx_sp0_src - 0x30u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
L_1025312c: ;
    if (arg1 != 0u)
    {
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0x20u;
        t8 = sqMemFree(arg1, 0x10389ca0u, 0x81u, 0u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t9 = (*out_ecx);
        eax = t8;
        ecx = t9;
    }
    t10 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) | 8u;
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t10));
    *out_edx = t10;
    pnx_esp = pnx_sp0_src - 0x10u;
    t11 = sqopSystemActivate(XI_CAST(unsigned char *, (*out_ecx)), arg3, eax, (*out_edx), (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
L_10253158: ;
    if (arg1 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        sqMemFree(arg1, 0x10389ca0u, 0x6du, 0u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t13 = (*out_edx);
        edx = t13;
    }
    t14 = (xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) & 0xefu);
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t14));
    *out_edx = edx;
    return t14;
}
