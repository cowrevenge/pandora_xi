/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024c3f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "JkJobChangeRoot_OnDrawPrimitive_1024c3f0.h"
#include "CIwPatchSub4_do_Draw_1023b0f0.h"
#include "ShapeMng_FindShape_10120450.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "fn_10312031_10312031.h"
#include "gcMyroomDancerGet_100f0fa0.h"
#include "gcZoneNameGet_100fc4e0.h"
#include "get_job_level_100f0fb0.h"

void JkJobChangeRoot_OnDrawPrimitive(unsigned char *self, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[376];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 336;
uint32_t eax;
    uint32_t ebp;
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
;
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(in_esi));
    if ((int32_t)xi_ld32(self + (24)) < 1)
    {
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (24));
        if ((int32_t)eax >= 24)
        {
            edx = in_edx;
        }
        else
        {
            t1 = xi_ld32(self + (44));
            xi_st32(pnx_sp0 + (-260), (uint32_t)(t1));
            if ((xi_fsw((double)(int32_t)t1, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
            {
                edx = t1;
            }
            else
            {
                eax = xi_fsw((double)(int32_t)t1, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
                edx = t1;
                t2 = xi_ld32(self + (48));
                xi_st32(pnx_sp0 + (-260), (uint32_t)(t2));
                if ((xi_fsw((double)(int32_t)t2, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u) == 0u)
                {
                    ecx = t2;
                    xi_st32(pnx_sp0 + (-276), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-280), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x80808080u));
                    xi_st32(pnx_sp0 + (-288), (uint32_t)(ecx));
                    xi_st32(pnx_sp0 + (-292), (uint32_t)(edx));
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (-308), xi_ld32(pnx_sp0 + (-272)));
                    (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (40)) * 4u + 0x34u))), edx, ecx, 0x80808080u, 0u, 0u, ebp, ebx, (uint32_t)(uintptr_t)(xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (40)) * 4u + 0x34u))), edi, edx, esi, in_fswx, ebp, ebx, edi, edx, esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                    t3 = (*out_edx);
                    edx = t3;
                }
            }
        }
    }
    if (xi_ld32(self + (28)) == 0u)
    {
        eax = xi_ld32(self + (28));
        edi = in_edi;
    }
    else
    {
        xi_st32(pnx_sp0 + (-276), (uint32_t)(0x1036c19cu));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-272)));
        t4 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1036c19cu, eax, ebp, ebx, 0x104e1bf8u, edi, edx, esi, edx, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t5 = (*out_edx);
        if (t4 == 0u)
        {
            eax = t4;
            edx = t5;
            edi = in_edi;
        }
        else
        {
            eax = t4;
            edx = t5;
            ebx = t4;
            xi_st32(pnx_sp0 + (-276), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-280), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-284), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-288), (uint32_t)(0x14u));
            xi_st32(pnx_sp0 + (-292), (uint32_t)(0x14u));
            *out_edx = edx;
            t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (0))) + (548));
            xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-272)));
            (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, t6), 0x14u, 0x14u, 0x80808080u, 0u, 0u, ebp, ebx, t6, edi, edx, esi, in_fswx, ebp, ebx, edi, edx, esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t7 = (*out_ecx);
            t8 = (*out_edx);
            *out_ecx = t7;
            *out_edx = t8;
            t9 = (gcZoneNameGet(&pnx_callee_eax), 0u);
            t10 = (*out_ecx);
            t11 = (*out_edx);
            if (t9 == 0u)
            {
                ecx = t10;
                edx = t11;
            }
            else
            {
                eax = t9;
                ecx = t10;
                edx = t11;
                xi_st32(pnx_sp0 + (-276), (uint32_t)(0x14u));
                xi_st32(pnx_sp0 + (-280), (uint32_t)(0x3cu));
                xi_st32(pnx_sp0 + (-284), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (-288), (uint32_t)(ebx));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-272)));
                CIwPatchSub4_do_Draw(0u, XI_CAST(unsigned char *, ecx), ebx, eax, 0x3cu, 0x14u, in_cf, in_df, ebp, ebx, edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, 0x3cu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_esi);
                t12 = (*out_ecx);
                t13 = (*out_edx);
                ecx = t12;
                edx = t13;
            }
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-272)));
            t14 = (gcMyroomDancerGet(&pnx_callee_eax), 0u);
            t15 = (*out_ecx);
            t16 = (*out_edx);
            if (t14 == 0u)
            {
                eax = t14;
                edx = t16;
                edi = in_edi;
            }
            else
            {
                ecx = t15;
                ebp = t14;
                xi_st32(pnx_sp0 + (-276), (uint32_t)(in_edi));
                t17 = xi_ld8(XI_PTR(unsigned char *, ebp) + (4));
                xi_st32(pnx_sp0 + (-280), (uint32_t)(t17));
                t18 = xi_ld8(XI_PTR(unsigned char *, ebp) + (7));
                *out_ecx = ecx;
                *out_edx = t18;
                xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-276)));
                get_job_level(t17, eax);
                t19 = (*out_ecx);
                t20 = (*out_edx);
                xi_st32(pnx_sp0 + (-284), (uint32_t)(t18));
                *out_ecx = t19;
                *out_edx = t20;
                xi_st32(pnx_sp0 + (276), xi_ld32(pnx_sp0 + (-280)));
                get_job_level(t18, eax);
                t21 = (*out_ecx);
                t22 = (*out_edx);
                ecx = t21;
                edx = t22;
                esi = 0x2cu;
                edi = 2u;
L_1024c4dd: ;
                xi_st32(pnx_sp0 + (-280), (uint32_t)(0x1037f448u));
                xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (280), xi_ld32(pnx_sp0 + (-264)));
                fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x1037f448u, xi_ld32(pnx_sp0 + (-276)), eax, ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t23 = (*out_edx);
                xi_st32(pnx_sp0 + (-288), (uint32_t)(esi));
                xi_st32(pnx_sp0 + (-292), (uint32_t)(0x5cu));
                xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
                xi_st32(pnx_sp0 + (-300), (uint32_t)(ebx));
                *out_edx = t23;
                xi_st32(pnx_sp0 + (264), xi_ld32(pnx_sp0 + (-284)));
                CIwPatchSub4_do_Draw(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), ebx, (uint32_t)(uintptr_t)(pnx_sp0 + (-256)), 0x5cu, esi, in_cf, in_df, ebp, ebx, edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, 0x5cu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_esi);
                t24 = (*out_ecx);
                t25 = (*out_edx);
                if (edi != 1u)
                {
                    ecx = t24;
                    edx = t25;
                    esi = esi + 0x10u;
                    edi = edi - 1u;
                    goto L_1024c4dd;
                }
                esi = esi + 0x10u;
                esi = esi + 8u;
                edi = ebp + 0x1cu;
                ebp = 7u;
L_1024c50e: ;
                t26 = xi_ld16(XI_PTR(unsigned char *, edi) + (0)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi) + (14));
                xi_st32(pnx_sp0 + (-280), (uint32_t)(t26));
                xi_st32(pnx_sp0 + (-284), (uint32_t)(0x10352ff0u));
                xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
                *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
                xi_st32(pnx_sp0 + (284), xi_ld32(pnx_sp0 + (-268)));
                fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x10352ff0u, t26, eax, ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t27 = (*out_ecx);
                xi_st32(pnx_sp0 + (-292), (uint32_t)(esi));
                xi_st32(pnx_sp0 + (-296), (uint32_t)(0x36u));
                xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
                xi_st32(pnx_sp0 + (-304), (uint32_t)(ebx));
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
                xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-288)));
                t28 = CIwPatchSub4_do_Draw(0u, XI_CAST(unsigned char *, t27), ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), 0x36u, esi, in_cf, in_df, ebp, ebx, edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, 0x36u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_esi);
                t29 = (*out_edx);
                if (ebp != 1u)
                {
                    ebp = ebp - 1u;
                    esi = esi + 0x10u;
                    edi = edi + 2u;
                    goto L_1024c50e;
                }
                eax = t28;
                edx = t29;
                edi = xi_ld32(pnx_sp0 + (-276));
            }
        }
    }
    *out_edi = edi;
    *out_edx = edx;
    return;
}
