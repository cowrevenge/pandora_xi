/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027e4b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqMatrixConnect_Advance_1027e4b0.h"
#include "SqDebug_GetFlagByte14_102857f0.h"
#include "SqDebug_SetByte14_10285800.h"
#include "SqMatrixConnect_IsConnected_1027e460.h"

void SqMatrixConnect_Advance(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;

    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
double d11;
    double d6;
    double d7;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
    switch (pnx_entry)
    {
    case 0x1027e4c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027e4c7;
    case 0x1027e4dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027e4db;
    case 0x1027e4fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027e4fa;
    case 0x1027e51au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027e51a;
    case 0x1027e524u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027e524;
    case 0x1027e540u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027e540;
    case 0x1027e559u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027e559;
    case 0x1027e563u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027e563;
    case 0x1027e574u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027e574;
    default: break;
    }
E_1027e4b0:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = (SqMatrixConnect_IsConnected(XI_CAST(uint32_t *, arg1), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
E_1027e4c7:
        *out_eax = eax;
        *out_ecx = ecx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t4 = (SqDebug_GetFlagByte14(XI_CAST(uint32_t *, arg1 + 0x20u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t5 = (*out_ecx);
        if ((uint8_t)t4 != 0u)
        {
            eax = t4;
            ecx = t5;
E_1027e4db:
            d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg2 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4))) * (double)(XI_GLOBAL(float, 0x1032a42cu))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (16)));
            d7 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12));
            xi_stf32(XI_PTR(unsigned char *, arg1) + (16), (float)((float)d6));
            if ((xi_fsw(d6, d7, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d6, d7, (*pnx_top), 1u, in_fswx) & 0x4100u;
                x0 = d6;
                goto L_1027e51a;
            }
            x0 = d6;
E_1027e4fa:
            t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (20))) + (172), (uint32_t)(t8));
            t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
            xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(0u));
            t10 = xi_ld32(XI_PTR(unsigned char *, t9) + (36));
            xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t10));
            eax = t10;
            ecx = t8;
            edx = t9;
L_1027e540: ;
E_1027e540:
            xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0u));
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            (SqDebug_SetByte14(arg1 + 0x20u, 0u, &pnx_callee_ecx), 0u);
            t15 = (*out_ecx);
            t16 = (*out_edx);
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (96)) == 0u)
            {
                ecx = t15;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (96));
                edx = t16;
E_1027e559:
                t17 = xi_ld32(XI_PTR(unsigned char *, arg1) + (100));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t17), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t17));
                t18 = (*out_ecx);
                ecx = t18;
            }
L_1027e563: ;
E_1027e563:
            t19 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            pnx_gcall_at(pnx_esp, 0x1027ddb0u, 0x7u, (uint32_t)(uintptr_t)(t19), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg2), 2u, (uint32_t)(uintptr_t)(t19), (uint32_t)(uintptr_t)(arg2));
        }
    }
E_1027e574:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1027e51a: ;
E_1027e51a:
    d11 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8));
    if (!(x0 < d11)) goto L_1027e563;
E_1027e524:
    t12 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (20))) + (172), (uint32_t)(t12));
    t13 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(0u));
    t14 = xi_ld32(XI_PTR(unsigned char *, t13) + (36));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t14));
    eax = t12;
    ecx = t13;
    edx = t14;
    goto L_1027e540;
}
