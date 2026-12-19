/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102efa87.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_read_end_102efa87.h"
#include "D3DX_png_error_102ef234.h"
#include "D3DX_png_get_uint_32_102f76da.h"
#include "D3DX_png_handle_unknown_102f8787.h"
#include "D3DX_png_reset_crc_102f20e1.h"

void D3DX_png_read_end(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_4;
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
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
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
    case 0x102efaa0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102efaa0;
    case 0x102efad4u: ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102efad4;
    case 0x102efae3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102efae3;
    case 0x102efaeeu: ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102efaee;
    case 0x102efaf2u: ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102efaf2;
    case 0x102efaf8u: ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102efaf8;
    case 0x102efb00u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_102efb00;
    case 0x102efb04u: ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102efb04;
    case 0x102efb11u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102efb11;
    case 0x102efb21u: ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102efb21;
    case 0x102efb28u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102efb28;
    case 0x102efb33u: ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102efb33;
    case 0x102efb3au: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102efb3a;
    case 0x102efb45u: ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102efb45;
    case 0x102efb4cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102efb4c;
    case 0x102efb57u: ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102efb57;
    case 0x102efb5eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102efb5e;
    case 0x102efb69u: ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102efb69;
    case 0x102efb70u: ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102efb70;
    case 0x102efb75u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_102efb75;
    case 0x102efb78u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102efb78;
    case 0x102efb82u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102efb82;
    default: break;
    }
E_102efa87:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall(0x102f7fe0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), 0u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebx));
    t1 = machine_edx;
    ecx = 0u;
    edx = t1;
    loc_4 = in_ebp;
    loc_8 = in_ebx;
    loc_c = in_esi;
    loc_10 = in_edi;
L_102efaa0: ;
E_102efaa0:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall(0x102f1f8fu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (4))), 4u);
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    *out_ecx = t2;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-28)));
    t4 = (D3DX_png_get_uint_32(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), &pnx_callee_eax), 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    *out_ecx = t5;
    *out_edx = t6;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-32)));
    t7 = (D3DX_png_reset_crc(XI_CAST(uint32_t *, arg1), eax, ecx, edx), 0u);
    t8 = in_ecx;
    t9 = machine_edx;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1 + 0x10cu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-28)));
    pnx_gcall(0x102f7710u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg1 + 0x10cu), 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (4))));
    t10 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (268)) != (XI_GLOBAL(uint32_t, 0x10347ed4u)))
    {
        edx = t10;
        edi = t4;
        goto L_102efae3;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (268));
    edx = t10;
    edi = t4;
E_102efad4:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    *out_eax = 0x10347ed4u;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-16)));
    t11 = pnx_gcall(0x102f806cu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(edi));
    t12 = in_ecx;
    t13 = machine_edx;
    eax = t11;
    ecx = t12;
    edx = t13;
L_102efb75: ;
E_102efb75:
L_102efb78: ;
E_102efb78:
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (88)) & 0x10u) == 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_102efaa0;
    }
E_102efb82:
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return;
L_102efae3: ;
E_102efae3:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (268)) != (XI_GLOBAL(uint32_t, 0x10347edcu))) goto L_102efb11;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (268));
E_102efaee:
    if (edi != 0u) goto L_102efb04;
E_102efaf2:
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (88)) & 8u) != 0u) goto L_102efb04;
E_102efaf8:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    *out_eax = 0x10347edcu;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-4)));
    t14 = pnx_gcall(0x102f7fe0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), 0u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-12))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8))));
    t15 = machine_edx;
    eax = t14;
    edx = t15;
E_102efb00:
    ecx = 0u;
    goto L_102efb78;
L_102efb04: ;
E_102efb04:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x1034807cu));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    *out_esi = arg1;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
    (D3DX_png_error(0u, XI_CAST(unsigned char *, ecx), arg1, 0x1034807cu, eax, ecx, edx, edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    XI_TRAP(0x102efb0au, "no way on");
    return;
L_102efb11: ;
E_102efb11:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (268)) != (XI_GLOBAL(uint32_t, 0x10347eecu)))
    {
        loc_14 = edi;
E_102efb28:
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (268)) != (XI_GLOBAL(uint32_t, 0x10347ee4u)))
        {
E_102efb3a:
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (268)) != (XI_GLOBAL(uint32_t, 0x10347ef4u)))
            {
E_102efb4c:
                if (xi_ld32(XI_PTR(unsigned char *, arg1) + (268)) != (XI_GLOBAL(uint32_t, 0x10347efcu)))
                {
E_102efb5e:
                    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (268)) != (XI_GLOBAL(uint32_t, 0x10347f04u)))
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (268));
E_102efb70:
                        *out_ebx = arg1 + 0x10cu;
                        *out_ecx = ecx;
                        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                        t31 = (D3DX_png_handle_unknown(arg1, arg2, loc_14, 0x10347f04u, in_ecx, edi, edx, 0u, 0x10347f04u, edx, &pnx_callee_edx), 0u);
                        t32 = in_ecx;
                        t33 = machine_edx;
                        eax = t31;
                        ecx = t32;
                        edx = t33;
                    }
                    else
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (268));
E_102efb69:
                        *out_eax = 0x10347f04u;
                        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
                        t28 = pnx_gcall(0x102f85d0u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(loc_14), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
                        t29 = in_ecx;
                        t30 = machine_edx;
                        eax = t28;
                        ecx = t29;
                        edx = t30;
                    }
                }
                else
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (268));
E_102efb57:
                    *out_eax = 0x10347efcu;
                    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
                    t25 = pnx_gcall(0x102f84e1u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(loc_14));
                    t26 = in_ecx;
                    t27 = machine_edx;
                    eax = t25;
                    ecx = t26;
                    edx = t27;
                }
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (268));
E_102efb45:
                *out_eax = 0x10347ef4u;
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
                t22 = pnx_gcall(0x102f83d6u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(loc_14), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
                t23 = in_ecx;
                t24 = machine_edx;
                eax = t22;
                ecx = t23;
                edx = t24;
            }
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (268));
E_102efb33:
            *out_eax = 0x10347ee4u;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
            t19 = pnx_gcall(0x102f838cu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(loc_14));
            t20 = in_ecx;
            t21 = machine_edx;
            eax = t19;
            ecx = t20;
            edx = t21;
        }
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (268));
        loc_14 = edi;
E_102efb21:
        *out_eax = 0x10347eecu;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t16 = pnx_gcall(0x102f8262u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(loc_14));
        t17 = in_ecx;
        t18 = machine_edx;
        eax = t16;
        ecx = t17;
        edx = t18;
    }
    goto L_102efb75;
}
