/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028c430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdIOWriteTextures_1028c430.h"
#include "SqmdModel_FindItemName_10279bc0.h"
#include "SqmdModel_GetItemKind0_10279850.h"
#include "fn_10314d95_10314d95.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmdModel_GetItemName_wrapper_a_10279b20.h"

void sqmdIOWriteTextures(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
double d15;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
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
    case 0x1028c441u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1028c441;
    case 0x1028c460u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1028c460;
    case 0x1028c462u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1028c462;
    case 0x1028c47eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1028c47e;
    case 0x1028c49du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1028c49d;
    case 0x1028c4a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1028c4a1;
    case 0x1028c4c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1028c4c5;
    case 0x1028c4f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1028c4f7;
    case 0x1028c503u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1028c503;
    case 0x1028c505u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1028c505;
    default: break;
    }
E_1028c430:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) == 0u)
    {
        ebx = in_ebx;
        esi = in_esi;
        loc_4 = in_ebp;
        loc_8 = in_edi;
    }
    else
    {
E_1028c441:
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0x103b9b84u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-8)));
        fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9b84u, (*out_eax), ebx, (*out_ecx), 0u, in_edx, esi, in_edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t1 = (*out_ecx);
        t2 = (*out_edx);
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) <= 0)
        {
            ebx = in_ebx;
            esi = in_esi;
            loc_4 = in_ebp;
            loc_8 = in_edi;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
            ecx = t1;
            edx = t2;
E_1028c460:
            xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
            ebp = 0u;
            loc_c = in_ebx;
            loc_10 = in_esi;
L_1028c462: ;
E_1028c462:
            xi_st32(pnx_sp0 + (-20), (uint32_t)(ebp));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
            t3 = (SqmdModel_GetItemKind0(arg1, ebp, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t4 = (*out_ecx);
            t5 = (*out_edx);
            xi_st32(pnx_sp0 + (-28), (uint32_t)(ebp));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
            *out_ecx = t4;
            *out_edx = t5;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
            t6 = (sqmdModel_GetItemName_wrapper_a(arg1, ebp, eax, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t7 = (*out_ecx);
            t8 = (*out_edx);
            if (!(xi_ld32(XI_PTR(unsigned char *, t3) + (32)) & 1u))
            {
                eax = xi_ld32(XI_PTR(unsigned char *, t3) + (32));
                ecx = t7;
                edx = t8;
                ebx = t3;
                esi = t6;
E_1028c49d:
                if ((eax & 2u) == 0u)
                {
E_1028c4c5:
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x222u));
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103b98f8u));
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103b379cu));
                    *out_ebx = ebx;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-20)));
                    t18 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t19 = (*out_ecx);
                    t20 = (*out_edx);
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103b9b38u));
                    *out_ebx = ebx;
                    *out_ecx = t19;
                    *out_edx = t20;
                    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
                    sq_debug_printf(0x103b9b38u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t21 = (*out_ecx);
                    t22 = (*out_edx);
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b9b0cu));
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2));
                    *out_ebx = ebx;
                    *out_ecx = t21;
                    fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9b0cu, (*out_eax), ebx, (*out_ecx), 0u, t22, esi, t22, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t23 = (*out_ecx);
                    t24 = (*out_edx);
                    ecx = t23;
                    edx = t24;
                }
                else
                {
E_1028c4a1:
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
                    *out_eax = eax;
                    *out_ecx = ecx;
                    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-16)));
                    t13 = pnx_gcall(0x1028c510u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(ebx));
                    t14 = (*out_ecx);
                    d15 = xi_fpop(pnx_st, pnx_top);
                    xi_stf64(pnx_sp0 + (-24), (double)(d15));
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x80u));
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103b9b58u));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
                    *out_ebx = ebx;
                    *out_ecx = t14;
                    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
                    fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9b58u, (*out_eax), ebx, (*out_ecx), 0u, arg2, esi, arg2, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t16 = (*out_ecx);
                    t17 = (*out_edx);
                    ecx = t16;
                    edx = t17;
                }
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, t3) + (32));
                ecx = t7;
                edx = t8;
                ebx = t3;
                esi = t6;
E_1028c47e:
                xi_st32(pnx_sp0 + (-20), (uint32_t)(ebp));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
                t9 = SqmdModel_FindItemName(arg1, 0u, ebp);
                t10 = (*out_edx);
                xi_st32(pnx_sp0 + (-32), (uint32_t)(t9));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103b9b70u));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(arg2));
                *out_ebx = ebx;
                *out_ecx = arg2;
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
                fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9b70u, (*out_eax), ebx, (*out_ecx), 0u, t10, esi, t10, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t11 = (*out_ecx);
                t12 = (*out_edx);
                ecx = t11;
                edx = t12;
            }
E_1028c4f7:
            if ((int32_t)(ebp + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (36)))
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
                ebp = ebp + 1u;
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                goto L_1028c462;
            }
E_1028c503:
            ebx = xi_ld32(pnx_sp0 + (-12));
            esi = xi_ld32(pnx_sp0 + (-16));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
        }
    }
E_1028c505:
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = loc_8;
    *out_ebp = loc_4;
    return;
}
