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

void FDtDataSet_FDtDataSet_CaughtEndOfSection_inner_step(struct FDtDataSet *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_esi = in_esi;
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

    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x10332e5cu));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint32_t)(0x10332e58u));
    xi_st32(XI_PTR(unsigned char *, t1 + 8u), (uint32_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) != 0u)
    {
        eax = (t1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
    }
    else
    {
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
            goto L_1010aff1;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
L_1010afe8: ;
        xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(0u));
        if (xi_ld32(XI_PTR(unsigned char *, eax + 8u)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
            goto L_1010afe8;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
    }
L_1010aff1: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u)) == 0u)
    {
        edx = in_edx;
        goto L_1010b00b;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
    edx = in_edx;
L_1010aff8: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, ecx + 8u));
    xi_st32(XI_PTR(unsigned char *, ecx + 8u), (uint32_t)(0u));
    *out_ebx = 0u;
    *out_edi = t2;
    t3 = FDtBrowser_wraps_free_a(XI_CAST(unsigned char *, ecx), 1u, eax, edx, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &reg_ecx, out_edx);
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
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x64u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x58u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x56u), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx));
        t5 = xi_ld32(XI_PTR(unsigned char *, ecx));
        t6 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t5)), 0x12u, 0u, ecx, 0u, 1u, 1u);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u), (uint32_t)(0xefefefefu));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu)) == 0u)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu));
    }
    else
    {
        edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu));
        *out_ebx = 0u;
        *out_edi = edi;
        *out_ebp = (uint32_t)(uintptr_t)(self) + 0x58u;
        t8 = FDtBrowser_wraps_free_a(XI_CAST(unsigned char *, edi), 1u, eax, edx, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &reg_ecx, out_edx);
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
    *out_ebx = 0u;
    *out_edi = edi;
    *out_ebp = (uint32_t)(uintptr_t)(self) + 0x58u;
    (FDtBrowser_wraps_free_d(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u), eax, edx, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    t10 = (*out_edx);
    t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint32_t)(0x10332e54u));
    xi_st32(XI_PTR(unsigned char *, t11 + 8u), (uint32_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u)) != 0u)
    {
        eax = (t11 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
        edx = t10;
    }
    else
    {
        edx = t10;
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
            goto L_1010b06c;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
L_1010b063: ;
        xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(0u));
        if (xi_ld32(XI_PTR(unsigned char *, eax + 8u)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
            goto L_1010b063;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
    }
L_1010b06c: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu)) == 0u) goto L_1010b086;
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
L_1010b073: ;
    t12 = xi_ld32(XI_PTR(unsigned char *, ecx + 8u));
    xi_st32(XI_PTR(unsigned char *, ecx + 8u), (uint32_t)(0u));
    *out_ebx = 0u;
    *out_edi = t12;
    *out_ebp = (uint32_t)(uintptr_t)(self) + 0x58u;
    t13 = FDtBrowser_wraps_free_b(XI_CAST(unsigned char *, ecx), 1u, eax, edx, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &reg_ecx, out_edx);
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
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x40u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x34u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx));
        t15 = xi_ld32(XI_PTR(unsigned char *, ecx));
        t16 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t15)), 0x12u, 0u, ecx, 0u, 1u, 1u);
        t17 = (*out_edx);
        eax = t16;
        edx = t17;
    }
    t18 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u), (uint32_t)(0xefefefefu));
    if (t18 != 0u)
    {
        ecx = t18;
        *out_ebx = 0u;
        *out_edi = (uint32_t)(uintptr_t)(self) + 0x40u;
        *out_ebp = (uint32_t)(uintptr_t)(self) + 0x34u;
        t19 = FDtBrowser_wraps_free_b(XI_CAST(unsigned char *, ecx), 1u, eax, edx, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &reg_ecx, out_edx);
        t20 = (*out_edx);
        eax = t19;
        edx = t20;
    }
    *out_ebx = 0u;
    *out_edi = (uint32_t)(uintptr_t)(self) + 0x40u;
    *out_ebp = (uint32_t)(uintptr_t)(self) + 0x34u;
    (FDtBrowser_wraps_free_e(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), eax, edx, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    t21 = (*out_edx);
    t22 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(0x10332e50u));
    xi_st32(XI_PTR(unsigned char *, t22 + 8u), (uint32_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) != 0u)
    {
        eax = (t22 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        edx = t21;
    }
    else
    {
        edx = t21;
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
            goto L_1010b0e5;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
L_1010b0dc: ;
        xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(0u));
        if (xi_ld32(XI_PTR(unsigned char *, eax + 8u)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
            goto L_1010b0dc;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
    }
L_1010b0e5: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) == 0u) goto L_1010b0ff;
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
L_1010b0ec: ;
    t23 = xi_ld32(XI_PTR(unsigned char *, ecx + 8u));
    xi_st32(XI_PTR(unsigned char *, ecx + 8u), (uint32_t)(0u));
    *out_ebx = 0u;
    *out_edi = t23;
    *out_ebp = in_ebp;
    t24 = FDtBrowser_wraps_free(XI_CAST(unsigned char *, ecx), 1u, eax, edx, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &reg_ecx, out_edx);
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
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x10u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeu), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(0u));
    *out_ebx = 0u;
    *out_edi = (uint32_t)(uintptr_t)(self) + 0x10u;
    *out_ebp = in_ebp;
    t26 = (FDtBrowser_wraps_free_c(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), eax, edx, reg_esi, reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t27 = (*out_edx);
    *out_ebx = 0u;
    *out_edi = (uint32_t)(uintptr_t)(self) + 0x10u;
    *out_ebp = in_ebp;
    t28 = (FDtBrowser_wraps_free_c(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u), t26, t27, reg_esi, reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t29 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t29;
    FDtObject_dtor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)));
    return;
}
