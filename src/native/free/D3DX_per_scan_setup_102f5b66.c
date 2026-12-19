/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f5b66.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_per_scan_setup_102f5b66.h"
#include "D3DX_jdiv_round_up_102f58cd.h"

uint32_t D3DX_per_scan_setup(uint32_t pnx_entry, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_8;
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
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x102f5b7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102f5b7a;
    case 0x102f5bb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102f5bb2;
    case 0x102f5bb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102f5bb4;
    case 0x102f5bc9u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102f5bc9;
    case 0x102f5bd2u: eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102f5bd2;
    case 0x102f5bd6u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102f5bd6;
    case 0x102f5bf5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102f5bf5;
    case 0x102f5c3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102f5c3d;
    case 0x102f5c46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102f5c46;
    case 0x102f5c71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102f5c71;
    case 0x102f5c73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102f5c73;
    case 0x102f5c84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102f5c84;
    case 0x102f5c86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102f5c86;
    case 0x102f5c96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102f5c96;
    case 0x102f5ca5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102f5ca5;
    case 0x102f5ca9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102f5ca9;
    case 0x102f5cc2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102f5cc2;
    case 0x102f5cd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102f5cd8;
    default: break;
    }
E_102f5b66:
    if (xi_ld32(XI_PTR(unsigned char *, in_esi) + (288)) != 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, in_esi) + (288));
E_102f5bc9:
        if ((int32_t)eax <= 0) goto L_102f5bd6;
E_102f5bd2:
        if ((int32_t)eax <= 4)
        {
            ecx = 4u;
            edx = in_edx;
            goto L_102f5bf5;
        }
L_102f5bd6: ;
E_102f5bd6:
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (20), (uint32_t)(0x18u));
        t8 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (288));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (24), (uint32_t)(t8));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (28), (uint32_t)(4u));
        *out_edx = t8;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-24)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 1u, 4u);
        t9 = (*out_edx);
        ecx = in_esi;
        edx = t9;
L_102f5bf5: ;
E_102f5bf5:
        t10 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (268)) << 3u;
        t11 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (24));
        *out_eax = t10;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-20)));
        t12 = D3DX_jdiv_round_up(t11, t10, (uint32_t *)(uintptr_t)(out_edx));
        t13 = (*out_ecx);
        t14 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, in_esi) + (308), (uint32_t)(t12));
        t15 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (272)) << 3u;
        t16 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (28));
        *out_eax = t15;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
        t17 = D3DX_jdiv_round_up(t16, t15, (uint32_t *)(uintptr_t)(out_edx));
        t18 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (288));
        xi_st32(XI_PTR(unsigned char *, in_esi) + (312), (uint32_t)(t17));
        xi_st32(XI_PTR(unsigned char *, in_esi) + (316), (uint32_t)(0u));
        if ((int32_t)t18 <= 0)
        {
            eax = t17;
        }
        else
        {
E_102f5c3d:
            loc_8 = 0u;
            loc_c = in_esi + 0x124u;
L_102f5c46: ;
E_102f5c46:
            t19 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, loc_c) + (0))) + (36)) * xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, loc_c) + (0))) + (8));
            t20 = xi_ld32(XI_PTR(unsigned char *, loc_c) + (0));
            t21 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, loc_c) + (0))) + (8));
            t22 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, loc_c) + (0))) + (12));
            xi_st32(XI_PTR(unsigned char *, t20) + (64), (uint32_t)(t19));
            t23 = xi_divu(xi_ld32(XI_PTR(unsigned char *, t20) + (28)), (uint32_t)(uintptr_t)(t21));
            t24 = xi_modu(xi_ld32(XI_PTR(unsigned char *, t20) + (28)), (uint32_t)(uintptr_t)(t21));
            xi_st32(XI_PTR(unsigned char *, t20) + (56), (uint32_t)(t22));
            xi_st32(XI_PTR(unsigned char *, t20) + (52), (uint32_t)((uint32_t)(uintptr_t)(t21)));
            xi_st32(XI_PTR(unsigned char *, t20) + (60), (uint32_t)(t22 * (uint32_t)(uintptr_t)(t21)));
            if (t24 != 0u)
            {
                ecx = t20;
                edx = t24;
                edi = t22 * (uint32_t)(uintptr_t)(t21);
            }
            else
            {
                ecx = t20;
                ebx = (uint32_t)(uintptr_t)(t21);
                edi = t22 * (uint32_t)(uintptr_t)(t21);
E_102f5c71:
                edx = ebx;
            }
E_102f5c73:
            t25 = xi_ld32(XI_PTR(unsigned char *, ecx) + (32));
            t26 = xi_ld32(XI_PTR(unsigned char *, ecx) + (12));
            xi_st32(XI_PTR(unsigned char *, ecx) + (68), (uint32_t)(edx));
            t27 = xi_divu(t25, t26);
            t28 = xi_modu(t25, t26);
            if (t28 != 0u)
            {
                edx = t28;
            }
            else
            {
                ebx = t26;
E_102f5c84:
                edx = ebx;
            }
E_102f5c86:
            xi_st32(XI_PTR(unsigned char *, ecx) + (72), (uint32_t)(edx));
            if ((int32_t)(edi + xi_ld32(XI_PTR(unsigned char *, in_esi) + (316))) > 10)
            {
E_102f5c96:
                xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (20), (uint32_t)(0xbu));
                xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-24)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
            }
E_102f5ca5:
            if ((int32_t)edi <= 0) goto L_102f5cc2;
L_102f5ca9: ;
E_102f5ca9:
            xi_st32(XI_PTR(unsigned char *, in_esi + xi_ld32(XI_PTR(unsigned char *, in_esi) + (316)) * 4u + 0x140u), (uint32_t)(loc_8));
            xi_st32(XI_PTR(unsigned char *, in_esi) + (316), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_esi) + (316)) + 1u));
            if (edi != 1u)
            {
                edi = edi - 1u;
                goto L_102f5ca9;
            }
L_102f5cc2: ;
E_102f5cc2:
            if ((int32_t)(loc_8 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, in_esi) + (288)))
            {
                loc_8 = loc_8 + 1u;
                loc_c = loc_c + 4u;
                goto L_102f5c46;
            }
            eax = loc_8 + 1u;
        }
    }
    else
    {
E_102f5b7a:
        t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (292))) + (28));
        t2 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (292));
        xi_st32(XI_PTR(unsigned char *, in_esi) + (308), (uint32_t)(t1));
        t3 = xi_ld32(XI_PTR(unsigned char *, t2) + (32));
        xi_st32(XI_PTR(unsigned char *, in_esi) + (312), (uint32_t)(t3));
        t4 = xi_ld32(XI_PTR(unsigned char *, t2) + (36));
        t5 = xi_ld32(XI_PTR(unsigned char *, t2) + (12));
        xi_st32(XI_PTR(unsigned char *, t2) + (64), (uint32_t)(t4));
        t6 = xi_divu(xi_ld32(XI_PTR(unsigned char *, t2) + (32)), t5);
        t7 = xi_modu(xi_ld32(XI_PTR(unsigned char *, t2) + (32)), t5);
        xi_st32(XI_PTR(unsigned char *, t2) + (52), (uint32_t)(1u));
        xi_st32(XI_PTR(unsigned char *, t2) + (56), (uint32_t)(1u));
        xi_st32(XI_PTR(unsigned char *, t2) + (60), (uint32_t)(1u));
        xi_st32(XI_PTR(unsigned char *, t2) + (68), (uint32_t)(1u));
        if (t7 != 0u)
        {
            eax = t6;
            ecx = t2;
            edx = t7;
        }
        else
        {
            eax = t6;
            ecx = t2;
            ebx = t5;
E_102f5bb2:
            edx = ebx;
        }
E_102f5bb4:
        xi_st32(XI_PTR(unsigned char *, ecx) + (72), (uint32_t)(edx));
        xi_st32(XI_PTR(unsigned char *, in_esi) + (320), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, in_esi) + (316), (uint32_t)(1u));
    }
E_102f5cd8:
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return eax;
    return eax;
}
