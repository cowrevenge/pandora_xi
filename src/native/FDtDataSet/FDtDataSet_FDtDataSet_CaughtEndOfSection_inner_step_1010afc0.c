/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010afc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtDataSet_FDtDataSet_CaughtEndOfSection_inner_step_1010afc0.h"
#include "FDtBrowser_wraps_free_1010bba0.h"
#include "FDtBrowser_wraps_free_a_1010bb60.h"
#include "FDtBrowser_wraps_free_b_1010bb20.h"
#include "FDtBrowser_wraps_free_c_1010baf0.h"
#include "FDtBrowser_wraps_free_d_1010bac0.h"
#include "FDtBrowser_wraps_free_e_1010ba60.h"
#include "FDtObject_dtor_10112520.h"

void FDtDataSet_FDtDataSet_CaughtEndOfSection_inner_step(struct FDtDataSet *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    self->field_0x0 = (void *)(uintptr_t)(0x10332e5cu);
;
    t1 = ((uint32_t)(uintptr_t)self->field_0x68);
    self->field_0x50 = (uint32_t)(0x10332e58u);
;
    xi_st32(XI_PTR(unsigned char *, t1) + (8), (uint32_t)(0u));
    if ((self->field_0x54) != 0u)
    {
        eax = (t1 & 0xffffff00u) | (self->field_0x54);
    }
    else
    {
        if ((self->field_0x60) == 0u)
        {
            eax = (self->field_0x60);
            goto L_1010aff1;
        }
        eax = (self->field_0x60);
L_1010afe8: ;
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
            goto L_1010afe8;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    }
L_1010aff1: ;
    if ((self->field_0x60) == 0u)
    {
        edx = in_edx;
        goto L_1010b00b;
    }
    ecx = (self->field_0x60);
    edx = in_edx;
L_1010aff8: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
    xi_st32(XI_PTR(unsigned char *, ecx) + (8), (uint32_t)(0u));
    *out_ebx = 0u;
    *out_edi = t2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t3 = FDtBrowser_wraps_free_a(XI_CAST(unsigned char *, ecx), 1u, eax, edx, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    if (t2 != 0u)
    {
        eax = t3;
        ecx = t2;
        edx = t4;
        goto L_1010aff8;
    }
    eax = t3;
    edx = t4;
L_1010b00b: ;
    self->field_0x60 = (uint32_t)(uintptr_t)(self + 0x64u);
;
    self->field_0x68 = (void *)(uintptr_t)(self + 0x58u);
;
    self->field_0x56 = (uint16_t)(0u);
;
    self->field_0x60 = (uint32_t)(0u);
;
    if (((uint32_t)(uintptr_t)self->field_0x64) != 0u)
    {
        ecx = ((uint32_t)(uintptr_t)self->field_0x64);
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t5 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
        t6 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    self->field_0x64 = (void *)(uintptr_t)(0xefefefefu);
;
    if ((self->field_0x6c) == 0u)
    {
        edi = (self->field_0x6c);
    }
    else
    {
        edi = (self->field_0x6c);
        *out_ebx = 0u;
        *out_edi = edi;
        *out_ebp = (uint32_t)(uintptr_t)(self) + 0x58u;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t8 = FDtBrowser_wraps_free_a(XI_CAST(unsigned char *, edi), 1u, eax, edx, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
    *out_ebx = 0u;
    *out_edi = edi;
    *out_ebp = (uint32_t)(uintptr_t)(self) + 0x58u;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (FDtBrowser_wraps_free_d(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u), eax, edx, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_edx);
    t11 = ((uint32_t)(uintptr_t)self->field_0x44);
    self->field_0x2c = (uint32_t)(0x10332e54u);
;
    xi_st32(XI_PTR(unsigned char *, t11) + (8), (uint32_t)(0u));
    if ((self->field_0x30) != 0u)
    {
        eax = (t11 & 0xffffff00u) | (self->field_0x30);
        edx = t10;
    }
    else
    {
        edx = t10;
        if ((self->field_0x3c) == 0u)
        {
            eax = (self->field_0x3c);
            goto L_1010b06c;
        }
        eax = (self->field_0x3c);
L_1010b063: ;
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
            goto L_1010b063;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    }
L_1010b06c: ;
    if ((self->field_0x3c) == 0u) goto L_1010b086;
    ecx = (self->field_0x3c);
L_1010b073: ;
    t12 = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
    xi_st32(XI_PTR(unsigned char *, ecx) + (8), (uint32_t)(0u));
    *out_ebx = 0u;
    *out_edi = t12;
    *out_ebp = (uint32_t)(uintptr_t)(self) + 0x58u;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t13 = FDtBrowser_wraps_free_b(XI_CAST(unsigned char *, ecx), 1u, eax, edx, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    if (t12 != 0u)
    {
        eax = t13;
        ecx = t12;
        edx = t14;
        goto L_1010b073;
    }
    eax = t13;
    edx = t14;
L_1010b086: ;
    self->field_0x3c = (uint32_t)(uintptr_t)(self + 0x40u);
;
    self->field_0x44 = (void *)(uintptr_t)(self + 0x34u);
;
    self->field_0x32 = (uint16_t)(0u);
;
    self->field_0x3c = (uint32_t)(0u);
;
    if (((uint32_t)(uintptr_t)self->field_0x40) != 0u)
    {
        ecx = ((uint32_t)(uintptr_t)self->field_0x40);
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t15 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t16 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t17 = (*out_edx);
        eax = t16;
        edx = t17;
    }
    t18 = (self->field_0x48);
    self->field_0x40 = (void *)(uintptr_t)(0xefefefefu);
;
    if (t18 != 0u)
    {
        ecx = t18;
        *out_ebx = 0u;
        *out_edi = (uint32_t)(uintptr_t)(self) + 0x40u;
        *out_ebp = (uint32_t)(uintptr_t)(self) + 0x34u;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t19 = FDtBrowser_wraps_free_b(XI_CAST(unsigned char *, ecx), 1u, eax, edx, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
        t20 = (*out_edx);
        eax = t19;
        edx = t20;
    }
    *out_ebx = 0u;
    *out_edi = (uint32_t)(uintptr_t)(self) + 0x40u;
    *out_ebp = (uint32_t)(uintptr_t)(self) + 0x34u;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (FDtBrowser_wraps_free_e(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), eax, edx, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t21 = (*out_edx);
    t22 = ((uint32_t)(uintptr_t)self->field_0x20);
    self->field_0x8 = (uint32_t)(0x10332e50u);
;
    xi_st32(XI_PTR(unsigned char *, t22) + (8), (uint32_t)(0u));
    if ((self->field_0xc) != 0u)
    {
        eax = (t22 & 0xffffff00u) | (self->field_0xc);
        edx = t21;
    }
    else
    {
        edx = t21;
        if ((self->field_0x18) == 0u)
        {
            eax = (self->field_0x18);
            goto L_1010b0e5;
        }
        eax = (self->field_0x18);
L_1010b0dc: ;
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
            goto L_1010b0dc;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    }
L_1010b0e5: ;
    if ((self->field_0x18) == 0u) goto L_1010b0ff;
    ecx = (self->field_0x18);
L_1010b0ec: ;
    t23 = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
    xi_st32(XI_PTR(unsigned char *, ecx) + (8), (uint32_t)(0u));
    *out_ebx = 0u;
    *out_edi = t23;
    *out_ebp = in_ebp;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    t24 = FDtBrowser_wraps_free(XI_CAST(unsigned char *, ecx), 1u, eax, edx, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t25 = (*out_edx);
    if (t23 != 0u)
    {
        eax = t24;
        ecx = t23;
        edx = t25;
        goto L_1010b0ec;
    }
    eax = t24;
    edx = t25;
L_1010b0ff: ;
    self->field_0x18 = (uint32_t)(uintptr_t)(self + 0x1cu);
;
    self->field_0x20 = (void *)(uintptr_t)(self + 0x10u);
;
    self->field_0xe = (uint16_t)(0u);
;
    self->field_0x18 = (uint32_t)(0u);
;
    *out_ebx = 0u;
    *out_edi = (uint32_t)(uintptr_t)(self) + 0x10u;
    *out_ebp = in_ebp;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t26 = (FDtBrowser_wraps_free_c(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), eax, edx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t27 = (*out_edx);
    *out_ebx = 0u;
    *out_edi = (uint32_t)(uintptr_t)(self) + 0x10u;
    *out_ebp = in_ebp;
    t28 = (FDtBrowser_wraps_free_c(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u), t26, t27, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t29 = (*out_edx);
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t29;
    FDtObject_dtor(XI_PTRP(uint32_t *, self)); return;
    return;
}
