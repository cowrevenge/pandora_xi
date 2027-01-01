/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fa900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_YkWndMapMain_OnDrawCalc_101fa900.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "OnDrawCalc_10YkWndImageFc_native_101ef0a0.h"
#include "YkWndMapMain_Close_101fa420.h"
#include "YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_101f9420.h"

uint32_t YkWndMapMain_YkWndMapMain_OnDrawCalc(struct YkWndMapMain *self, uint32_t arg1, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104u)) != 7u)
    {
        eax = in_eax;
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        t1 = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, (*out_ecx)), 0u, in_eax, (*out_edx), (pnx_sp0_src - 0xcu), out_ecx, out_edx);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if ((uint8_t)t1 == 0u)
        {
            eax = t1;
            ecx = t2;
            edx = t3;
        }
        else
        {
            eax = t1;
            edx = t3;
            *out_edx = edx;
            (YkWndMapMain_Close(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), eax, (*out_edx), (pnx_sp0_src - 0xcu), 0u, &pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            t4 = (*out_edx);
            if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
            {
                edx = t4;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
                edx = t4;
                xi_st32(XI_PTR(unsigned char *, eax + 0x7cu), (uint32_t)(0u));
            }
            t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10du), (uint8_t)(0u));
            *out_eax = t5;
            *out_edx = edx;
            t6 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t5 + 0x54u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
            t7 = (*out_ecx);
            t8 = (*out_edx);
            eax = t6;
            ecx = t7;
            edx = t8;
        }
    }
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10du)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10du));
        goto L_101fa95e;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10du));
    *out_edx = edx;
    t9 = (YkWndMapMain_Close(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), eax, (*out_edx), (pnx_sp0_src - 0xcu), 0u, &pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t10 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10du), (uint8_t)(0u));
    *out_edx = t10;
    return t9;
L_101fa95e: ;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3eu)); t11 = CTkInputCtrl_fn_10123a70(5u, eax, reg_ebx, (*out_edx), (pnx_sp0_src - 0x18u), 0x8bu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx); }
    t12 = (*out_edx);
    if ((uint8_t)t11 == 0u)
    {
        edx = t12;
    }
    else
    {
        eax = t11;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t13 + 0x18u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 2u, 5u, 0u);
        t14 = (*out_edx);
        edx = t14;
    }
    *out_edx = edx;
    t15 = (OnDrawCalc_10YkWndImageFc_native(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg1, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0xcu), arg1, &pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t16 = (*out_edx);
    *out_edx = t16;
    { pnx_callee_eax = (*out_eax); t17 = (YkWndMapMain_OnDrawCalc_step_GetItemDataMenber(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t18 = (*out_edx);
    *out_edx = t18;
    return t17;
}
