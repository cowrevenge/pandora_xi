/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10253a40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiPng_XiPng_load_from_file_10253a40.h"
#include "XiPng_read_header_10253e90.h"
#include "XiPng_wraps_free_10253820.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"
#include "png_decode_image_10253ae0.h"
#include "png_decode_image_b_102540c0.h"

uint32_t XiPng_XiPng_load_from_file(struct XiPng *self, uint32_t arg1, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x48u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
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
;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    self->field_0x204 = (uint32_t)(0u);
;
    if (arg1 != 0u) goto L_10253aad;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x1034f2d0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u));
    *out_eax = arg1;
    *out_ecx = (uint32_t)(uintptr_t)(self) + 4u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x4cu);
    t1 = (fn_1031201e((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), 0x1034f2d0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        edi = t1;
    }
    else
    {
        ecx = t2;
        edx = t3;
        edi = t1;
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(edi));
        *out_esi = (uint32_t)(uintptr_t)(self) + 0x204u;
        *out_edi = edi;
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-44));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x28u;
        t4 = png_decode_image(0u, XI_CAST(unsigned char *, (*out_ecx)), edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-44)), in_cf, in_df, in_ebp, in_ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, edi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t5 = (*out_edx);
        xi_st32(pnx_sp0 + (-64), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x204u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-44));
        pnx_esp = pnx_sp0_src - 0x34u;
        t6 = XiPng_read_header((uint32_t)(pnx_sp0_src + (uint32_t)(-44)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x204u), xi_ld32(pnx_sp0 + (-60)), 0u, 0u, edi, 0u, 0u, 0u, edi, 0u, (pnx_esp - 0x10u), (uint32_t)(pnx_sp0_src + (uint32_t)(-44)), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t7 = (*out_ecx);
        xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
        pnx_esp = pnx_sp0_src - 0x38u;
        t8 = (XiPng_wraps_free(XI_CAST(unsigned char *, t7), (uint32_t)(pnx_sp0_src + (uint32_t)(-44)), 0u, (pnx_esp - 0x10u), (uint32_t)(pnx_sp0_src + (uint32_t)(-44)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
    }
    xi_st32(pnx_sp0 + (-56), (uint32_t)(edi));
    *out_edi = edi;
    pnx_esp = pnx_sp0_src - 0x3cu;
    *out_eax = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), edi, edi, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    return (self->field_0x204) != 0u;
L_10253aad: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
    *out_esi = (uint32_t)(uintptr_t)(self) + 0x204u;
    *out_edi = in_edi;
    *out_eax = arg1;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-44));
    pnx_esp = pnx_sp0_src - 0x2cu;
    t11 = png_decode_image_b(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-44)), in_ebp, in_ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, edi, in_esi, (pnx_esp - 0xcu), arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-44)), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = (*out_ecx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x204u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
    *out_ecx = t12;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-44));
    pnx_esp = pnx_sp0_src - 0x30u;
    *out_eax = XiPng_read_header((uint32_t)(pnx_sp0_src + (uint32_t)(-44)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x204u), arg1, 0u, 0u, edi, 0u, 0u, 0u, edi, 0u, (pnx_esp - 0x10u), (uint32_t)(pnx_sp0_src + (uint32_t)(-44)), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
    pnx_esp = pnx_sp0_src - 0x34u;
    *out_eax = (XiPng_wraps_free(XI_CAST(unsigned char *, t13), (uint32_t)(pnx_sp0_src + (uint32_t)(-44)), 0u, (pnx_esp - 0x10u), (uint32_t)(pnx_sp0_src + (uint32_t)(-44)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (self->field_0x204) != 0u;
    return eax;
}
