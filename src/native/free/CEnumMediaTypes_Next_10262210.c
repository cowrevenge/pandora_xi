/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10262210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CEnumMediaTypes_Next_10262210.h"
#include "CMediaType_ctor_1026a150.h"
#include "CMediaType_dtor_1026a140.h"

uint32_t CEnumMediaTypes_Next(uint32_t pnx_entry, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[256];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 216;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_a0;
    uint32_t loc_a4;
    uint32_t loc_a8;
    uint32_t loc_ac;
    uint32_t loc_b0;
    uint32_t loc_c;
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
    case 0x10262238u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebp = xi_ld32(pnx_sp0 + (-168)); in_ebx = xi_ld32(pnx_sp0 + (-164)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-168)); *out_ebx = xi_ld32(pnx_sp0 + (-164)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_10262238;
    case 0x10262242u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebp = xi_ld32(pnx_sp0 + (-168)); in_ebx = xi_ld32(pnx_sp0 + (-164)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-168)); *out_ebx = xi_ld32(pnx_sp0 + (-164)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_10262242;
    case 0x10262256u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_10262256;
    case 0x10262260u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_edi = machine_edi; goto E_10262260;
    case 0x10262272u: ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_10262272;
    case 0x10262274u: ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_10262274;
    case 0x10262281u: ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-176)); *out_edi = xi_ld32(pnx_sp0 + (-176)); goto E_10262281;
    case 0x10262283u: ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_10262283;
    case 0x10262288u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_10262288;
    case 0x10262292u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10262292;
    case 0x10262299u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_10262299;
    case 0x102622c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_102622c4;
    case 0x102622e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_102622e4;
    case 0x10262338u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10262338;
    case 0x1026233au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1026233a;
    case 0x10262345u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_10262345;
    case 0x1026234eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_1026234e;
    case 0x1026235au: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_1026235a;
    case 0x10262360u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_10262360;
    case 0x10262367u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10262367;
    default: break;
    }
E_10262210:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327abbu));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = arg_0xc;
    t2 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(in_esi));
    if (t1 != 0u)
    {
        loc_c = t2;
E_10262242:
        *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (8))) + (0));
        *out_edx = in_edx;
        t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (8))) + (0));
        xi_st32(pnx_sp0 + (-188), xi_ld32(pnx_sp0 + (-172)));
        t4 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (16))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (8))));
        t5 = (*out_edx);
        if (t4 == xi_ld32(XI_PTR(unsigned char *, arg1) + (12)))
        {
            edx = t5;
E_10262260:
            if (arg4 == 0u) goto L_10262283;
E_10262272:
            xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(0u));
L_10262274: ;
E_10262274:
            xi_st32(pnx_sp0 + (-176), (uint32_t)(in_edi));
            xi_st32(pnx_sp0 + (-160), (uint32_t)(0u));
            if (arg2 == 0u)
            {
                ebp = arg2;
                loc_b0 = in_edi;
                loc_a0 = 0u;
            }
            else
            {
E_10262281:
                eax = arg4;
                ebp = arg2;
                loc_b0 = in_edi;
                loc_a0 = 0u;
L_10262299: ;
E_10262299:
                xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-176)));
                (CMediaType_ctor((uint32_t)(uintptr_t)(pnx_sp0 + (-156)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
                t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) + 1u;
                t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
                xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t6));
                xi_st32(pnx_sp0 + (-180), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
                xi_st32(pnx_sp0 + (-184), (uint32_t)(t7));
                *out_eax = t7;
                *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (8))) + (0));
                t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
                t9 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (8))) + (0));
                t10 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (52))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
                t11 = (*out_ecx);
                t12 = (*out_edx);
                if (t10 != 0u)
                {
                    eax = t10;
                    edx = t12;
                    goto L_1026233a;
                }
                eax = t10;
                ecx = t11;
                edx = t12;
E_102622c4:
                xi_st32(pnx_sp0 + (-180), (uint32_t)(0x48u));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-176)));
                t13 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103294acu)), 0x10u, 0u, 0u, 0u, 1u, 0x48u);   /* ole32.dll!CoTaskMemAlloc */
                t14 = (*out_edx);
                xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
                xi_st32(XI_PTR(unsigned char *, arg_0xc) + (0), (uint32_t)(t13));
                if (t13 == 0u)
                {
                    eax = t13;
                    edx = t14;
                    goto L_10262345;
                }
                eax = t13;
E_102622e4:
                t15 = xi_ld32(pnx_sp0 + (-160));
                esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156));
                edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
                ecx = 0x12u;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
                edi = eax;
                ecx = 0x12u;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
                t16 = arg_0xc + 4u;
                arg_0xc = (uint32_t)(t16);
                xi_st32(pnx_sp0 + (-160), (uint32_t)(t15 + 1u));
                *out_eax = eax;
                xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-176)));
                t17 = (CMediaType_dtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156)), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t18 = (*out_edx);
                if (ebp != 1u)
                {
                    eax = t17;
                    edx = t18;
                    ebp = ebp - 1u;
                    goto L_10262292;
                }
                edx = t18;
                ebp = ebp - 1u;
E_10262338:
                loc_b0 = xi_ld32(pnx_sp0 + (-176));
                loc_a0 = xi_ld32(pnx_sp0 + (-160));
            }
L_1026234e: ;
E_1026234e:
            if (arg4 == 0u)
            {
                edi = loc_b0;
            }
            else
            {
                edi = loc_b0;
E_1026235a:
                xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(loc_a0));
                edx = loc_a0;
            }
E_10262360:
            eax = ebp != 0u;
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_a4 = xi_ld32(pnx_sp0 + (-164));
            loc_a8 = xi_ld32(pnx_sp0 + (-168));
            loc_ac = xi_ld32(pnx_sp0 + (-172));
        }
        else
        {
            edx = t5;
E_10262256:
            eax = 0x80040203u;
            edi = in_edi;
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_a4 = xi_ld32(pnx_sp0 + (-164));
            loc_a8 = xi_ld32(pnx_sp0 + (-168));
            loc_ac = xi_ld32(pnx_sp0 + (-172));
        }
    }
    else
    {
        loc_c = t2;
E_10262238:
        eax = 0x80004003u;
        edx = in_edx;
        edi = in_edi;
        loc_a4 = in_ebx;
        loc_a8 = in_ebp;
        loc_ac = in_esi;
    }
L_10262367: ;
E_10262367:
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(loc_c));
    *out_ebx = loc_a4;
    *out_esi = loc_ac;
    *out_edi = edi;
    *out_ebp = loc_a8;
    *out_edx = edx;
    return eax;
L_10262283: ;
E_10262283:
    if (arg2 <= 1u) goto L_10262274;
E_10262288:
    eax = 0x80070057u;
    edi = in_edi;
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_a4 = xi_ld32(pnx_sp0 + (-164));
    loc_a8 = xi_ld32(pnx_sp0 + (-168));
    loc_ac = xi_ld32(pnx_sp0 + (-172));
    goto L_10262367;
L_10262292: ;
E_10262292:
    loc_b0 = xi_ld32(pnx_sp0 + (-176));
    loc_a0 = xi_ld32(pnx_sp0 + (-160));
    goto L_10262299;
L_1026233a: ;
E_1026233a:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
L_10262345: ;
E_10262345:
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-176)));
    (CMediaType_dtor((uint32_t)(uintptr_t)(pnx_sp0 + (-156)), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t19 = (*out_edx);
    edx = t19;
    loc_b0 = xi_ld32(pnx_sp0 + (-176));
    loc_a0 = xi_ld32(pnx_sp0 + (-160));
    goto L_1026234e;
    return eax;
}
