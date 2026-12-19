/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f84e1.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_handle_sRGB_102f84e1.h"
#include "D3DX_png_error_102ef234.h"
#include "D3DX_png_set_sRGB_gAMA_and_cHRM_102f1efc.h"
#include "D3DX_png_warning_102ef252.h"

void D3DX_png_handle_sRGB(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
double d14;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x102f84efu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f84ef;
    case 0x102f84fau: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = machine_edi; goto E_102f84fa;
    case 0x102f84fcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f84fc;
    case 0x102f8502u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f8502;
    case 0x102f8507u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f8507;
    case 0x102f851eu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f851e;
    case 0x102f8522u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f8522;
    case 0x102f8529u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f8529;
    case 0x102f852du: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f852d;
    case 0x102f853au: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f853a;
    case 0x102f8541u: self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f8541;
    case 0x102f8547u: self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f8547;
    case 0x102f854eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f854e;
    case 0x102f8569u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f8569;
    case 0x102f8573u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_102f8573;
    case 0x102f8582u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_102f8582;
    case 0x102f858bu: ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_102f858b;
    case 0x102f85b2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_102f85b2;
    case 0x102f85bfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_102f85bf;
    case 0x102f85ccu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_102f85cc;
    case 0x102f85cdu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f85cd;
    default: break;
    }
E_102f84e1:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (88)) & 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
        goto L_102f851e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
E_102f84ef:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10348ce4u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    *out_esi = arg1;
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-8)));
    (D3DX_png_error(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, 0x10348ce4u, in_eax, (uint32_t)(uintptr_t)(self), in_edx, in_edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    XI_TRAP(0x102f84f5u, "no way on");
L_102f84fa: ;
E_102f84fa:
    ecx = 0x10348c98u;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_102f84fc: ;
E_102f84fc:
    if (arg3 == 1u) goto L_102f854e;
E_102f8502:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10348cc8u));
    loc_c = 0x10348cc8u;
L_102f8507: ;
E_102f8507:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t3 = (D3DX_png_warning(0u, arg1, loc_c, in_eax, edx, edx, &pnx_callee_edx), 0u);
    t4 = in_ecx;
    t5 = machine_edx;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall(0x102f7fe0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-12))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8))));
    t6 = machine_edx;
    edx = t6;
    edi = in_edi;
L_102f85cd: ;
E_102f85cd:
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return;
L_102f851e: ;
E_102f851e:
    if ((eax & 4u) == 0u) goto L_102f8529;
E_102f8522:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10348cb0u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    loc_4 = in_ebp;
    loc_8 = in_esi;
    loc_c = 0x10348cb0u;
    goto L_102f8507;
L_102f8529: ;
E_102f8529:
    if ((eax & 2u) == 0u) goto L_102f853a;
E_102f852d:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10348c98u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t1 = (D3DX_png_warning(0u, arg1, 0x10348c98u, in_eax, in_edx, in_edx, &pnx_callee_edx), 0u);
    t2 = machine_edx;
    eax = t1;
    edx = t2;
    goto L_102f84fa;
L_102f853a: ;
E_102f853a:
    if (arg2 == 0u)
    {
        eax = arg2;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        loc_4 = in_ebp;
        loc_8 = in_esi;
        goto L_102f84fc;
    }
E_102f8541:
    if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (9)) & 8u) == 0u)
    {
        eax = arg2;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        loc_4 = in_ebp;
        loc_8 = in_esi;
        goto L_102f84fc;
    }
E_102f8547:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10348c80u));
    eax = arg2;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    loc_4 = in_ebp;
    loc_8 = in_esi;
    loc_c = 0x10348c80u;
    goto L_102f8507;
L_102f854e: ;
E_102f854e:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (7))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (7));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    t7 = pnx_gcall(0x102f7710u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (7))), 1u, (uint32_t)(uintptr_t)(loc_8), (uint32_t)(uintptr_t)(loc_4));
    t8 = in_ecx;
    t9 = machine_edx;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    *out_ecx = t8;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t10 = pnx_gcall(0x102f7fe0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), 0u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (7))), 1u);
    t11 = in_ecx;
    t12 = machine_edx;
    if (t10 != 0u)
    {
        edx = t12;
        edi = in_edi;
    }
    else
    {
        eax = t10;
        ecx = t11;
        edx = t12;
E_102f8569:
        xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
        if ((int32_t)(arg1 >> 0x18u) < 4)
        {
E_102f8582:
            if (!(xi_ld8(XI_PTR(unsigned char *, arg2) + (8)) & 1u))
            {
                eax = arg2;
            }
            else
            {
E_102f858b:
                d14 = fabs(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (304)) * (double)(XI_GLOBAL(uint32_t, 0x10348c68u))) + (XI_GLOBAL(uint32_t, 0x1032ab90u))) - (XI_GLOBAL(uint32_t, 0x10348be0u))));
                if ((xi_fsw(d14, (XI_GLOBAL(uint32_t, 0x10348bd8u)), (*pnx_top), 0u, in_fswx) >> 8u & 0x41u) != 0u)
                {
                    eax = (arg2 & 0xffff0000u) | (uint16_t)xi_fsw(d14, (XI_GLOBAL(uint32_t, 0x10348bd8u)), (*pnx_top), 0u, in_fswx);
                }
                else
                {
                    eax = (arg2 & 0xffff0000u) | (uint16_t)xi_fsw(d14, (XI_GLOBAL(uint32_t, 0x10348bd8u)), (*pnx_top), 0u, in_fswx);
E_102f85b2:
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10348b9cu));
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
                    *out_eax = eax;
                    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
                    t15 = (D3DX_png_warning(0u, arg1, 0x10348b9cu, in_eax, edx, edx, &pnx_callee_edx), 0u);
                    t16 = machine_edx;
                    eax = t15;
                    ecx = 0x10348b9cu;
                    edx = t16;
                }
            }
E_102f85bf:
            xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1 >> 0x18u));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            (D3DX_png_set_sRGB_gAMA_and_cHRM(0u, XI_CAST(unsigned char *, ecx), arg1, arg2, arg1 >> 0x18u, eax, in_ebp, ecx, edx, eax, edx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_edx), 0u);
            t17 = machine_edx;
            edx = t17;
        }
        else
        {
E_102f8573:
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10348c6cu));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            (D3DX_png_warning(0u, arg1, 0x10348c6cu, in_eax, edx, edx, &pnx_callee_edx), 0u);
            t13 = machine_edx;
            edx = t13;
        }
E_102f85cc:
        edi = xi_ld32(pnx_sp0 + (-12));
    }
    goto L_102f85cd;
}
