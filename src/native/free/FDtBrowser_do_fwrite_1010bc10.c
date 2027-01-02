/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010bc10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtBrowser_do_fwrite_1010bc10.h"
#include "FDtBrowser_do_fwrite_step_free_do_realloc_1010beb0.h"
#include "FDtFileWriter_compute_indirect_1010c7b0.h"
#include "fn_1010c790_1010c790.h"
#include "fn_1010c7c0_1010c7c0.h"
#include "fn_103122d6_103122d6.h"

uint32_t FDtBrowser_do_fwrite(unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;

    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x64u;
uint32_t eax;
    uint32_t ebx;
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
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_ebp));
    if (xi_ld32(self + (0)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
        if (arg_0x4 == 0u)
        {
            eax = in_eax;
            edx = in_edx;
            esi = in_esi;
            edi = in_edi;
        }
        else
        {
            ebx = arg_0x4;
            xi_st32(pnx_sp0 + (-80), (uint32_t)(in_esi));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(in_edi));
            eax = in_eax;
            edx = in_edx;
            esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-36));
            edi = 3u;
L_1010bc38: ;
            *out_eax = eax;
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x68u);
            t1 = (FDtFileWriter_compute_indirect(XI_CAST(uint32_t *, esi)), 0u);
            t2 = (*out_edx);
            if (edi != 1u)
            {
                eax = t1;
                edx = t2;
                esi = esi + 0xcu;
                edi = edi - 1u;
                goto L_1010bc38;
            }
            edx = t2;
            edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-68));
            eax = 0u;
            ecx = 8u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
L_1010bc52: ;
            t3 = xi_ld8(XI_PTR(unsigned char *, 0x1036bf58u + eax));
            xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(pnx_sp0_src + (uint32_t)(-68))), (uint8_t)((uint8_t)t3));
            if ((uint8_t)t3 != 0u)
            {
                eax = eax + 1u;
                ecx = (ecx & 0xffffff00u) | t3;
                goto L_1010bc52;
            }
            xi_st32(pnx_sp0 + (-88), (uint32_t)(0x10u));
            xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
            t4 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t4));
            *out_eax = t4;
            pnx_esp = pnx_sp0_src - 0x54u;
            t5 = fn_1010c7c0(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-36))), 0u, 0x10u, in_df, in_ebp, ebx, edi, edx, esi, ebx, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, 0u);
            t6 = (*out_edx);
            xi_st32(pnx_sp0 + (-88), (uint32_t)(0x10u));
            xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
            t7 = fn_1010c7c0(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-24))), 0u, 0x10u, in_df, in_ebp, ebx, edi, t6, esi, ebx, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, 0u);
            t8 = (*out_edx);
            xi_st32(pnx_sp0 + (-88), (uint32_t)(0x10u));
            xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
            *out_eax = fn_1010c7c0(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), 0u, 0x10u, in_df, in_ebp, ebx, edi, t8, esi, ebx, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, 0u);
            if (xi_ld32(pnx_sp0 + (-28)) != 0u)
            {
                if (xi_ld32(pnx_sp0 + (-16)) != 0u)
                {
                    if (xi_ld32(pnx_sp0 + (-4)) != 0u)
                    {
                        esi = xi_ld32(XI_PTR(unsigned char *, ebx) + (60));
L_1010bcaa: ;
                        if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u) goto L_1010bcdc;
                        if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) == 0u) goto L_1010bcdc;
                        xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
                        xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
                        xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
                        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-100), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
                        pnx_esp = pnx_sp0_src - 0x54u;
                        *out_eax = (uint32_t)(uintptr_t)((FDtBrowser_do_fwrite_step_free_do_realloc(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (uint32_t)(xi_ld32((void *)(uintptr_t)(esi))), (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), in_ebp, ebx, edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), esi, in_zf, in_ebp, ebx, edi, esi, (pnx_esp - 0x14u), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
                        if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) != 0u)
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                            esi = eax;
                        }
                        goto L_1010bcaa;
                    }
                }
            }
L_1010bcdc: ;
            t9 = xi_ld32(pnx_sp0 + (-32));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-28))) + (0), (uint32_t)(t9));
            if (xi_ld32(pnx_sp0 + (-32)) == 0u)
            {
                eax = 0x20u;
            }
            else
            {
                ecx = xi_ld32(pnx_sp0 + (-32));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(0x20u));
                eax = ecx + 0x20u;
            }
            t10 = xi_ld32(pnx_sp0 + (-20));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-16))) + (0), (uint32_t)(t10));
            if (xi_ld32(pnx_sp0 + (-20)) != 0u)
            {
                ecx = xi_ld32(pnx_sp0 + (-20));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
                eax = eax + ecx;
            }
            t11 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4))) + (0), (uint32_t)(t11));
            if (xi_ld32(pnx_sp0 + (-8)) == 0u)
            {
                ecx = xi_ld32(pnx_sp0 + (-8));
            }
            else
            {
                ecx = xi_ld32(pnx_sp0 + (-8));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
            }
            xi_st32(pnx_sp0 + (-88), (uint32_t)(xi_ld32(self + (0))));
            xi_st32(pnx_sp0 + (-92), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(0x20u));
            xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-68))));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-68));
            t12 = xi_ld32(self + (0));
            pnx_esp = pnx_sp0_src - 0x54u;
            t13 = (fn_103122d6((uint32_t)(pnx_sp0_src + (uint32_t)(-68)), 0x20u, 1u, t12, ebx, edi, esi, (pnx_sp0_src - 0x68u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t14 = (*out_edx);
            arg_0x4 = (uint32_t)(3u);
            eax = t13;
            edx = t14;
            ebx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
L_1010bd49: ;
            if (xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) == 0u) goto L_1010bd6c;
            esi = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
            edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
L_1010bd52: ;
            xi_st32(pnx_sp0 + (-88), (uint32_t)(xi_ld32(self + (0))));
            xi_st32(pnx_sp0 + (-92), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(edi));
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x4cu;
            t15 = (fn_103122d6(edi, 1u, esi, (uint32_t)(uintptr_t)(xi_ld32(self + (0))), ebx, edi, esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t16 = (*out_edx);
            if (t15 == 0u)
            {
                edx = t16;
                goto L_1010bd6c;
            }
            eax = t15;
            edx = t16;
            if (esi != eax)
            {
                esi = esi - eax;
                edi = eax + edi;
                goto L_1010bd52;
            }
L_1010bd6c: ;
            t17 = arg_0x4 - 1u;
            t18 = arg_0x4;
            arg_0x4 = (uint32_t)(t17);
            if (t18 != 1u)
            {
                eax = t17;
                ebx = ebx + 0xcu;
                goto L_1010bd49;
            }
            eax = t17;
            esi = (uint32_t)(pnx_sp0_src + (uint32_t)(0));
            edi = 3u;
L_1010bd83: ;
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x4cu;
            t19 = (fn_1010c790(esi - 0xcu, eax, (pnx_sp0_src - 0x58u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t20 = (*out_edx);
            if (edi != 1u)
            {
                eax = t19;
                edx = t20;
                esi = esi - 0xcu;
                edi = edi - 1u;
                goto L_1010bd83;
            }
            eax = t19;
            edx = t20;
            esi = xi_ld32(pnx_sp0 + (-80));
            edi = xi_ld32(pnx_sp0 + (-84));
        }
    }
    *out_esi = esi;
    *out_edi = edi;
    *out_edx = edx;
    return eax;
}
